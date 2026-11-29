// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* lbl_804DE304[];
extern char lbl_8049F590[];
extern char lbl_804DE2F8[];
extern void fn_8012FE50(void);
extern void fn_8013007C(void*);
extern void __register_global_object(void*, void*, void*);
void fn_80130024(void)
{
    void** obj = lbl_804DE304;
    *obj = lbl_8049F590;
    fn_8013007C(obj + 1);
    __register_global_object(obj, fn_8012FE50, lbl_804DE2F8);
}
