static const char* ct08_mode(void) {
    return "CBC";
}
static void ct08(void) {
    char name[32];
    snprintf(name, sizeof name, "AES-128-%s", ct08_mode());
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, name, NULL), 16, 16, 0));
}
