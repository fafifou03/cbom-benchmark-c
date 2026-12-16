#include "support.h"
#include "level05/a001_l05.c"
#include "level05/a002_l05.c"
#include "level05/a003_l05.c"
#include "level05/a004_l05.c"
#include "level05/a005_l05.c"
#include "level05/a006_l05.c"
#include "level05/a007_l05.c"
#include "level05/a008_l05.c"
#include "level05/a009_l05.c"
#include "level05/a010_l05.c"
#include "level05/a011_l05.c"
#include "level05/a012_l05.c"
#include "level05/a013_l05.c"
#include "level05/a014_l05.c"
#include "level05/a015_l05.c"
#include "level05/a016_l05.c"
#include "level05/a017_l05.c"
#include "level05/a018_l05.c"
#include "level05/a019_l05.c"
#include "level05/a020_l05.c"
#include "level05/a021_l05.c"
#include "level05/a022_l05.c"
#include "level05/a023_l05.c"
#include "level05/a024_l05.c"
#include "level05/a025_l05.c"
#include "level05/a026_l05.c"
#include "level05/a027_l05.c"
#include "level05/a028_l05.c"
#include "level05/a029_l05.c"
#include "level05/a030_l05.c"
#include "level05/a031_l05.c"
#include "level05/a032_l05.c"
#include "level05/a033_l05.c"
#include "level05/a034_l05.c"
#include "level05/a035_l05.c"
#include "level05/a036_l05.c"
#include "level05/a037_l05.c"
#include "level05/a038_l05.c"
#include "level05/a039_l05.c"
#include "level05/a040_l05.c"

struct Entry {
    const char* id;
    void (*run)(void);
};
static const struct Entry suite[] = {
    {"A001-L05", a001_l05}, {"A002-L05", a002_l05}, {"A003-L05", a003_l05}, {"A004-L05", a004_l05},
    {"A005-L05", a005_l05}, {"A006-L05", a006_l05}, {"A007-L05", a007_l05}, {"A008-L05", a008_l05},
    {"A009-L05", a009_l05}, {"A010-L05", a010_l05}, {"A011-L05", a011_l05}, {"A012-L05", a012_l05},
    {"A013-L05", a013_l05}, {"A014-L05", a014_l05}, {"A015-L05", a015_l05}, {"A016-L05", a016_l05},
    {"A017-L05", a017_l05}, {"A018-L05", a018_l05}, {"A019-L05", a019_l05}, {"A020-L05", a020_l05},
    {"A021-L05", a021_l05}, {"A022-L05", a022_l05}, {"A023-L05", a023_l05}, {"A024-L05", a024_l05},
    {"A025-L05", a025_l05}, {"A026-L05", a026_l05}, {"A027-L05", a027_l05}, {"A028-L05", a028_l05},
    {"A029-L05", a029_l05}, {"A030-L05", a030_l05}, {"A031-L05", a031_l05}, {"A032-L05", a032_l05},
    {"A033-L05", a033_l05}, {"A034-L05", a034_l05}, {"A035-L05", a035_l05}, {"A036-L05", a036_l05},
    {"A037-L05", a037_l05}, {"A038-L05", a038_l05}, {"A039-L05", a039_l05}, {"A040-L05", a040_l05},
};

int main(int argc, char** argv) {
    if (argc > 2) return 2;
    start();
    int found = 0;
    for (size_t i = 0; i < sizeof suite / sizeof suite[0]; ++i) {
        if (argc == 2 && strcmp(argv[1], suite[i].id)) continue;
        suite[i].run();
        printf("PASS %s\n", suite[i].id);
        fflush(stdout);
        found = 1;
    }
    if (!found) fprintf(stderr, "Unknown case ID\n");
    return found ? 0 : 2;
}
