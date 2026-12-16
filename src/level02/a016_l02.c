static void a016_l02(void) {
    const char* selected = "SM3";
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "66c7f0f462eeedd9d1f2d46bdc10e4e24167c4875cf2f7a2297da02b8f4ba8e0"));
}
