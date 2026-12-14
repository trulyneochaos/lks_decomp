// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char pad[0x48]; } Elem;
typedef struct { int unk0; Elem *items; short count; } Arr;

extern Elem *fn_802BEFAC(Arr *a, int i);
extern int fn_802BE96C(char *p, int v);

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_802BEE68(Arr *self, short index)
{
    char *cur = (char *)fn_802BEFAC(self, index);
    char *entry = (char *)fn_802BEFAC(self, (short)(index + 1));
    short result;
    short i;

    if (entry && fn_802BE96C(entry, *(short *)(cur + 0x10)))
        return *(short *)(entry + 0x3e);

    result = -1;
    for (i = index - 1; i >= 0; i--) {
        entry = (char *)&self->items[i];
        if (!fn_802BE96C(entry, *(short *)(cur + 0x10)))
            break;
        result = *(short *)(entry + 0x3e);
    }
    return result;
}
