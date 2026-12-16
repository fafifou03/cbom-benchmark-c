static void a004_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "RSA"};
    REQUIRE(
        signature(EVP_PKEY_Q_keygen(NULL, NULL, registry[PRIMARY], (size_t)4096), "SHA256", 1, 0));
}
