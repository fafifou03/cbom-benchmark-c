static const char* a032_l08_resolve(void) {
    return "ML-DSA-65";
}

static void a032_l08(void) {
    const char* (*resolve)(void) = a032_l08_resolve;
    REQUIRE(sign_and_verify(OQS_SIG_new(resolve())));
}
