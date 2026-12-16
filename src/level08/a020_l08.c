static const char* a020_l08_resolve(void) {
    return "RIPEMD160";
}

static void a020_l08(void) {
    const char* (*resolve)(void) = a020_l08_resolve;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, resolve(), NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}
