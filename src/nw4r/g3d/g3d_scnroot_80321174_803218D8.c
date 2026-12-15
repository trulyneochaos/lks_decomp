// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int (*Cmp)(void *, void *);
void fn_803219B8(void *begin, void *end, Cmp cmp);
int fn_80321938(void *a, void *b);
int fn_80321978(void *a, void *b);
void ZSort__Q34nw4r3g3d12ScnObjGatherFv(void *p)
{
    fn_803219B8(*(void **)((char *)p + 4), (char *)*(void **)((char *)p + 4) + (*(unsigned int *)((char *)p + 0x10) << 2), fn_80321938);
    fn_803219B8(*(void **)((char *)p + 8), (char *)*(void **)((char *)p + 8) + (*(unsigned int *)((char *)p + 0x14) << 2), fn_80321978);
}
