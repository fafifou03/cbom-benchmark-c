static const char* a016_l08_resolve(void) {
    return "SM3";
}

static void a016_l08(void) {
    const char* (*resolve)(void) = a016_l08_resolve;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, resolve(), NULL),
                          "66c7f0f462eeedd9d1f2d46bdc10e4e24167c4875cf2f7a2297da02b8f4ba8e0"));
}
