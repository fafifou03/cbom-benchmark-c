static int a021_l05_apply(const char* selected) {
    return digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                         "ba80a53f981c4d0d6a2797b69f12f6e94c212f14685ac4b74b12bb6fdbffa2d17d87c5392"
                         "aab792dc252d5de4533cc9518d38aa8dbf1925ab92386edd4009923");
}

static void a021_l05(void) {
    REQUIRE(a021_l05_apply("BLAKE2B512"));
}
