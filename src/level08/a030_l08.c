static const char* a030_l08_resolve(void) {
    return "ML-KEM-1024";
}

static void a030_l08(void) {
    const char* (*resolve)(void) = a030_l08_resolve;
    REQUIRE(encapsulation(OQS_KEM_new(resolve())));
}
