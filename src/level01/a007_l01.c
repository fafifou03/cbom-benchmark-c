static void a007_l01(void) {
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "X25519"),
                     EVP_PKEY_Q_keygen(NULL, NULL, "X25519"), 32));
}
