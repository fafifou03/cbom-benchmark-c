#include "a020_l06_source.h"

static void a020_l06(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, a020_l06_source(), NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}
