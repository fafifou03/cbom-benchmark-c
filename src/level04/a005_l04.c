static void a005_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "prime256v1"};
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", registry[PRIMARY]), "SHA256", 0, 0));
}
