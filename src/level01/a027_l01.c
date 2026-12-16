static void a027_l01(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, "SHA1", NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}
