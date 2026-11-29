// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80272DEC(void);
void fn_802734FC(void* a, void* b, void* c);
void fn_802925B4(void* p);
void fn_80273598(void* a, void* b);
void fn_80292318(void);
int fn_80292444(char* p) {
    void* q = fn_80272DEC();
    fn_802734FC(q, p + 0x36c, (void*)fn_80292318);
    fn_802925B4(p);
    q = fn_80272DEC();
    fn_80273598(q, p + 0x36c);
    return 0;
}
