static void a021_l03(void) {
    const char* prefix = "BLAKE";
    const char* suffix = "2B512";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "ba80a53f981c4d0d6a2797b69f12f6e94c212f14685ac4b74b12bb6fdbffa2d17d87c539"
                          "2aab792dc252d5de4533cc9518d38aa8dbf1925ab92386edd4009923"));
}
