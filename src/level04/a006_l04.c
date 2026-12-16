static void a006_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "secp384r1"};
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", registry[PRIMARY]),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", registry[PRIMARY]), 48));
}
