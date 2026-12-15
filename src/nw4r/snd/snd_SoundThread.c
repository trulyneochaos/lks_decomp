#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_80291DD8(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::snd::detail::AxManager::CallbackListNode::~CallbackListNode()
void *__dt__Q54nw4r3snd6detail9AxManager16CallbackListNodeFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_80291E58(void *p, int flag)
{
    if (p != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_80291EB0(void *p, int flag)
{
    if (p != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern signed char lbl_80557AF8;
extern char lbl_804E06B8[], lbl_804E06A8[];
extern void __register_global_object(void *, void *, void *);
extern void *__dt__Q44nw4r3snd6detail11SoundThreadFv(char *, int);
extern void OSInitMessageQueue(void *, void *, int);
extern void OSInitThreadQueue(void *);
extern void OSInitMutex(void *);
// nw4r::snd::detail::SoundThread::GetInstance()
void *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void)
{
    if (lbl_80557AF8 == 0) {
        void *head1 = lbl_804E06B8 + 0x388;
        void *head0 = lbl_804E06B8 + 0x37c;

        *(volatile int *)(lbl_804E06B8 + 0x37c) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x380) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x388) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x38c) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x350) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x36c) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x370) = 0;
        *(volatile int *)(lbl_804E06B8 + 0x378) = 0;
        *(void **)(lbl_804E06B8 + 0x37c) = head0;
        *(void **)(lbl_804E06B8 + 0x380) = head0;
        *(volatile int *)(lbl_804E06B8 + 0x384) = 0;
        *(void **)(lbl_804E06B8 + 0x388) = head1;
        *(void **)(lbl_804E06B8 + 0x38c) = head1;
        lbl_804E06B8[0x394] = 0;
        OSInitMessageQueue(lbl_804E06B8 + 0x320, lbl_804E06B8 + 0x340, 4);
        OSInitThreadQueue(lbl_804E06B8 + 0x318);
        OSInitMutex(lbl_804E06B8 + 0x354);
        __register_global_object(lbl_804E06B8, __dt__Q44nw4r3snd6detail11SoundThreadFv, lbl_804E06A8);
        lbl_80557AF8 = 1;
    }
    return lbl_804E06B8;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
extern void __dl__FPv(void *p);

// nw4r::snd::detail::SoundThread::~SoundThread()
void *__dt__Q44nw4r3snd6detail11SoundThreadFv(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x384 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 0x384, 0);
        }
        if (self + 0x378 != 0) {
            __dt__Q44nw4r2ut6detail12LinkListImplFv(self + 0x378, 0);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern signed char lbl_80557AF8;
extern char lbl_804E06B8[], lbl_804E06A8[];
extern char lbl_804AA54C[], lbl_804AA528[];
extern void OSInitMessageQueue(void *, void *, int);
extern void OSInitThreadQueue(void *);
extern void OSInitMutex(void *);
extern void __register_global_object(void *, void *, void *);
extern void *__dt__Q44nw4r3snd6detail11SoundThreadFv(char *, int);
extern void OSSendMessage(void *, void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8029C544(void *);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);

void fn_80292318(void)
{
    char *p;
    char *node;
    char *head;
    char *next;
    char *test;

    p = lbl_804E06B8;
    if (lbl_80557AF8 == 0) {
        *(int *)(p + 0x37c) = 0;
        *(int *)(p + 0x380) = 0;
        *(int *)(p + 0x388) = 0;
        *(int *)(p + 0x38c) = 0;
        *(int *)(p + 0x350) = 0;
        *(int *)(p + 0x36c) = 0;
        *(int *)(p + 0x370) = 0;
        *(int *)(p + 0x378) = 0;
        *(char **)(p + 0x37c) = p + 0x37c;
        *(char **)(p + 0x380) = p + 0x37c;
        *(int *)(p + 0x384) = 0;
        *(char **)(p + 0x388) = p + 0x388;
        *(char **)(p + 0x38c) = p + 0x388;
        *(char *)(p + 0x394) = 0;
        OSInitMessageQueue(p + 0x320, p + 0x340, 4);
        OSInitThreadQueue(p + 0x318);
        OSInitMutex(p + 0x354);
        __register_global_object(p, __dt__Q44nw4r3snd6detail11SoundThreadFv, lbl_804E06A8);
        lbl_80557AF8 = 1;
    }
    OSSendMessage(p + 0x320, (void *)1, 0);
    head = p + 0x388;
    node = *(char **)(p + 0x388);
    while (node != head) {
        next = *(char **)node;
        test = node;
        if (test == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AA54C, 0x23d, lbl_804AA528);
        }
        (*(void (**)(char *))(*(char **)test + 0x10))(test);
        node = next;
    }
    fn_8029C544(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv());
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
void fn_802734FC(void* a, void* b, void* c);
void fn_802925B4(void* p);
void fn_80273598(void* a, void* b);
void fn_80292318(void);
// nw4r::snd::detail::SoundThread::SoundThreadFunc(void*)
int SoundThreadFunc__Q44nw4r3snd6detail11SoundThreadFPv(char* p) {
    void* q = GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    fn_802734FC(q, p + 0x36c, (void*)fn_80292318);
    fn_802925B4(p);
    q = GetInstance__Q44nw4r3snd6detail9AxManagerFv();
    fn_80273598(q, p + 0x36c);
    return 0;
}

#pragma pop
