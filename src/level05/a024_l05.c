static int a024_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 24, 8, 0);
}

static void a024_l05(void) {
    REQUIRE(a024_l05_apply("DES-EDE3-CBC"));
}
