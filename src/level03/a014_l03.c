static void a014_l03(void) {
    const char* prefix = "ARIA-2";
    const char* suffix = "56-CBC";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 16, 0));
}
