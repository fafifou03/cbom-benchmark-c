static int a027_l05_apply(const char* selected) {
    return digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                         "a9993e364706816aba3e25717850c26c9cd0d89d");
}

static void a027_l05(void) {
    REQUIRE(a027_l05_apply("SHA1"));
}
