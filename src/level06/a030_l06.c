#include "a030_l06_source.h"

static void a030_l06(void) {
    REQUIRE(encapsulation(OQS_KEM_new(a030_l06_source())));
}
