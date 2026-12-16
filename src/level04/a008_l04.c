static void a008_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "ED25519"};
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, registry[PRIMARY]), NULL, 0, 0));
}
