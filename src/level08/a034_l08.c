static const char* a034_l08_resolve(void) {
    return "SLH_DSA_PURE_SHA2_128S";
}

static void a034_l08(void) {
    const char* (*resolve)(void) = a034_l08_resolve;
    REQUIRE(sign_and_verify(OQS_SIG_new(resolve())));
}
