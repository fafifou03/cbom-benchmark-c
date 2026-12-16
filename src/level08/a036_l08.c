static const char* a036_l08_resolve(void) {
    return "HQC-128";
}

static void a036_l08(void) {
    const char* (*resolve)(void) = a036_l08_resolve;
    REQUIRE(encapsulation(OQS_KEM_new(resolve())));
}
