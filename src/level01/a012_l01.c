static void a012_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "ChaCha20-Poly1305", NULL), 32, 12, 1));
}
