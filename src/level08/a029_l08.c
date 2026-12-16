static const char* a029_l08_resolve(void) {
    return "ML-KEM-768";
}

static void a029_l08(void) {
    const char* (*resolve)(void) = a029_l08_resolve;
    REQUIRE(encapsulation(OQS_KEM_new(resolve())));
}
