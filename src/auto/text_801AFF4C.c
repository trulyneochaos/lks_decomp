// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A524C[];
extern char lbl_804A5240[];
extern char lbl_804DEB88[];
extern void fn_801AFFE4(void);
extern void fn_801AFF0C(void);
extern void fn_801AFE64(void);
extern void dtor_801AFEA4(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void __register_global_object(void *, void *, void *);
void fn_801AFF4C(void)
{
    char *p;

    *(void **)(lbl_804DEB88 + 0x2c) = &lbl_804A524C;
    p = lbl_804DEB88 + 0x2c;
    __construct_array(p + 0x24, fn_801AFFE4, fn_801AFF0C, 0x1c, 4);
    __register_global_object(p, dtor_801AFEA4, lbl_804DEB88 + 0x20);
    *(void **)(lbl_804DEB88 + 0x15c) = &lbl_804A5240;
    __register_global_object(lbl_804DEB88 + 0x15c, fn_801AFE64, lbl_804DEB88 + 0x150);
}
