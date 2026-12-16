static const char* a028_l08_resolve(void) {
    return "ML-KEM-512";
}

static void a028_l08(void) {
    const char* (*resolve)(void) = a028_l08_resolve;
    REQUIRE(encapsulation(OQS_KEM_new(resolve())));
}
