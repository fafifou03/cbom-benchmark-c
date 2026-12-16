static int a034_l05_apply(const char* selected) {
    return sign_and_verify(OQS_SIG_new(selected));
}

static void a034_l05(void) {
    REQUIRE(a034_l05_apply("SLH_DSA_PURE_SHA2_128S"));
}
