// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

typedef struct {
    int id;
    int pad;
    const char *name;
    float lo;
    float hi;
} AcRange;

typedef struct {
    int id;
    int pad;
    const char *name;
    float lo;
    float hi;
} AcGroup;

int fn_8007C0BC(void *);
int fn_8007A5D0(void *, char *);
float fn_8007BA5C(void *);
