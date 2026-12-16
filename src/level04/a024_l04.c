static void a024_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "DES-EDE3-CBC"};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry[PRIMARY], NULL), 24, 8, 0));
}
