static void a027_l03(void) {
    const char* prefix = "SH";
    const char* suffix = "A1";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}
