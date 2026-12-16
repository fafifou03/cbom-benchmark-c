static void a026_l01(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, "MD5", NULL), "900150983cd24fb0d6963f7d28e17f72"));
}
