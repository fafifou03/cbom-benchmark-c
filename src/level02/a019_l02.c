static void a019_l02(void) {
    const char* selected = "SERPENT256";
    REQUIRE(blocks(gcry_cipher_map_name(selected)));
}
