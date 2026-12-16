static void a012_l02(void) {
    const char* selected = "ChaCha20-Poly1305";
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 12, 1));
}
