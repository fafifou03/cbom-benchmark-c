static void a016_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "SM3"};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry[PRIMARY], NULL),
                          "66c7f0f462eeedd9d1f2d46bdc10e4e24167c4875cf2f7a2297da02b8f4ba8e0"));
}
