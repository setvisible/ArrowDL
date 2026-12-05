/*

Copyright (c) 2017, 2020-2021, Arvid Norberg
All rights reserved.

You may use, distribute and modify this code under the terms of the BSD license,
see LICENSE file.
*/

#include "libtorrent/peer_info.hpp"

namespace libtorrent {

	peer_info::peer_info() = default;
	peer_info::~peer_info() = default;
	peer_info::peer_info(peer_info const&) = default;
	peer_info::peer_info(peer_info&&) = default;
	peer_info& peer_info::operator=(peer_info const&) = default;

	// This will no longer be necessary with C++17
	constexpr peer_flags_t peer_info::interesting;
	constexpr peer_flags_t peer_info::choked;
	constexpr peer_flags_t peer_info::remote_interested;
	constexpr peer_flags_t peer_info::remote_choked;
	constexpr peer_flags_t peer_info::supports_extensions;
	constexpr peer_flags_t peer_info::local_connection;
	constexpr peer_flags_t peer_info::outgoing_connection;
	constexpr peer_flags_t peer_info::handshake;
	constexpr peer_flags_t peer_info::connecting;
#if TORRENT_ABI_VERSION == 1
	constexpr peer_flags_t peer_info::queued;
#endif
	constexpr peer_flags_t peer_info::on_parole;
	constexpr peer_flags_t peer_info::seed;
	constexpr peer_flags_t peer_info::optimistic_unchoke;
	constexpr peer_flags_t peer_info::snubbed;
	constexpr peer_flags_t peer_info::upload_only;
	constexpr peer_flags_t peer_info::endgame_mode;
	constexpr peer_flags_t peer_info::holepunched;
	constexpr peer_flags_t peer_info::i2p_socket;
	constexpr peer_flags_t peer_info::utp_socket;
	constexpr peer_flags_t peer_info::ssl_socket;
	constexpr peer_flags_t peer_info::rc4_encrypted;
	constexpr peer_flags_t peer_info::plaintext_encrypted;

	constexpr peer_source_flags_t peer_info::tracker;
	constexpr peer_source_flags_t peer_info::dht;
	constexpr peer_source_flags_t peer_info::pex;
	constexpr peer_source_flags_t peer_info::lsd;
	constexpr peer_source_flags_t peer_info::resume_data;
	constexpr peer_source_flags_t peer_info::incoming;

	constexpr bandwidth_state_flags_t peer_info::bw_idle;
	constexpr bandwidth_state_flags_t peer_info::bw_limit;
	constexpr bandwidth_state_flags_t peer_info::bw_network;
	constexpr bandwidth_state_flags_t peer_info::bw_disk;

#if TORRENT_ABI_VERSION == 1
	constexpr bandwidth_state_flags_t peer_info::bw_torrent;
	constexpr bandwidth_state_flags_t peer_info::bw_global;
#endif

	constexpr connection_type_t peer_info::standard_bittorrent;
	constexpr connection_type_t peer_info::web_seed;
	constexpr connection_type_t peer_info::http_seed;

#if TORRENT_USE_I2P
	sha256_hash peer_info::i2p_destination() const
	{
		sha256_hash ret;
		if (!(flags & i2p_socket)) return ret;

		char const* destination = reinterpret_cast<char const*>(&ip);
		static_assert(sizeof(tcp::endpoint) * 2 >= sizeof(sha256_hash), "tcp::endpoint is smaller than expected");

		std::memcpy(ret.data(), destination, ret.size());
		return ret;
	}

	void peer_info::set_i2p_destination(sha256_hash dest)
	{
		flags |= i2p_socket;
		char* destination = reinterpret_cast<char*>(&ip);
		static_assert(sizeof(tcp::endpoint) * 2 >= sizeof(sha256_hash), "tcp::endpoint is smaller than expected");

		std::memcpy(destination, dest.data(), dest.size());
	}
#endif
}
