static int a022_l05_apply(const char* selected) {
    return digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                         "4e2448a4c6f486bb16b6562c73b4020bf3043e3a731bce721ae1b303d97e6d4c7181eebdb"
                         "6c57e277d0e34957114cbd6c797fc9d95d8b582d225292076d4eef5");
}

static void a022_l05(void) {
    REQUIRE(a022_l05_apply("WHIRLPOOL"));
}
