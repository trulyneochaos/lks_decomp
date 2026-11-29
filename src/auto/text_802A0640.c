// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804E0AE4[];
extern char lbl_804E0AD8[];
void fn_80081EA0(void*);
void fn_802A0698(void);
void __register_global_object(void*, void*, void*);
void fn_802A0640(void)
{
    char* object = lbl_804E0AE4;
    fn_80081EA0(object + 0x10);
    object[0xd] = 0;
    *(int*)(object + 0x14) = 0;
    __register_global_object(object, fn_802A0698, lbl_804E0AD8);
}
