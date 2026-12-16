static int a015_l05_apply(const char* selected) {
    return signature(EVP_PKEY_Q_keygen(NULL, NULL, selected), "SM3", 0, 1);
}

static void a015_l05(void) {
    REQUIRE(a015_l05_apply("SM2"));
}
