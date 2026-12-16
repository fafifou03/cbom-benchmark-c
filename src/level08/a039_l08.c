static const char* a039_l08_resolve(void) {
    return "SecP256r1MLKEM768";
}

static void a039_l08(void) {
    const char* (*resolve)(void) = a039_l08_resolve;
    REQUIRE(negotiate(resolve()));
}
