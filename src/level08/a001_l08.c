static const char* a001_l08_resolve(void) {
    return "AES-128-CBC";
}

static void a001_l08(void) {
    const char* (*resolve)(void) = a001_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 16, 16, 0));
}
