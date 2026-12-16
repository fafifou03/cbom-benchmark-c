static void a018_l03(void) {
    const char* prefix = "TWO";
    const char* suffix = "FISH";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(blocks(gcry_cipher_map_name(selected)));
}
