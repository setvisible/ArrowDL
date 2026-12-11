cmake_minimum_required(VERSION 3.16.0 FATAL_ERROR) # Configurable policies: <= CMP0097

find_package(Threads REQUIRED)

set(SOURCES
    # Main
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/add_torrent_params.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/alert.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/alert_manager.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/announce_entry.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/assert.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/bandwidth_limit.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/bandwidth_manager.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/bandwidth_queue_entry.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/bdecode.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/bitfield.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/bloom_filter.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/bt_peer_connection.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/chained_buffer.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/choker.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/close_reason.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/copy_file.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/cpuid.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/crc32c.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/create_torrent.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/directory.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disabled_disk_io.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_buffer_holder.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_buffer_pool.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_cache.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_completed_queue.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_io_thread_pool.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_job.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_job_fence.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_job_pool.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/disk_tick_thread.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/drive_info.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/entry.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/enum_net.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/error_code.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/escape_string.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ffs.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/file.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/file_pool_impl.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/file_progress.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/file_storage.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/fingerprint.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/generate_peer_id.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/gzip.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/hash_picker.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/hasher.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/hex.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/http_connection.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/http_parser.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/http_tracker_connection.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/i2p_pex.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/i2p_stream.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/identify_client.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/instantiate_connection.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ip_filter.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ip_helpers.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ip_notifier.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ip_voter.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/listen_socket_handle.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/load_torrent.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/lsd.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/magnet_uri.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/merkle.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/merkle_tree.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/mmap.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/mmap_disk_io.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/mmap_storage.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/natpmp.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/packet_buffer.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/parse_url.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/part_file.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/path.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/peer_class.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/peer_class_set.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/peer_connection.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/peer_connection_handle.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/peer_info.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/peer_list.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/performance_counters.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/piece_picker.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/platform_util.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/posix_disk_io.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/posix_part_file.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/posix_storage.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/pread_disk_io.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/pread_storage.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/precomputed_block_hashes.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/proxy_base.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/proxy_settings.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/puff.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/random.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/read_resume_data.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/receive_buffer.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/request_blocks.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/resolve_duplicate_filenames.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/resolve_links.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/resolver.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/rtc_signaling.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/rtc_stream.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/session.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/session_call.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/session_handle.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/session_impl.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/session_params.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/session_settings.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/session_stats.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/settings_pack.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/sha1.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/sha1_hash.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/sha256.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/socket_io.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/socket_type.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/socks5_stream.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ssl.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/stack_allocator.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/stat.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/stat_cache.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/storage_utils.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/string_util.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/time.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/timestamp_history.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/torrent.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/torrent_handle.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/torrent_info.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/torrent_peer.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/torrent_peer_allocator.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/torrent_status.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/tracker_list.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/tracker_manager.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/truncate.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/udp_socket.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/udp_tracker_connection.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/upnp.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/utf8.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/utp_socket_manager.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/utp_stream.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/version.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/web_connection_base.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/web_peer_connection.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/web_seed_entry.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/websocket_stream.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/websocket_tracker_connection.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/write_resume_data.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/xml_parse.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/back_pressure.cpp

    # extensions
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/smart_ban.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ut_pex.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ut_metadata.cpp

    # kademlia (see TORRENT_DISABLE_DHT)
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/dht_settings.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/dht_state.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/dht_storage.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/dht_tracker.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/dos_blocker.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/ed25519.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/find_data.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/get_item.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/get_peers.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/item.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/msg.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/node.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/node_entry.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/node_id.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/put_data.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/refresh.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/routing_table.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/rpc_manager.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/sample_infohashes.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/kademlia/traversal_algorithm.cpp

    # ed25519 (see TORRENT_DISABLE_DHT)
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/add_scalar.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/fe.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/ge.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/key_exchange.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/keypair.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/sc.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/sign.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/verify.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/sha512.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/ed25519/hasher512.cpp

    # try_signal
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/deps/try_signal/try_signal.cpp
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/deps/try_signal/signal_error_code.cpp

    # encryption (see TORRENT_DISABLE_ENCRYPTION)
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/pe_crypto.cpp
)

# -----------------------------------------------------------------------------
function(parse_version filename)
    file(READ ${filename} versionFile)
    if (NOT versionFile)
        message(FATAL_ERROR "Unable to determine LibTorrent version. Version file is missing.")
    endif()

    string(REGEX MATCH "#define LIBTORRENT_VERSION_MAJOR ([0-9]*)" _ ${versionFile})
    set(LIBTORRENT_VERSION_MAJOR ${CMAKE_MATCH_1})

    string(REGEX MATCH "#define LIBTORRENT_VERSION_MINOR ([0-9]*)" _ ${versionFile})
    set(LIBTORRENT_VERSION_MINOR ${CMAKE_MATCH_1})

    string(REGEX MATCH "#define LIBTORRENT_VERSION_TINY ([0-9]*)" _ ${versionFile})
    set(LIBTORRENT_VERSION_TINY ${CMAKE_MATCH_1})

    set(text "${LIBTORRENT_VERSION_MAJOR}.${LIBTORRENT_VERSION_MINOR}.${LIBTORRENT_VERSION_TINY}")

    set(LibtorrentRasterbar_VERSION ${text} PARENT_SCOPE)
endfunction()

parse_version("${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/version")
# -----------------------------------------------------------------------------

add_library(LibTorrent
    STATIC
    ${SOURCES}
)

target_include_directories(LibTorrent
    PUBLIC
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/include/

    ${OPENSSL_INCLUDE_DIRS}

    PRIVATE
    ${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/deps/try_signal/
)

set_target_properties(LibTorrent
    PROPERTIES
        POSITION_INDEPENDENT_CODE ON
        C_STANDARD 11
        C_STANDARD_REQUIRED ON
        C_EXTENSIONS OFF
        CXX_STANDARD 20
        CXX_STANDARD_REQUIRED ON
        CXX_EXTENSIONS OFF
)
target_compile_features(LibTorrent PRIVATE c_std_11) # C
target_compile_features(LibTorrent PRIVATE cxx_std_20) # C++

target_link_libraries(LibTorrent
    PUBLIC
    LibBoost

    Threads::Threads
    ${OPENSSL_CRYPTO_LIBRARY}
    ${OPENSSL_SSL_LIBRARY}
)

target_compile_definitions(LibTorrent
    PUBLIC # public because the project must compile with these definitions too

    # ------------------------------------------
    # Boost
    # ------------------------------------------
    BOOST_ALL_NO_LIB
    BOOST_ASIO_ENABLE_CANCELIO # required on Windows
    BOOST_ASIO_NO_DEPRECATED

    # PRIVATE
    BOOST_EXCEPTION_DISABLE
    BOOST_ASIO_HAS_STD_CHRONO

    # ------------------------------------------
    # Static Build
    # ------------------------------------------
    # we build the library static, not shared
    # TORRENT_BUILDING_LIBRARY
    # TORRENT_BUILDING_SHARED
    # TORRENT_LINKING_SHARED

    # ------------------------------------------
    # Build Options
    # ------------------------------------------
    TORRENT_NO_DEPRECATE                    # disable deprecated functions
    # TORRENT_ABI_VERSION=100               # backwards compatibility

    # we want all the extensions
    # TORRENT_DISABLE_DHT                   # support for Mainline DHT
    # TORRENT_DISABLE_EXTENSIONS            # protocol extensions
    # TORRENT_DISABLE_ENCRYPTION            # BitTorrent connexions encryption
    # TORRENT_DISABLE_STREAMING             # support for piece deadline (streaming)
    # TORRENT_DISABLE_MUTABLE_TORRENTS      # mutable torrent support
    # TORRENT_DISABLE_SUPERSEEDING
    # TORRENT_DISABLE_SHARE_MODE
    # TORRENT_DISABLE_PREDICTIVE_PIECES     # mutable predictive pieces
    TORRENT_USE_RTC=0                       # webtorrent (0=disable)
    TORRENT_USE_I2P=1                       # I2P


    # ------------------------------------------
    # Logging
    # ------------------------------------------
    TORRENT_DISABLE_LOGGING

    # ------------------------------------------
    # Security
    # ------------------------------------------
    TORRENT_SSL_PEERS

    # 1) OpenSSL (preferred)
    TORRENT_USE_OPENSSL    # OpenSSL::SSL
    TORRENT_USE_LIBCRYPTO  # OpenSSL::Crypto
    OPENSSL_NO_SSL2
    OPENSSL_NO_SSL3
    OPENSSL_NO_TLS1
    OPENSSL_NO_TLS1_1
    OPENSSL_NO_DTLS1

    # 2) GnuTLS (instead of OpenSSL)
    # TORRENT_USE_GNUTLS  # No! dont use GnuTLS
    # TORRENT_USE_WOLFSSL

    # 3) gcrypt (instead of GnuTLS and OpenSSL)
    # TORRENT_USE_LIBGCRYPT

    # ------------------------------------------
    # Developer Options
    # ------------------------------------------
    # (do not activate them)
    # $<$<CONFIG:Debug>:TORRENT_USE_ASSERTS>
    # TORRENT_USE_ASSERTS=1
    # TORRENT_PRODUCTION_ASSERTS=1
    # TORRENT_USE_SYSTEM_ASSERTS=1

    # TORRENT_ASIO_DEBUGGING

    # TORRENT_DEBUG_REFCOUNTS

    # TORRENT_USE_INVARIANT_CHECKS=1
    # TORRENT_EXPENSIVE_INVARIANT_CHECKS # full
    # BOOST_MULTI_INDEX_ENABLE_INVARIANT_CHECKING=1 # on

    # TORRENT_DISK_LATENCY_STATS=0
    # TORRENT_PROFILE_CALLS=1
    # _GLIBCXX_DEBUG
    # _GLIBCXX_DEBUG_PEDANTIC

    # TORRENT_UTP_LOG_ENABLE
    # TORRENT_DEBUG_BUFFER_POOL=1
    # TORRENT_DISABLE_ALERT_MSG
    # _ITERATOR_DEBUG_LEVEL=2

    # TORRENT_HAVE_MMAP=0
    # TORRENT_HAVE_MAP_VIEW_OF_FILE=0
    # TORRENT_EXPORT_EXTRA

    # ------------------------------------------
    # Simulator
    # ------------------------------------------
    # TORRENT_BUILD_SIMULATOR
    # TORRENT_SIMULATE_SLOW_HASH
    # TORRENT_SIMULATE_SLOW_READ
    # TORRENT_SIMULATE_SLOW_WRITE
)

if (NOT WIN32)
    target_compile_definitions(LibTorrent
        PRIVATE
        _FILE_OFFSET_BITS=64
    )
endif()


if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    target_compile_options(LibTorrent
        PRIVATE
        -Weverything
        -Wno-c++98-compat-pedantic
        -Wno-c++11-compat-pedantic
        -Wno-padded
        -Wno-alloca
        -Wno-global-constructors
        -Wno-exit-time-destructors
        -Wno-weak-vtables
        -Wno-return-std-move-in-c++11
        -Wno-unsafe-buffer-usage
        -Wno-unknown-warning-option
    )
elseif(CMAKE_CXX_COMPILER_ID MATCHES "GNU")
    target_compile_options(LibTorrent
        PRIVATE
        -Wall
        -Wextra
        -Wpedantic
        -Wvla
        -Wno-noexcept-type
        -Wno-format-zero-length
        -ftemplate-depth=512
    )
elseif(MSVC)
    target_compile_options(LibTorrent
        PRIVATE
        /W4

        /wd4251 # C4251: Member needs DLL interface
        /wd4268 # C4268: Const static data zero-initialized
        /wd4275 # C4275: Non-DLL base class used
        /wd4373 # C4373: Virtual override const/volatile diff
        /wd4503 # C4503: Decorated name length exceeded
    )
endif()

# -----------------------------------------------------------------------------
# Debug configuration
# LibTorrent does not need debug symbols.
# The application using LibTorrent keeps its debug symbols.
# -----------------------------------------------------------------------------
if(MINGW)
    target_compile_options(LibTorrent
        PRIVATE
        # no debug information
        $<$<CONFIG:Debug>:-g0>

        # BUGFIX for GNU Binutils COFF string table limit
        # we don't debug LibTorrent, so -O2 is fine
        # without -O, there is  bigfile error in debug with :
        # "${CMAKE_SOURCE_DIR}/3rd/libtorrent-rasterbar/src/http_connection.cpp"
        $<$<CONFIG:Debug>:-O2>

        # Large COFF object support (MinGW)
        -Wa,-mbig-obj
    )
elseif(MSVC)
    target_compile_options(LibTorrent
        PRIVATE
        $<$<CONFIG:Debug>:/O2>
        $<$<CONFIG:Debug>:/Z7->
    )
endif()


# -----------------------------------------------------------------------------
# Unconditional platform-specific settings
# -----------------------------------------------------------------------------
if (WIN32)
    target_link_libraries(LibTorrent
        PUBLIC
            wsock32    # Winsock 1.1 (from Windows 95 / NT 3.5)
            mswsock    # Winsock extensions (specific to Microsoft)
            ws2_32     # Winsock 2.x
            Iphlpapi   # IP Helper API
            # debug
            # dbghelp

            bcrypt     # required by the DHT, libtorrent-rasterbar >= 2.0.9

            crypt32    # required by openssl
    )

    target_compile_definitions(LibTorrent
        PUBLIC
            WIN32_LEAN_AND_MEAN # prevent winsock1 to be included
    )

    if (MSVC)
        target_compile_definitions(LibTorrent
            PUBLIC
                BOOST_ALL_NO_LIB
                _SCL_SECURE_NO_DEPRECATE
                _CRT_SECURE_NO_DEPRECATE # disable bogus deprecation warnings on msvc8
        )
        target_compile_options(LibTorrent
            PRIVATE
                /bigobj  # allow larger .obj files (with more sections)
                /permissive-
                /utf-8
                /Zc:__cplusplus
        )
        set_target_properties(LibTorrent
            PROPERTIES
                LINK_FLAGS_RELEASE "/OPT:ICF=5 /OPT:REF"
        )
    endif()
endif()

if (APPLE)
    # for ip_notifier
    target_link_libraries(LibTorrent
        PRIVATE
            "-framework CoreFoundation"
            "-framework SystemConfiguration"
    )
endif()
