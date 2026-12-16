#include "a012_l06_source.h"

static void a012_l06(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, a012_l06_source(), NULL), 32, 12, 1));
}
