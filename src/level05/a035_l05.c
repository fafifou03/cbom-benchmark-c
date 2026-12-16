static int a035_l05_apply(const char* selected) {
    return encapsulation(OQS_KEM_new(selected));
}

static void a035_l05(void) {
    REQUIRE(a035_l05_apply("FrodoKEM-640-AES"));
}
