static void a005_l01(void) {
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", "prime256v1"), "SHA256", 0, 0));
}
