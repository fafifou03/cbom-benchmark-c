static int a033_l05_apply(const char* selected) {
    return sign_and_verify(OQS_SIG_new(selected));
}

static void a033_l05(void) {
    REQUIRE(a033_l05_apply("ML-DSA-87"));
}
