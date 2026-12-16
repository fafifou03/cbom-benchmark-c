static void a025_l03(void) {
    const char* prefix = "R";
    const char* suffix = "C4";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 0, 0));
}
