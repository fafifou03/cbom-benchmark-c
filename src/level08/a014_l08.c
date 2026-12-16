static const char* a014_l08_resolve(void) {
    return "ARIA-256-CBC";
}

static void a014_l08(void) {
    const char* (*resolve)(void) = a014_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 32, 16, 0));
}
