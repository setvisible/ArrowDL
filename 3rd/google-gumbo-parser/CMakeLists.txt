set(GUMBO_SOURCES
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/attribute.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/char_ref.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/error.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/parser.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/string_buffer.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/string_piece.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/tag.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/tokenizer.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/utf8.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/util.c
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/vector.c
)

# ====================================================================
# This is a C library
foreach(file IN LISTS GUMBO_SOURCES)
    set_source_files_properties(${file} PROPERTIES LANGUAGE C)
endforeach()
# ====================================================================

add_library(LibGoogleGumboParser
    STATIC
    ${GUMBO_SOURCES}
)

set_target_properties(LibGoogleGumboParser
    PROPERTIES
        POSITION_INDEPENDENT_CODE ON
        C_STANDARD 11
        C_STANDARD_REQUIRED ON
        C_EXTENSIONS OFF
        CXX_STANDARD 20
        CXX_STANDARD_REQUIRED ON
        CXX_EXTENSIONS OFF
)

target_compile_features(LibGoogleGumboParser PRIVATE c_std_11) # C
target_compile_features(LibGoogleGumboParser PRIVATE cxx_std_20) # C++

target_include_directories(LibGoogleGumboParser
    PUBLIC
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/src/
    ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/include/
)

if(WIN32)
    target_include_directories(LibGoogleGumboParser
        PUBLIC
        ${CMAKE_SOURCE_DIR}/3rd/google-gumbo-parser/visualc/include/
    )
endif()
