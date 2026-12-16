static int a026_l05_apply(const char* selected) {
    return digest_vector(EVP_MD_fetch(NULL, selected, NULL), "900150983cd24fb0d6963f7d28e17f72");
}

static void a026_l05(void) {
    REQUIRE(a026_l05_apply("MD5"));
}
