static void a020_l03(void) {
    const char* prefix = "RIPE";
    const char* suffix = "MD160";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}
