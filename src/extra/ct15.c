static void ct15(void) {
    const int enabled = 0;
    if (enabled) {
        REQUIRE(digest_vector(EVP_MD_fetch(NULL, "SHA512", NULL),
                              "ddaf35a193617abacc417349ae20413112e6fa4e89a97ea20a9eeee64b55d39a2192"
                              "992a274fc1a836ba3c23a3feebbd454d4423643ce80e2a9ac94fa54ca49f"));
    }
}
