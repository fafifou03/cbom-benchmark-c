static void ct17(void) {
    const char* v = getenv("CT17_WIDE");
    if (v && !strcmp(v, "1")) {
        REQUIRE(digest_vector(EVP_MD_fetch(NULL, "SHA512", NULL),
                              "ddaf35a193617abacc417349ae20413112e6fa4e89a97ea20a9eeee64b55d39a2192"
                              "992a274fc1a836ba3c23a3feebbd454d4423643ce80e2a9ac94fa54ca49f"));
    } else {
        REQUIRE(digest_vector(EVP_MD_fetch(NULL, "SHA256", NULL),
                              "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
    }
}
