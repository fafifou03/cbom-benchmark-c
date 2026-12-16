static void a013_l03(void) {
    const char* prefix = "CAMELLIA";
    const char* suffix = "-256-CBC";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 16, 0));
}
