static void a012_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "ChaCha20-Poly1305"};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry[PRIMARY], NULL), 32, 12, 1));
}
