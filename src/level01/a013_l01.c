static void a013_l01(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "CAMELLIA-256-CBC", NULL), 32, 16, 0));
}
