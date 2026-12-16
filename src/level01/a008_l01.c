static void a008_l01(void) {
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "ED25519"), NULL, 0, 0));
}
