// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off

extern char lbl_804F0BA8[];
void fn_80397ABC(void);
void __register_global_object(void *, void *, void *);
void fn_80397A40(void)
{
    char *o = lbl_804F0BA8 + 0x84;

    *(int *)o = 0;
    *(int *)(o + 4) = 0;
    *(int *)(o + 8) = 0;
    __register_global_object(o, fn_80397ABC, lbl_804F0BA8 + 0x78);
    o = lbl_804F0BA8 + 0x114;
    *(int *)o = 0;
    *(int *)(o + 4) = 0;
    *(int *)(o + 8) = 0;
    __register_global_object(o, fn_80397ABC, lbl_804F0BA8 + 0x108);
}
