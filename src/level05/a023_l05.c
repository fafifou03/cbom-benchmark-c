static int a023_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 8, 8, 0);
}

static void a023_l05(void) {
    REQUIRE(a023_l05_apply("DES-CBC"));
}
