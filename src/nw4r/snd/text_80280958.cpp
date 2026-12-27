extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802852A0(void* p);
void fn_80284E4C(void* p);
void Shutdown__Q34nw4r3snd12SoundArchiveFv(void* p);
void fn_80280958(void* p) {
    *(int*)((char*)p + 0x108) = 0;
    Shutdown__Q34nw4r3snd12SoundArchiveFv(p);
}

#pragma dont_inline on
void fn_80280964(void* p) {
    fn_802852A0(p);
}
#pragma dont_inline reset

#pragma cplusplus on
struct VCallObj_80280968 { virtual void v0(); virtual void v1(); virtual void v2() = 0; };
#pragma dont_inline on
extern "C" void fn_80280968(void* p) {
    ((VCallObj_80280968 *)p)->v2();
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
void fn_80280978(void* p) {
}

// Weak SoundThread::PlayerCallback::OnUpdateVoiceSoundThread (first copy).
void OnUpdateVoiceSoundThread__Q54nw4r3snd6detail11SoundThread14PlayerCallbackFv(void* p) {
}

unsigned char fn_80280980(void* p) {
    return *((unsigned char*)p + 0xea);
}

unsigned char fn_80280988(void* p) {
    return ((unsigned char*)p)[0xe9];
}

unsigned char fn_80280990(void* p) {
    return ((unsigned char*)p)[0xe8];
}

void fn_80280998(void* p) {
    fn_80280978((char*)p - 0xd0);
}

void fn_802809A0(void* p) {
    fn_80284E4C((char*)p - 0xd0);
}

#pragma dont_inline reset

void fn_802809A8(void* p) {
    fn_80280968((char*)p - 0xdc);
}

void fn_802809B0(void* p) {
    fn_80280964((char*)p - 0xdc);
}


}
