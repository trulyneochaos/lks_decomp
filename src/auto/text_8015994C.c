// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8023976C(void);
extern void fn_80239AB8(char* self, int, const char*, int, const char*, char*, char*, int);
extern void fn_80239D00(char* self, int, char*, const float*, int);
extern void fn_8007347C(void* p, void* desc);
extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void* list, void* node);
extern char lbl_80555B60[];
extern const char lbl_8049858C[];
extern const char lbl_804985B0[];
extern const float lbl_8055AA98;
extern const float lbl_8055AA9C;
void fn_8015994C(char* self) {
    int flags[3];
    float vec[3];
    char* list;
    void* node;

    flags[0] = 0;
    flags[1] = 1;
    flags[2] = 2;
    fn_8023976C();
    fn_80239AB8(self, 0, *(const char**)lbl_80555B60, 3, (const char*)flags, self + 0x184, self + 0x12e8, 0);
    if (*(void**)(self + 0x480) != 0) {
        fn_8007347C(*(void**)(self + 0x480), self + 0x1068);
        *(void**)(self + 0x480) = 0;
    }
    if (*(void**)(self + 0x4ec) != 0) {
        fn_8007347C(*(void**)(self + 0x4ec), self + 0x1068);
        *(void**)(self + 0x4ec) = 0;
    }
    list = *(char**)(self + 0x47c);
    if (list != 0) {
        node = self + 0x484;
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
        }
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(list + 0xc, node);
        fn_8007347C(*(void**)(self + 0x47c), self + 0x1068);
        *(void**)(self + 0x47c) = 0;
    }
    vec[1] = lbl_8055AA9C;
    vec[0] = lbl_8055AA98;
    vec[2] = lbl_8055AA98;
    fn_8023976C();
    fn_80239D00(self, 0, self + 0x478, vec, 0);
}
