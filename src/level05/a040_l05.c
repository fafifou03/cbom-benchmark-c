static int a040_l05_apply(const char* selected) {
    return negotiate(selected);
}

static void a040_l05(void) {
    REQUIRE(a040_l05_apply("SecP384r1MLKEM1024"));
}
