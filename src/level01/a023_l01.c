static void a023_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "DES-CBC", NULL), 8, 8, 0));
}
