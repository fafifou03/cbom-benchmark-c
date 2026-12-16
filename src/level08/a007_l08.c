static const char* a007_l08_resolve(void) {
    return "X25519";
}

static void a007_l08(void) {
    const char* (*resolve)(void) = a007_l08_resolve;
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, resolve()),
                     EVP_PKEY_Q_keygen(NULL, NULL, resolve()), 32));
}
