#include "a003_l06_source.h"

static void a003_l06(void) {
    REQUIRE(transport(EVP_PKEY_Q_keygen(NULL, NULL, a003_l06_source(), (size_t)2048)));
}
