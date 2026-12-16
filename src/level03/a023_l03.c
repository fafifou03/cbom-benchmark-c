static void a023_l03(void) {
    const char* prefix = "DES";
    const char* suffix = "-CBC";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 8, 8, 0));
}
