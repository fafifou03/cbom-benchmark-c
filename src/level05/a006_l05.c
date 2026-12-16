static int a006_l05_apply(const char* selected) {
    return exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected),
                    EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected), 48);
}

static void a006_l05(void) {
    REQUIRE(a006_l05_apply("secp384r1"));
}
