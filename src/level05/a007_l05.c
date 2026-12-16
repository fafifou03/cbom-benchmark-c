static int a007_l05_apply(const char* selected) {
    return exchange(EVP_PKEY_Q_keygen(NULL, NULL, selected),
                    EVP_PKEY_Q_keygen(NULL, NULL, selected), 32);
}

static void a007_l05(void) {
    REQUIRE(a007_l05_apply("X25519"));
}
