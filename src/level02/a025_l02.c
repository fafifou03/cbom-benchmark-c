static void a025_l02(void) {
    const char* selected = "RC4";
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 0, 0));
}
