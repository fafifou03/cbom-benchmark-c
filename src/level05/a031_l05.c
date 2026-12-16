static int a031_l05_apply(const char* selected) {
    return sign_and_verify(OQS_SIG_new(selected));
}

static void a031_l05(void) {
    REQUIRE(a031_l05_apply("ML-DSA-44"));
}
