#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *fn_80105128(void *);
extern void fn_80106DF0(void *);
typedef struct {
    int data[32];
} EdgeTable;

extern const int lbl_80466130[32];
void fn_80119EC0(char *self, void *out)
{
    char *obj = *(char **)(self + 0xaf0);
    int *rect = fn_80105128(obj);
    unsigned short w, h;
    EdgeTable edges;

    fn_80106DF0(obj + 12);
    fn_80106DF0(obj + 12);
    w = rect[2] - rect[0];
    h = rect[3] - rect[1];
    edges = *(const EdgeTable *)lbl_80466130;
    *(unsigned short *)&edges.data[0] = w;
    edges.data[1] = rect[0];
    edges.data[2] = rect[3];
    *(unsigned short *)&edges.data[8] = h;
    edges.data[9] = rect[2];
    edges.data[10] = rect[3];
    *(unsigned short *)&edges.data[16] = w;
    edges.data[17] = rect[2];
    edges.data[18] = rect[1];
    *(unsigned short *)&edges.data[24] = h;
    edges.data[25] = rect[0];
    edges.data[26] = rect[1];
    memcpy(out, &edges, sizeof(edges));
}
