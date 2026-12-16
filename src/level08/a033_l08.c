static const char* a033_l08_resolve(void) {
    return "ML-DSA-87";
}

static void a033_l08(void) {
    const char* (*resolve)(void) = a033_l08_resolve;
    REQUIRE(sign_and_verify(OQS_SIG_new(resolve())));
}
