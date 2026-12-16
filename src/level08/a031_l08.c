static const char* a031_l08_resolve(void) {
    return "ML-DSA-44";
}

static void a031_l08(void) {
    const char* (*resolve)(void) = a031_l08_resolve;
    REQUIRE(sign_and_verify(OQS_SIG_new(resolve())));
}
