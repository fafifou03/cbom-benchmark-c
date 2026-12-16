static void a002_l03(void) {
    const char* prefix = "AES-2";
    const char* suffix = "56-GCM";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 12, 1));
}
