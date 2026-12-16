static const char* a013_l08_resolve(void) {
    return "CAMELLIA-256-CBC";
}

static void a013_l08(void) {
    const char* (*resolve)(void) = a013_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 32, 16, 0));
}
