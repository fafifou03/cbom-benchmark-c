static void a015_l01(void) {
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "SM2"), "SM3", 0, 1));
}
