static const char* a005_l08_resolve(void) {
    return "prime256v1";
}

static void a005_l08(void) {
    const char* (*resolve)(void) = a005_l08_resolve;
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", resolve()), "SHA256", 0, 0));
}
