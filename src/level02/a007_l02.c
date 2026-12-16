static void a007_l02(void) {
    const char* selected = "X25519";
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, selected),
                     EVP_PKEY_Q_keygen(NULL, NULL, selected), 32));
}
