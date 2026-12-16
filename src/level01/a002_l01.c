static void a002_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "AES-256-GCM", NULL), 32, 12, 1));
}
