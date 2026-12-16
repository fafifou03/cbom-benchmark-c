static void a006_l02(void) {
    const char* selected = "secp384r1";
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected), 48));
}
