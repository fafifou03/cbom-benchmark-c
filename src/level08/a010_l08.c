static const char* a010_l08_resolve(void) {
    return "SHA512";
}

static void a010_l08(void) {
    const char* (*resolve)(void) = a010_l08_resolve;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, resolve(), NULL),
                          "ddaf35a193617abacc417349ae20413112e6fa4e89a97ea20a9eeee64b55d39a2192992a"
                          "274fc1a836ba3c23a3feebbd454d4423643ce80e2a9ac94fa54ca49f"));
}
