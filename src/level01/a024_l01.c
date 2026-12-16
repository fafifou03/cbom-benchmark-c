static void a024_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "DES-EDE3-CBC", NULL), 24, 8, 0));
}
