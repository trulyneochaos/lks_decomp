// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VObj VObj;
typedef struct { char pad[0x118]; void (*fn118)(VObj *); } VTbl;
struct VObj { VTbl *vt; };
extern void fn_80228CFC(int, int);
extern int *fn_800EC4AC(char *);
void fn_800B9F10(char *self, int flag)
{
    char *p;
    unsigned int i = 0;
    p = *(char **)(self + 0x77e4);
    do {
        if (*(int *)(p + 0x288) != 0) {
            int *obj;
            fn_80228CFC(*(int *)(p + 0x14), flag);
            if (flag == 0 && (obj = fn_800EC4AC(p)) != 0) {
                void **vt = *(void ***)obj;
                ((void (*)(int *))vt[0x118 / 4])(obj);
            }
        }
        i++;
        p += 0x6c8;
    } while (i < 0x1e);
}
