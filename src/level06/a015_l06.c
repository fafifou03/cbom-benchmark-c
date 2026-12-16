#include "a015_l06_source.h"

static void a015_l06(void) {
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, a015_l06_source()), "SM3", 0, 1));
}
