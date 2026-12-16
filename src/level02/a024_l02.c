static void a024_l02(void) {
    const char* selected = "DES-EDE3-CBC";
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 24, 8, 0));
}
