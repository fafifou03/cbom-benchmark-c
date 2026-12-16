static void a015_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "SM2"};
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, registry[PRIMARY]), "SM3", 0, 1));
}
