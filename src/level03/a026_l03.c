static void a026_l03(void) {
    const char* prefix = "M";
    const char* suffix = "D5";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL), "900150983cd24fb0d6963f7d28e17f72"));
}
