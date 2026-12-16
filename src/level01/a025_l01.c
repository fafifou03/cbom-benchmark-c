static void a025_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "RC4", NULL), 16, 0, 0));
}
