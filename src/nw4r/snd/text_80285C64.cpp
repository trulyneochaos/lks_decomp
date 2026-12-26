// nw4r/snd/text_80285C64.cpp: native C++.

namespace nw4r { namespace snd { namespace detail {
class TaskManager {
public:
    static void* GetInstance();
};
}}}

extern "C" {
void AppendTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4TaskQ54nw4r3snd6detail11TaskManager12TaskPriority(void* self, void* data, int count);
void fn_80285D58(void);
}

class ObjectA2 {
public:
    virtual void v0();  virtual void v1();  virtual void v2();
    virtual void v3();  virtual void v4();  virtual void v5();
    virtual void v6();  virtual void v7();  virtual void v8();
    virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int call();
};

class ObjectQ {
public:
    virtual void v0();
    virtual int call(int);
};

class ObjectSelf {
public:
    virtual void v0();
    virtual void v1();
    virtual void call();
};

extern "C" void fn_80285C64(char* self, ObjectA2* a2, int a3, int a4, int a5)
{
    int r;
    int ok;
    ObjectQ* q;

    q = reinterpret_cast<ObjectQ*>(*reinterpret_cast<void**>(self + 4));
    *reinterpret_cast<int*>(self + 0x298) = reinterpret_cast<int>(a2);
    *reinterpret_cast<int*>(self + 0x288) = a3;
    *reinterpret_cast<int*>(self + 0x28c) = a4;
    *reinterpret_cast<int*>(self + 0x290) = a5;
    *reinterpret_cast<char*>(self + 0x294) = 1;
    if (q == 0) {
        ok = 0;
    }
    else {
        r = a2->call();
        int ret = q->call(r);
        if (ret == 0) {
            ok = 0;
        }
        else {
            *reinterpret_cast<int*>(self + 0x4b0) = ret;
            *reinterpret_cast<int*>(self + 0x4ac) = *reinterpret_cast<int*>(self + 0x298);
            *reinterpret_cast<int*>(self + 0x4b4) = r;
            *reinterpret_cast<void**>(self + 0x4b8) = reinterpret_cast<void*>(fn_80285D58);
            *reinterpret_cast<void**>(self + 0x4bc) = self;
            AppendTask__Q44nw4r3snd6detail11TaskManagerFPQ44nw4r3snd6detail4TaskQ54nw4r3snd6detail11TaskManager12TaskPriority(nw4r::snd::detail::TaskManager::GetInstance(), self + 0x49c, 1);
            ok = 1;
        }
    }
    if (ok == 0) {
        reinterpret_cast<ObjectSelf*>(self)->call();
    }
}
