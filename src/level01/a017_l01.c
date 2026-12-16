static void a017_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "SM4-CBC", NULL), 16, 16, 0));
}
