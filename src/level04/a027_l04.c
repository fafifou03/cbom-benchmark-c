static void a027_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "SHA1"};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry[PRIMARY], NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}
