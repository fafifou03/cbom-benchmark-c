static void a018_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "TWOFISH"};
    REQUIRE(blocks(gcry_cipher_map_name(registry[PRIMARY])));
}
