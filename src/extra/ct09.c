static int ct09_padding(void) {
    return 1;
}
static void ct09(void) {
    unsigned char key[16], iv[16], data[32], out[32];
    int n, m, length;
    REQUIRE(RAND_bytes(key, 16) && RAND_bytes(iv, 16));
    EVP_CIPHER_CTX* ctx = EVP_CIPHER_CTX_new();
    REQUIRE(ctx && EVP_EncryptInit_ex(ctx, EVP_aes_128_cbc(), NULL, key, iv));
    REQUIRE(EVP_CIPHER_CTX_set_padding(ctx, ct09_padding()));
    REQUIRE(EVP_EncryptUpdate(ctx, data, &n, message, 3));
    REQUIRE(EVP_EncryptFinal_ex(ctx, data + n, &m));
    length = n + m;
    REQUIRE(EVP_DecryptInit_ex(ctx, EVP_aes_128_cbc(), NULL, key, iv));
    REQUIRE(EVP_CIPHER_CTX_set_padding(ctx, ct09_padding()));
    REQUIRE(EVP_DecryptUpdate(ctx, out, &n, data, length));
    REQUIRE(EVP_DecryptFinal_ex(ctx, out + n, &m));
    REQUIRE(n + m == 3 && !memcmp(out, message, 3));
    EVP_CIPHER_CTX_free(ctx);
}
