/*

Copyright (c) 2016, Alden Torres
Copyright (c) 2017, 2019-2020, Arvid Norberg
All rights reserved.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions
are met:

    * Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
    * Redistributions in binary form must reproduce the above copyright
      notice, this list of conditions and the following disclaimer in
      the documentation and/or other materials provided with the distribution.
    * Neither the name of the author nor the names of its
      contributors may be used to endorse or promote products derived
      from this software without specific prior written permission.

THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS BE
LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
POSSIBILITY OF SUCH DAMAGE.

*/

#ifndef LIBTORRENT_LSD_HPP
#define LIBTORRENT_LSD_HPP

#include "libtorrent/address.hpp"
#include "libtorrent/aux_/deadline_timer.hpp"
#include "libtorrent/aux_/lsd.hpp"
#include "libtorrent/config.hpp"
#include "libtorrent/error_code.hpp"
#include "libtorrent/io_context.hpp"
#include "libtorrent/sha1_hash.hpp"
#include "libtorrent/socket.hpp" // for tcp::endpoint
#include "libtorrent/socket.hpp"

namespace libtorrent { namespace aux {
	struct TORRENT_EXTRA_EXPORT lsd_callback
	{
		virtual void on_lsd_peer(tcp::endpoint const& peer, sha1_hash const& ih) = 0;
#ifndef TORRENT_DISABLE_LOGGING
		virtual bool should_log_lsd() const = 0;
		virtual void log_lsd(char const* msg) const = 0;
#endif

	protected:
		~lsd_callback() {}
	};
}}

namespace libtorrent {

struct lsd : std::enable_shared_from_this<lsd>
{
    lsd(io_context& ios, aux::lsd_callback& cb
        , address listen_address, address netmask);
    ~lsd();

    void start(error_code& ec);

    void announce(sha1_hash const& ih, int listen_port);
    void close();

private:

    std::shared_ptr<lsd> self() { return shared_from_this(); }

    void announce_impl(sha1_hash const& ih, int listen_port, int retry_count);
    void resend_announce(error_code const& e, sha1_hash const& info_hash
                         , int listen_port, int retry_count);
    void on_announce(error_code const& ec, std::size_t len);

    aux::lsd_callback& m_callback;

    address m_listen_address;
    address m_netmask;

    udp::socket m_socket;
    std::array<char, 1500> m_buffer;
    udp::endpoint m_remote;

#ifndef TORRENT_DISABLE_LOGGING
    bool should_log() const;
    void debug_log(char const* fmt, ...) const TORRENT_FORMAT(2, 3);
#endif

    // used to resend udp packets in case
    // they time out
    deadline_timer m_broadcast_timer;

    // this is a random (presumably unique)
    // ID for this LSD node. It is used to
    // ignore our own broadcast messages.
    // There's no point in adding ourselves
    // as a peer
    int m_cookie;

    bool m_disabled = false;
};

}
#endif // LIBTORRENT_LSD_HPP
