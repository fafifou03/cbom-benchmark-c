static void a019_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "SERPENT256"};
    REQUIRE(blocks(gcry_cipher_map_name(registry[PRIMARY])));
}
