static void a012_l03(void) {
    const char* prefix = "ChaCha20";
    const char* suffix = "-Poly1305";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 12, 1));
}
