static const char* a015_l08_resolve(void) {
    return "SM2";
}

static void a015_l08(void) {
    const char* (*resolve)(void) = a015_l08_resolve;
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, resolve()), "SM3", 0, 1));
}
