static void a026_l02(void) {
    const char* selected = "MD5";
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL), "900150983cd24fb0d6963f7d28e17f72"));
}
