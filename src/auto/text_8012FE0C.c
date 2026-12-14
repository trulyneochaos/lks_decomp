// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE2DC[];
extern char lbl_804978C8[];
extern char lbl_804DE2D0[];
void dtor_80065528(void);
void fn_8012FE0C(void)
{
    *(void **)(lbl_804DE2DC + 0) = lbl_804978C8;
    *(int *)(lbl_804DE2DC + 0x4) = 0;
    *(int *)(lbl_804DE2DC + 0x8) = 0;
    *(int *)(lbl_804DE2DC + 0xc) = 0;
    *(int *)(lbl_804DE2DC + 0x10) = 0;
    *(int *)(lbl_804DE2DC + 0x14) = 0;
    *(int *)(lbl_804DE2DC + 0x18) = 0;
    __register_global_object(lbl_804DE2DC, dtor_80065528, lbl_804DE2D0);
}
