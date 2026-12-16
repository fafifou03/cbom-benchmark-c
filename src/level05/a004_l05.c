static int a004_l05_apply(const char* selected) {
    return signature(EVP_PKEY_Q_keygen(NULL, NULL, selected, (size_t)4096), "SHA256", 1, 0);
}

static void a004_l05(void) {
    REQUIRE(a004_l05_apply("RSA"));
}
