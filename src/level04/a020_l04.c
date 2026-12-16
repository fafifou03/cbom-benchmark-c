static void a020_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "RIPEMD160"};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry[PRIMARY], NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}
