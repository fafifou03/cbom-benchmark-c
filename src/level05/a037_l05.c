static int a037_l05_apply(const char* selected) {
    return sign_and_verify(OQS_SIG_new(selected));
}

static void a037_l05(void) {
    REQUIRE(a037_l05_apply("Falcon-512"));
}
