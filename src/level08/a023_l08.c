static const char* a023_l08_resolve(void) {
    return "DES-CBC";
}

static void a023_l08(void) {
    const char* (*resolve)(void) = a023_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 8, 8, 0));
}
