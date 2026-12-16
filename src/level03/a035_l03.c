static void a035_l03(void) {
    const char* prefix = "FrodoKEM";
    const char* suffix = "-640-AES";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
