static int a039_l05_apply(const char* selected) {
    return negotiate(selected);
}

static void a039_l05(void) {
    REQUIRE(a039_l05_apply("SecP256r1MLKEM768"));
}
