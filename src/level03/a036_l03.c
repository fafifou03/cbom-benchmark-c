static void a036_l03(void) {
    const char* prefix = "HQC";
    const char* suffix = "-128";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
