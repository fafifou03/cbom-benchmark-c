static const char* a008_l08_resolve(void) {
    return "ED25519";
}

static void a008_l08(void) {
    const char* (*resolve)(void) = a008_l08_resolve;
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, resolve()), NULL, 0, 0));
}
