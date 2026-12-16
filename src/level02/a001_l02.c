static void a001_l02(void) {
    const char* selected = "AES-128-CBC";
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 16, 0));
}
