#include "support.h"
#include "level06/a001_l06.c"
#include "level06/a002_l06.c"
#include "level06/a003_l06.c"
#include "level06/a004_l06.c"
#include "level06/a005_l06.c"
#include "level06/a006_l06.c"
#include "level06/a007_l06.c"
#include "level06/a008_l06.c"
#include "level06/a009_l06.c"
#include "level06/a010_l06.c"
#include "level06/a011_l06.c"
#include "level06/a012_l06.c"
#include "level06/a013_l06.c"
#include "level06/a014_l06.c"
#include "level06/a015_l06.c"
#include "level06/a016_l06.c"
#include "level06/a017_l06.c"
#include "level06/a018_l06.c"
#include "level06/a019_l06.c"
#include "level06/a020_l06.c"
#include "level06/a021_l06.c"
#include "level06/a022_l06.c"
#include "level06/a023_l06.c"
#include "level06/a024_l06.c"
#include "level06/a025_l06.c"
#include "level06/a026_l06.c"
#include "level06/a027_l06.c"
#include "level06/a028_l06.c"
#include "level06/a029_l06.c"
#include "level06/a030_l06.c"
#include "level06/a031_l06.c"
#include "level06/a032_l06.c"
#include "level06/a033_l06.c"
#include "level06/a034_l06.c"
#include "level06/a035_l06.c"
#include "level06/a036_l06.c"
#include "level06/a037_l06.c"
#include "level06/a038_l06.c"
#include "level06/a039_l06.c"
#include "level06/a040_l06.c"

struct Entry {
    const char* id;
    void (*run)(void);
};
static const struct Entry suite[] = {
    {"A001-L06", a001_l06}, {"A002-L06", a002_l06}, {"A003-L06", a003_l06}, {"A004-L06", a004_l06},
    {"A005-L06", a005_l06}, {"A006-L06", a006_l06}, {"A007-L06", a007_l06}, {"A008-L06", a008_l06},
    {"A009-L06", a009_l06}, {"A010-L06", a010_l06}, {"A011-L06", a011_l06}, {"A012-L06", a012_l06},
    {"A013-L06", a013_l06}, {"A014-L06", a014_l06}, {"A015-L06", a015_l06}, {"A016-L06", a016_l06},
    {"A017-L06", a017_l06}, {"A018-L06", a018_l06}, {"A019-L06", a019_l06}, {"A020-L06", a020_l06},
    {"A021-L06", a021_l06}, {"A022-L06", a022_l06}, {"A023-L06", a023_l06}, {"A024-L06", a024_l06},
    {"A025-L06", a025_l06}, {"A026-L06", a026_l06}, {"A027-L06", a027_l06}, {"A028-L06", a028_l06},
    {"A029-L06", a029_l06}, {"A030-L06", a030_l06}, {"A031-L06", a031_l06}, {"A032-L06", a032_l06},
    {"A033-L06", a033_l06}, {"A034-L06", a034_l06}, {"A035-L06", a035_l06}, {"A036-L06", a036_l06},
    {"A037-L06", a037_l06}, {"A038-L06", a038_l06}, {"A039-L06", a039_l06}, {"A040-L06", a040_l06},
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
