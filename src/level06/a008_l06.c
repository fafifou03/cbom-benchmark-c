#include "a008_l06_source.h"

static void a008_l06(void) {
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, a008_l06_source()), NULL, 0, 0));
}
