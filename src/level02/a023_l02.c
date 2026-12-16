static void a023_l02(void) {
    const char* selected = "DES-CBC";
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 8, 8, 0));
}
