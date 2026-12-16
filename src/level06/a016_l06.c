#include "a016_l06_source.h"

static void a016_l06(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, a016_l06_source(), NULL),
                          "66c7f0f462eeedd9d1f2d46bdc10e4e24167c4875cf2f7a2297da02b8f4ba8e0"));
}
