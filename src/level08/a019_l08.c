static const char* a019_l08_resolve(void) {
    return "SERPENT256";
}

static void a019_l08(void) {
    const char* (*resolve)(void) = a019_l08_resolve;
    REQUIRE(blocks(gcry_cipher_map_name(resolve())));
}
