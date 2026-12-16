static void a020_l02(void) {
    const char* selected = "RIPEMD160";
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}
