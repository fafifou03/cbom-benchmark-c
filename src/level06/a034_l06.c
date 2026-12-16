#include "a034_l06_source.h"

static void a034_l06(void) {
    REQUIRE(sign_and_verify(OQS_SIG_new(a034_l06_source())));
}
