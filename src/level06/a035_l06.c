#include "a035_l06_source.h"

static void a035_l06(void) {
    REQUIRE(encapsulation(OQS_KEM_new(a035_l06_source())));
}
