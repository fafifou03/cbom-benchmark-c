static int a013_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 16, 0);
}

static void a013_l05(void) {
    REQUIRE(a013_l05_apply("CAMELLIA-256-CBC"));
}
