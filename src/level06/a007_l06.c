#include "a007_l06_source.h"

static void a007_l06(void) {
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, a007_l06_source()),
                     EVP_PKEY_Q_keygen(NULL, NULL, a007_l06_source()), 32));
}
