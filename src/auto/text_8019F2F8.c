// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8029EF50(void*, int);
int fn_8029EF28(void*);
int fn_8019E518(unsigned char*, unsigned int);
void fn_8029EF60(void*, int);
void fn_8019F3FC(void*, int);
void fn_8019F404(void*, void*);
void fn_8019DF68(void);
void fn_8019DE08(int, int);
void fn_8019E050(void);
void fn_8019DF48(void);
void fn_8019DF28(void);
typedef void (*HandlerFn)(void);
extern HandlerFn jumptable_804A4C18[];
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8019F2F8(char* self, void* obj, unsigned int id)
{
    int tag;

    fn_8029EF50(obj, id);
    (*(void (***)(void*, int))obj)[7](obj, 2);
    tag = fn_8019E518((unsigned char*)self, fn_8029EF28(obj));
    fn_8029EF60(obj, tag);
    switch (id) {
    case 32: fn_8019F3FC(obj, 1); break;
    case 33: fn_8019F3FC(obj, 2); break;
    }
    fn_8019F404(self + 0xBA4, obj);
    if (id > 0x4e)
        goto end;
    switch (id) {
    case 0: fn_8019DF68(); fn_8019DE08(1, 1); break;
    case 1: fn_8019DF68(); break;
    case 7: fn_8019E050(); break;
    case 20: fn_8019DF48(); break;
    default: fn_8019DF28(); break;
    }
end:
    ;
}
