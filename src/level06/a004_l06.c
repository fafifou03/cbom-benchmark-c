#include "a004_l06_source.h"

static void a004_l06(void) {
    REQUIRE(
        signature(EVP_PKEY_Q_keygen(NULL, NULL, a004_l06_source(), (size_t)4096), "SHA256", 1, 0));
}
