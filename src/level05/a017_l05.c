static int a017_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 16, 0);
}

static void a017_l05(void) {
    REQUIRE(a017_l05_apply("SM4-CBC"));
}
