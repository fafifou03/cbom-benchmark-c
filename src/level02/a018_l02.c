static void a018_l02(void) {
    const char* selected = "TWOFISH";
    REQUIRE(blocks(gcry_cipher_map_name(selected)));
}
