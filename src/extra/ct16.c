static void ct16(void) {
    unsigned char first[32], result[64];
    size_t n = 0;
    REQUIRE(EVP_Q_digest(NULL, "SHA256", NULL, message, 3, first, &n) && n == 32);
    REQUIRE(EVP_Q_digest(NULL, "SHA512", NULL, first, n, result, &n) && n == 64);
}
