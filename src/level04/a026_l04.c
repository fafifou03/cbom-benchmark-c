static void a026_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "MD5"};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry[PRIMARY], NULL),
                          "900150983cd24fb0d6963f7d28e17f72"));
}
