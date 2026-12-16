static void a006_l01(void) {
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", "secp384r1"),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", "secp384r1"), 48));
}
