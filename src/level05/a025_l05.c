static int a025_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 0, 0);
}

static void a025_l05(void) {
    REQUIRE(a025_l05_apply("RC4"));
}
