static const char* a024_l08_resolve(void) {
    return "DES-EDE3-CBC";
}

static void a024_l08(void) {
    const char* (*resolve)(void) = a024_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 24, 8, 0));
}
