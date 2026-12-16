static int a018_l05_apply(const char* selected) {
    return blocks(gcry_cipher_map_name(selected));
}

static void a018_l05(void) {
    REQUIRE(a018_l05_apply("TWOFISH"));
}
