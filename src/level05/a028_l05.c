static int a028_l05_apply(const char* selected) {
    return encapsulation(OQS_KEM_new(selected));
}

static void a028_l05(void) {
    REQUIRE(a028_l05_apply("ML-KEM-512"));
}
