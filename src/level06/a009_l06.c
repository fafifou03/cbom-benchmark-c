#include "a009_l06_source.h"

static void a009_l06(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, a009_l06_source(), NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}
