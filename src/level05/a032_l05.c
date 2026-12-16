static int a032_l05_apply(const char* selected) {
    return sign_and_verify(OQS_SIG_new(selected));
}

static void a032_l05(void) {
    REQUIRE(a032_l05_apply("ML-DSA-65"));
}
