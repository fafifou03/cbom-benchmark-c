static void a014_l02(void) {
    const char* selected = "ARIA-256-CBC";
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 16, 0));
}
