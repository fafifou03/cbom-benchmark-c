static int a011_l05_apply(const char* selected) {
    return authenticate(selected);
}

static void a011_l05(void) {
    REQUIRE(a011_l05_apply("SHA256"));
}
