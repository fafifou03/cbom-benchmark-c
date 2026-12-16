static int a014_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 16, 0);
}

static void a014_l05(void) {
    REQUIRE(a014_l05_apply("ARIA-256-CBC"));
}
