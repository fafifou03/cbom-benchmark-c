static const char* a037_l08_resolve(void) {
    return "Falcon-512";
}

static void a037_l08(void) {
    const char* (*resolve)(void) = a037_l08_resolve;
    REQUIRE(sign_and_verify(OQS_SIG_new(resolve())));
}
