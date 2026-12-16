static const char* a025_l08_resolve(void) {
    return "RC4";
}

static void a025_l08(void) {
    const char* (*resolve)(void) = a025_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 16, 0, 0));
}
