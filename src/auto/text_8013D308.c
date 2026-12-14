// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*NodeFunc)(void *, float *);

typedef struct U {
    int *cursor;
    float value;
} U;


extern int fn_801336B4(char *self, int **cursor);
extern int fn_80133804(char *self, int **p);
extern int fn_80139EE0(void *p, int a);
int fn_8013D308(char *self, int *arg, unsigned int count)
{
    int *cursor;
    float *pf;
    short index;
    short i;
    unsigned char *obj;
    int *entry;

    cursor = arg;
    if (count != 2) {
        return -1;
    }
    i = fn_801336B4(self, &cursor);
    index = fn_80133804(self, &cursor);
    obj = (unsigned char *)fn_80139EE0(self, i);
    pf = (float *)&cursor + 1;
    (*(void (**)(void *, float *))((char *)obj + 0))(obj, pf);
    entry = (int *)(*(int *)(self + 8) + index * 8);
    *(float *)(entry + 1) = *pf;
    *entry = 3;
    return 0;
}
