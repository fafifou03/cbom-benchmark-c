#include "a036_l06_source.h"

static void a036_l06(void) {
    REQUIRE(encapsulation(OQS_KEM_new(a036_l06_source())));
}
