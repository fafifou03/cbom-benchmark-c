static int a038_l05_apply(const char* selected) {
    return negotiate(selected);
}

static void a038_l05(void) {
    REQUIRE(a038_l05_apply("X25519MLKEM768"));
}
