static void a008_l02(void) {
    const char* selected = "ED25519";
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected), NULL, 0, 0));
}
