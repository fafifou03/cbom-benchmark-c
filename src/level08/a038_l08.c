static const char* a038_l08_resolve(void) {
    return "X25519MLKEM768";
}

static void a038_l08(void) {
    const char* (*resolve)(void) = a038_l08_resolve;
    REQUIRE(negotiate(resolve()));
}
