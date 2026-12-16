static void ct10(void) {
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "X25519"),
                     EVP_PKEY_Q_keygen(NULL, NULL, "X25519"), 32));
    REQUIRE(encapsulation(OQS_KEM_new("ML-KEM-768")));
}
