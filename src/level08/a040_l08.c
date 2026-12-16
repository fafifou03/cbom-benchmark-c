static const char* a040_l08_resolve(void) {
    return "SecP384r1MLKEM1024";
}

static void a040_l08(void) {
    const char* (*resolve)(void) = a040_l08_resolve;
    REQUIRE(negotiate(resolve()));
}
