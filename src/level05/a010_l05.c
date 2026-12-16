static int a010_l05_apply(const char* selected) {
    return digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                         "ddaf35a193617abacc417349ae20413112e6fa4e89a97ea20a9eeee64b55d39a2192992a2"
                         "74fc1a836ba3c23a3feebbd454d4423643ce80e2a9ac94fa54ca49f");
}

static void a010_l05(void) {
    REQUIRE(a010_l05_apply("SHA512"));
}
