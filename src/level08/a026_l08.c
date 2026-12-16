static const char* a026_l08_resolve(void) {
    return "MD5";
}

static void a026_l08(void) {
    const char* (*resolve)(void) = a026_l08_resolve;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, resolve(), NULL), "900150983cd24fb0d6963f7d28e17f72"));
}
