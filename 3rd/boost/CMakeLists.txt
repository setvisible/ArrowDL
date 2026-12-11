# ######################################################################
# Boost is a library composed only of headers
#
# CMake can still create a library from it,
# even if no .a/.lib file is generated, since there is no .cpp file
#
# => you must use an INTERFACE library
# No .a/.lib file will be generated
# ######################################################################

# ---------------------------------------------------------
# Version Check
# rem: LibTorrent requires Boost > 1.69
#
file(STRINGS
    "${CMAKE_SOURCE_DIR}/3rd/boost/include/boost/version.hpp"
    BOOST_VERSION_LINE
    REGEX "^#define BOOST_VERSION"
)
if(NOT BOOST_VERSION_LINE MATCHES "BOOST_VERSION 109200")
    message(FATAL_ERROR
        "Expected Boost 1.92.0, found: ${BOOST_VERSION_LINE}"
    )
endif()
set(BOOST_VERSION_STR "1.92.0" PARENT_SCOPE)
# ---------------------------------------------------------

set(Boost_INCLUDE_DIR ${CMAKE_SOURCE_DIR}/3rd/boost/include/)

add_library(LibBoost
    INTERFACE  # Tips
)

# An INTERFACE library has no source code to compile => no .cpp file
# target_compile_features(LibEnTT PRIVATE cxx_std_20)

target_include_directories(LibBoost
    INTERFACE  # Tips
    ${Boost_INCLUDE_DIR}
)

target_compile_definitions(LibBoost
    INTERFACE
    BOOST_ALL_NO_LIB     # prevents automatic linking of Boost libraries
)
