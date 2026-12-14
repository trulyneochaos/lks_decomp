// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off

extern char lbl_804F0BA8[];
typedef struct { void *v; void *next; void *prev; } Reg;
void fn_80397ABC(void);
void __register_global_object(void *, void *, void *);
void fn_80397A40(void)
{
    char *o;

    o = lbl_804F0BA8 + 0x84;
    *(int *)(lbl_804F0BA8 + 0x84) = 0;
    *(int *)(lbl_804F0BA8 + 0x88) = 0;
    *(int *)(lbl_804F0BA8 + 0x8c) = 0;
    __register_global_object(lbl_804F0BA8 + 0x84, fn_80397ABC, lbl_804F0BA8 + 0x78);
    *(int *)(lbl_804F0BA8 + 0x114) = 0;
    *(int *)(lbl_804F0BA8 + 0x118) = 0;
    *(int *)(lbl_804F0BA8 + 0x11c) = 0;
    __register_global_object(lbl_804F0BA8 + 0x114, fn_80397ABC, lbl_804F0BA8 + 0x108);
}
