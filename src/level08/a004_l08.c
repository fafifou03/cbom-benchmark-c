static const char* a004_l08_resolve(void) {
    return "RSA";
}

static void a004_l08(void) {
    const char* (*resolve)(void) = a004_l08_resolve;
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, resolve(), (size_t)4096), "SHA256", 1, 0));
}
