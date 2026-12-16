static void a014_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "ARIA-256-CBC", NULL), 32, 16, 0));
}
