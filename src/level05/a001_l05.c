static int a001_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 16, 0);
}

static void a001_l05(void) {
    REQUIRE(a001_l05_apply("AES-128-CBC"));
}
