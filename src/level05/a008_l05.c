static int a008_l05_apply(const char* selected) {
    return signature(EVP_PKEY_Q_keygen(NULL, NULL, selected), NULL, 0, 0);
}

static void a008_l05(void) {
    REQUIRE(a008_l05_apply("ED25519"));
}
