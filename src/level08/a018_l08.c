static const char* a018_l08_resolve(void) {
    return "TWOFISH";
}

static void a018_l08(void) {
    const char* (*resolve)(void) = a018_l08_resolve;
    REQUIRE(blocks(gcry_cipher_map_name(resolve())));
}
