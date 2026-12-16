static void a024_l03(void) {
    const char* prefix = "DES-ED";
    const char* suffix = "E3-CBC";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 24, 8, 0));
}
