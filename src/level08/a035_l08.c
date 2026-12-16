static const char* a035_l08_resolve(void) {
    return "FrodoKEM-640-AES";
}

static void a035_l08(void) {
    const char* (*resolve)(void) = a035_l08_resolve;
    REQUIRE(encapsulation(OQS_KEM_new(resolve())));
}
