static const char* a003_l08_resolve(void) {
    return "RSA";
}

static void a003_l08(void) {
    const char* (*resolve)(void) = a003_l08_resolve;
    REQUIRE(transport(EVP_PKEY_Q_keygen(NULL, NULL, resolve(), (size_t)2048)));
}
