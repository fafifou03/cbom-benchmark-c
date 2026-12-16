static void a001_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "AES-128-CBC", NULL), 16, 16, 0));
}
