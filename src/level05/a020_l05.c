static int a020_l05_apply(const char* selected) {
    return digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                         "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc");
}

static void a020_l05(void) {
    REQUIRE(a020_l05_apply("RIPEMD160"));
}
