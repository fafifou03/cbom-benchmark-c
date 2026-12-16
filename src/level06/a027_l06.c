#include "a027_l06_source.h"

static void a027_l06(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, a027_l06_source(), NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}
