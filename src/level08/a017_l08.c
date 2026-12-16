static const char* a017_l08_resolve(void) {
    return "SM4-CBC";
}

static void a017_l08(void) {
    const char* (*resolve)(void) = a017_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 16, 16, 0));
}
