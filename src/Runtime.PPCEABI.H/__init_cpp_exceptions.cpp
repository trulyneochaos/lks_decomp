typedef struct __eti_init_info {
    void* eti_start;
    void* eti_end;
    void* code_start;
    unsigned long code_size;
} __eti_init_info;

extern "C" int __register_fragment(struct __eti_init_info* info, char* TOC);
extern "C" void __unregister_fragment(int fragmentID);
__declspec(section ".init") extern __eti_init_info _eti_init_info[];

static int fragmentID = -2;

static inline char* GetR2(void) {
    register char* temp;
#ifdef __MWERKS__
    asm { mr temp, r2 }
#endif
    return temp;
}

extern "C" void __init_cpp_exceptions(void)
{
    if (fragmentID == -2) {
        fragmentID = __register_fragment(_eti_init_info, GetR2());
    }
}

extern "C" void __fini_cpp_exceptions(void)
{
    if (fragmentID != -2) {
        __unregister_fragment(fragmentID);
        fragmentID = -2;
    }
}

extern "C" void __destroy_global_chain(void);

#pragma section ".ctors$10"
__declspec(section ".ctors$10") extern void* const __init_cpp_exceptions_reference = (void*)__init_cpp_exceptions;
#pragma section ".dtors$10"
__declspec(section ".dtors$10") extern void* const __destroy_global_chain_reference = (void*)__destroy_global_chain;
#pragma section ".dtors$15"
__declspec(section ".dtors$15") extern void* const __fini_cpp_exceptions_reference = (void*)__fini_cpp_exceptions;
