static int a030_l05_apply(const char* selected) {
    return encapsulation(OQS_KEM_new(selected));
}

static void a030_l05(void) {
    REQUIRE(a030_l05_apply("ML-KEM-1024"));
}
