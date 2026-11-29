#-------------------------------------------------
# OpenSSL Eventually From Qt6
#-------------------------------------------------
# Tip: Try to always define OpenSSL_ROOT_DIR explicitly if possible...
#
#-------------------------------------------------

# ------------------------------------------------
# 1. Determine OpenSSL root directory
# ------------------------------------------------
if(NOT OpenSSL_ROOT_DIR)

    if(MSVC OR MSYS OR MINGW) # for detecting Windows compilers

        # Warning: Qt6_DIR is not always the same:
        # On remote 'Github Actions' runner : Qt6_DIR: D:\a\project\my-qt\Qt\X.Y.Z\mingw_64
        # On local it points to             : Qt6_DIR: D:\a\project\my-qt\X.Y.Z\mingw_64\lib\cmake\Qt6

        if(Qt6Core_DIR)

            # Qt6Core_DIR:
            # D:\a\project\my-qt\X.Y.Z\mingw_64\lib\cmake\Qt6Core
            # Qt6Core_DIR:
            # .../Qt/6.5.3/mingw_64/lib/cmake/Qt6Core

            get_filename_component(
                Qt6_INSTALL_DIR
                "${Qt6Core_DIR}/../../../../.."
                ABSOLUTE
            )

            set(OpenSSL_ROOT_DIR
                "${Qt6_INSTALL_DIR}/Tools/OpenSSLv3/Win_x64"
            )

        endif()

    else() # MacOS or Unix Compilers

        # Ubuntu / Linux
        set(OpenSSL_ROOT_DIR "/usr")

    endif()

endif()


# ------------------------------------------------
# 2. Verify OpenSSL headers
# ------------------------------------------------

set(OPENSSL_INCLUDE_DIRS
    "${OpenSSL_ROOT_DIR}/include"
)

if(NOT EXISTS "${OPENSSL_INCLUDE_DIRS}/openssl/ssl.h")
    message(FATAL_ERROR
        "OpenSSL ssl.h not found:\n"
        "  ${OPENSSL_INCLUDE_DIRS}/openssl/ssl.h\n"
        "OpenSSL_ROOT_DIR = ${OpenSSL_ROOT_DIR}"
    )
endif()

if(NOT EXISTS "${OPENSSL_INCLUDE_DIRS}/openssl/opensslv.h")
    message(FATAL_ERROR
        "OpenSSL opensslv.h not found:\n"
        "  ${OPENSSL_INCLUDE_DIRS}/openssl/opensslv.h"
    )
endif()


# ------------------------------------------------
# 3. Determine libraries
# ------------------------------------------------

if(MSVC OR MSYS OR MINGW)

    set(OPENSSL_CRYPTO_LIBRARY
        "${OpenSSL_ROOT_DIR}/lib/libcrypto.lib"
    )

    set(OPENSSL_SSL_LIBRARY
        "${OpenSSL_ROOT_DIR}/lib/libssl.lib"
    )

    set(OPENSSL_CRYPTO_BIN
        "${OpenSSL_ROOT_DIR}/bin/libcrypto-3-x64.dll"
    )

    set(OPENSSL_SSL_BIN
        "${OpenSSL_ROOT_DIR}/bin/libssl-3-x64.dll"
    )

else()

    set(OPENSSL_CRYPTO_LIBRARY
        "${OpenSSL_ROOT_DIR}/lib/x86_64-linux-gnu/libcrypto.so"
    )

    set(OPENSSL_SSL_LIBRARY
        "${OpenSSL_ROOT_DIR}/lib/x86_64-linux-gnu/libssl.so"
    )

    set(OPENSSL_CRYPTO_BIN
        "${OpenSSL_ROOT_DIR}/lib/x86_64-linux-gnu/libcrypto.so.3"
    )

    set(OPENSSL_SSL_BIN
        "${OpenSSL_ROOT_DIR}/lib/x86_64-linux-gnu/libssl.so.3"
    )

endif()


# ------------------------------------------------
# 4. Verify libraries
# ------------------------------------------------

if(NOT EXISTS "${OPENSSL_CRYPTO_LIBRARY}")
    message(FATAL_ERROR
        "OpenSSL Crypto library not found:\n"
        "  ${OPENSSL_CRYPTO_LIBRARY}"
    )
endif()

if(NOT EXISTS "${OPENSSL_SSL_LIBRARY}")
    message(FATAL_ERROR
        "OpenSSL SSL library not found:\n"
        "  ${OPENSSL_SSL_LIBRARY}"
    )
endif()


# ------------------------------------------------
# 5. Export variables
# ------------------------------------------------

set(OPENSSL_INCLUDE_DIRS
    "${OPENSSL_INCLUDE_DIRS}"
    CACHE PATH "OpenSSL include directory" FORCE
)

set(OPENSSL_CRYPTO_LIBRARY
    "${OPENSSL_CRYPTO_LIBRARY}"
    CACHE FILEPATH "OpenSSL Crypto library" FORCE
)

set(OPENSSL_SSL_LIBRARY
    "${OPENSSL_SSL_LIBRARY}"
    CACHE FILEPATH "OpenSSL SSL library" FORCE
)

set(LIB_EAY "${OPENSSL_CRYPTO_LIBRARY}")
set(SSL_EAY "${OPENSSL_SSL_LIBRARY}")

set(OPENSSL_FOUND TRUE)
set(OpenSSL_FOUND TRUE)


# ------------------------------------------------
# 6. Display configuration
# ------------------------------------------------

message(STATUS "----------------------------------------")
message(STATUS "OpenSSL configuration")
message(STATUS "----------------------------------------")
message(STATUS "OpenSSL_ROOT_DIR       = ${OpenSSL_ROOT_DIR}")
message(STATUS "OPENSSL_INCLUDE_DIRS   = ${OPENSSL_INCLUDE_DIRS}")
message(STATUS "OPENSSL_CRYPTO_LIBRARY = ${OPENSSL_CRYPTO_LIBRARY}")
message(STATUS "OPENSSL_SSL_LIBRARY    = ${OPENSSL_SSL_LIBRARY}")
message(STATUS "OPENSSL_CRYPTO_BIN     = ${OPENSSL_CRYPTO_BIN}")
message(STATUS "OPENSSL_SSL_BIN        = ${OPENSSL_SSL_BIN}")
message(STATUS "OPENSSL_FOUND          = ${OPENSSL_FOUND}")
message(STATUS "----------------------------------------")
