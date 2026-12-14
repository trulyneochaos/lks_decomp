// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800AEE70();
void *fn_800B4634(void *handle, int i);
void *fn_800B06E8(void *handle);
void *fn_800B4654(void *handle, void *x);

typedef struct CItem {
    /* 0x0 */ char pad_0[0xc];
    /* 0xc */ void *mItem;
    /* 0x10 */ char pad_10[0x278];
    /* 0x288 */ int mFlags;
} CItem;

typedef struct PMF {
    /* 0x0 */ int unk_0;
    /* 0x4 */ int unk_4;
    /* 0x8 */ int unk_8;
    /* 0xc */ int unk_c;
} PMF;

int __ptmf_scall(void *, void *, PMF *);
int fn_8025A618(void *self, int (*method)(void *, void *), void **out)
{
    char *p;
    unsigned short count = 0;
    unsigned short i = 0;
    void *obj;

    p = (char *)fn_800AEE70();
    while (i < 0x1e) {
        obj = fn_800B4634(p, i);
        if (obj == 0)
            break;
        if (*(int *)((char *)obj + 0x288) == 0)
            break;
        if (method(self, obj) == 0)
            break;
        out[count] = *(void **)((char *)obj + 0xc);
        count++;
        i++;
    }
    p = (char *)fn_800AEE70();
    obj = fn_800B06E8(p);
    p = (char *)fn_800AEE70();
    obj = fn_800B4654(p, obj);
    if (obj != 0 && *(int *)((char *)obj + 0x288) != 0) {
        if (method(self, obj) != 0) {
            out[count] = *(void **)((char *)obj + 0xc);
            count++;
        }
    }
    return count;
}
