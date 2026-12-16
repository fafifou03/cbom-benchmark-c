static const char* a002_l08_resolve(void) {
    return "AES-256-GCM";
}

static void a002_l08(void) {
    const char* (*resolve)(void) = a002_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 32, 12, 1));
}
