#include "a014_l06_source.h"

static void a014_l06(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, a014_l06_source(), NULL), 32, 16, 0));
}
