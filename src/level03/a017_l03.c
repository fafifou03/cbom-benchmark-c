static void a017_l03(void) {
    const char* prefix = "SM4";
    const char* suffix = "-CBC";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 16, 0));
}
