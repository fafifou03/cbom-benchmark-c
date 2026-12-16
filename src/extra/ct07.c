static int ct07_size(void) {
    return 16;
}
static void ct07(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, "AES-128-CBC", NULL), ct07_size(), 16, 0));
}
