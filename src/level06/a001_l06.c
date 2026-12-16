#include "a001_l06_source.h"

static void a001_l06(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, a001_l06_source(), NULL), 16, 16, 0));
}
