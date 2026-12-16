#include "a005_l06_source.h"

static void a005_l06(void) {
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", a005_l06_source()), "SHA256", 0, 0));
}
