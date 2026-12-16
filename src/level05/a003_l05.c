static int a003_l05_apply(const char* selected) {
    return transport(EVP_PKEY_Q_keygen(NULL, NULL, selected, (size_t)2048));
}

static void a003_l05(void) {
    REQUIRE(a003_l05_apply("RSA"));
}
