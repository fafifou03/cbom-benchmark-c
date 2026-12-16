static void a011_l03(void) {
    const char* prefix = "SHA";
    const char* suffix = "256";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(authenticate(selected));
}
