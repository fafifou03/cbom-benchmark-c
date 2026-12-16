static int a019_l05_apply(const char* selected) {
    return blocks(gcry_cipher_map_name(selected));
}

static void a019_l05(void) {
    REQUIRE(a019_l05_apply("SERPENT256"));
}
