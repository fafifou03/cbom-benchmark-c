static void a025_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "RC4"};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry[PRIMARY], NULL), 16, 0, 0));
}
