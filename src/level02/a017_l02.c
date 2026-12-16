static void a017_l02(void) {
    const char* selected = "SM4-CBC";
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 16, 0));
}
