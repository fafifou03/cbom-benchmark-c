static void a022_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "WHIRLPOOL"};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry[PRIMARY], NULL),
                          "4e2448a4c6f486bb16b6562c73b4020bf3043e3a731bce721ae1b303d97e6d4c7181eebd"
                          "b6c57e277d0e34957114cbd6c797fc9d95d8b582d225292076d4eef5"));
}
