static void a002_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "AES-256-GCM"};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry[PRIMARY], NULL), 32, 12, 1));
}
