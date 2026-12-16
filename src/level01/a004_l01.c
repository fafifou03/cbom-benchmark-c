static void a004_l01(void) {
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "RSA", (size_t)4096), "SHA256", 1, 0));
}
