#include "a002_l06_source.h"

static void a002_l06(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, a002_l06_source(), NULL), 32, 12, 1));
}
