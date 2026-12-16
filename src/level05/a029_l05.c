static int a029_l05_apply(const char* selected) {
    return encapsulation(OQS_KEM_new(selected));
}

static void a029_l05(void) {
    REQUIRE(a029_l05_apply("ML-KEM-768"));
}
