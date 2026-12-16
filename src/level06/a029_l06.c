#include "a029_l06_source.h"

static void a029_l06(void) {
    REQUIRE(encapsulation(OQS_KEM_new(a029_l06_source())));
}
