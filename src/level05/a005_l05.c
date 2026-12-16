static int a005_l05_apply(const char* selected) {
    return signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected), "SHA256", 0, 0);
}

static void a005_l05(void) {
    REQUIRE(a005_l05_apply("prime256v1"));
}
