#include "a006_l06_source.h"

static void a006_l06(void) {
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", a006_l06_source()),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", a006_l06_source()), 48));
}
