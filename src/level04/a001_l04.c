static void a001_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "AES-128-CBC"};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry[PRIMARY], NULL), 16, 16, 0));
}
