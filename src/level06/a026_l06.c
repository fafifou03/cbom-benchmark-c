#include "a026_l06_source.h"

static void a026_l06(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, a026_l06_source(), NULL),
                          "900150983cd24fb0d6963f7d28e17f72"));
}
