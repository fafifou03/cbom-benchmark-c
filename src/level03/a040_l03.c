static void a040_l03(void) {
    const char* prefix = "SecP384r1";
    const char* suffix = "MLKEM1024";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(negotiate(selected));
}
