static int a002_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 12, 1);
}

static void a002_l05(void) {
    REQUIRE(a002_l05_apply("AES-256-GCM"));
}
