static const char* a011_l08_resolve(void) {
    return "SHA256";
}

static void a011_l08(void) {
    const char* (*resolve)(void) = a011_l08_resolve;
    REQUIRE(authenticate(resolve()));
}
