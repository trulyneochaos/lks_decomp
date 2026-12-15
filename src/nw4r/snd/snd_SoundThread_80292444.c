// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
void fn_802734FC(void* a, void* b, void* c);
void fn_802925B4(void* p);
void fn_80273598(void* a, void* b);
void fn_80292318(void);
int SoundThreadFunc__Q44nw4r3snd6detail11SoundThreadFPv(char* p) {
    void* q = GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    fn_802734FC(q, p + 0x36c, (void*)fn_80292318);
    fn_802925B4(p);
    q = GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    fn_80273598(q, p + 0x36c);
    return 0;
}
