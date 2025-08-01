file(GLOB_RECURSE HASH_SOURCES
    "src/*.c"
    "src/*.cpp"
)

set(HASH_INCLUDE_DIRS "./include")

idf_component_register(
    SRCS ${HASH_SOURCES}
    INCLUDE_DIRS ${HASH_INCLUDE_DIRS}
    PRIV_REQUIRES unity mbedtls
)
