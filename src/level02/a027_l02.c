static void a027_l02(void) {
    const char* selected = "SHA1";
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}
