static void a002_l02(void) {
    const char* selected = "AES-256-GCM";
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 32, 12, 1));
}
