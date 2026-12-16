static void a019_l03(void) {
    const char* prefix = "SERPE";
    const char* suffix = "NT256";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(blocks(gcry_cipher_map_name(selected)));
}
