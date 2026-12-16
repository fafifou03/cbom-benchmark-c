static void a021_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "BLAKE2B512"};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry[PRIMARY], NULL),
                          "ba80a53f981c4d0d6a2797b69f12f6e94c212f14685ac4b74b12bb6fdbffa2d17d87c539"
                          "2aab792dc252d5de4533cc9518d38aa8dbf1925ab92386edd4009923"));
}
