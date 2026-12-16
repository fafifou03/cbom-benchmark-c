static const char* a006_l08_resolve(void) {
    return "secp384r1";
}

static void a006_l08(void) {
    const char* (*resolve)(void) = a006_l08_resolve;
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", resolve()),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", resolve()), 48));
}
