static void a003_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "RSA"};
    REQUIRE(transport(EVP_PKEY_Q_keygen(NULL, NULL, registry[PRIMARY], (size_t)2048)));
}
