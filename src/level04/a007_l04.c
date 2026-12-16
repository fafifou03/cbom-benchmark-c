static void a007_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "X25519"};
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, registry[PRIMARY]),
                     EVP_PKEY_Q_keygen(NULL, NULL, registry[PRIMARY]), 32));
}
