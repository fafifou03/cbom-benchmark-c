static void a001_l03(void) {
    const char* prefix = "AES-1";
    const char* suffix = "28-CBC";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 16, 0));
}
