static const char* a012_l08_resolve(void) {
    return "ChaCha20-Poly1305";
}

static void a012_l08(void) {
    const char* (*resolve)(void) = a012_l08_resolve;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, resolve(), NULL), 32, 12, 1));
}
