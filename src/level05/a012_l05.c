static int a012_l05_apply(const char* selected) {
    return round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 12, 1);
}

static void a012_l05(void) {
    REQUIRE(a012_l05_apply("ChaCha20-Poly1305"));
}
