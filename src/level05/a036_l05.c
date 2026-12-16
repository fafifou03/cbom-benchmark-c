static int a036_l05_apply(const char* selected) {
    return encapsulation(OQS_KEM_new(selected));
}

static void a036_l05(void) {
    REQUIRE(a036_l05_apply("HQC-128"));
}
