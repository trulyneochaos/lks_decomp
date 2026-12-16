extern unsigned char _speakerVolume;
extern float lbl_804959C0[];
extern char *spInstance__Q210homebutton9RemoteSpk[];

// WUD.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

typedef struct {
    unsigned int pad0[3];
    unsigned short count;
    unsigned short texCount;
    unsigned char pad20[0x10];
} LaytMaterialInfo_8043CEA8;

// --- auto/text_803D0CAC.c
#pragma push
typedef struct S402F60 { unsigned char used; unsigned char x1[0xf]; unsigned char st; unsigned char x2[3]; unsigned short a; unsigned short b; unsigned char x3[0x1c]; } S402F60;
typedef struct E402F60 { unsigned char pad; unsigned char a : 2; unsigned char f : 1; unsigned char b : 5; } E402F60;
extern char *sdpu_find_ccb_by_cid(unsigned int);
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern unsigned char hd_cb[];
extern const char lbl_804CB708[];
extern const char lbl_804CB720[];
extern const char lbl_804CB738[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char rfc_cb[];
extern void rfcomm_l2cap_if_init(void);
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
extern int _initialized;
extern unsigned char _sensorBarPos;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern char lbl_804CD468[];
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
extern void rfc_check_send_cmd(unsigned char *, int);
struct s805572A0 { unsigned short a; unsigned short b; };
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_80444378(void *);
extern unsigned char lbl_804D2FD8[];
void ControllerCallback__Q210homebutton10ControllerFll(int, int);
int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char *, int);
int isPlayingId__Q210homebutton9RemoteSpkCFli(void *, int, int);
int WPADGetInfoAsync(int, int, void (*)(int, int));
extern void PORT_FlowInd(unsigned char *, int, int);
extern void PORT_DlcEstablishCnf(unsigned char *, unsigned int, int, int);
extern const char *lbl_804D2268[];
#define lbl_804D2268 (lbl_804D2268[0])
extern unsigned char *fn_80434D60(void);
extern void fn_804361B0(void *, void *);
extern int fn_8043C6CC(void *);
extern void __CtrlMsgInt(int, int, int, int, int, unsigned long, void *, int, int, int);
extern void OSRegisterShutdownFunction(void *);
extern int WUDInit(void);
extern void __dl__FPv(void *);
extern void WPADiExcludeButton(void *);
extern void WPADiCopyOut(void *);
extern void (*__a1_input_reports_array[])(void *, unsigned char *);
extern void WUD_DEBUGPrint(const char *, ...);
extern const char lbl_804D09C4[];
extern void WPADiInitSub(void);
extern unsigned char _regShutdown;
extern int _startup, _initialized, _recFlag, _recCnt;
extern unsigned char ShutdownFunctionInfo[];
extern void fn_804357A8(void);
extern const char lbl_804CD2E8[];
extern const char lbl_804CD48C[];
extern void port_rfc_closed(void *, int);
extern const char lbl_804CD4A0[];
extern void rfc_release_multiplexer_channel(void *);
extern void RFCOMM_StartRsp(void *, unsigned short);
extern const float lbl_804959D4[];
extern unsigned char lbl_804CA4BC[];
typedef struct {
    unsigned char flags[8];
    unsigned char firstAlarm[4][0x30];
    unsigned char secondAlarm[4][0x30];
    unsigned char *entries[4];
} StateAlarmTable;
extern unsigned char sBatteryFlag__Q210homebutton10Controller[];
extern unsigned char* _wpdcb[];
extern unsigned char _dev_handle_index[];
extern const char lbl_804CEF28[];
extern const char lbl_804CEF40[];
extern int WPADiHIDParser();
extern const char lbl_804D0A30[];
extern const char lbl_804D1074[];
extern const char lbl_804D0A58[];
extern unsigned int __THPLCWork512[];
extern unsigned int __THPLCWork672[];
extern const char* __THPVersion;
extern int __THPInitFlag;
extern void __mtspr(int, unsigned int);
unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btu_cb[];
extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
extern void btm_cback_803FD850(int, int);
extern unsigned char lbl_804C9738[];
extern unsigned char btm_cb[];
extern unsigned char lbl_80557438[];
extern int memcmp(void*, void*, int);
extern char lbl_804CA8A8[];
extern int btsnd_hcic_reset(void);
extern int btsnd_hcic_read_local_features(void);
extern void btsnd_hcic_change_name(void*, void*);
extern unsigned char lbl_804C90A0[];
extern void bta_dm_search_timer_cback(void);
extern void bta_dm_discover_next_device(void);
extern unsigned char bta_sys_cb[];
extern void bta_hh_co_data(int, void*, int, int, int, int);
extern char bta_hh_reg;
extern void btm_sec_init(int);
extern void btm_sco_init(void);
extern unsigned int btm_esco_defaults[];
typedef struct { unsigned int a, b, c, d; } Q4;
typedef struct { unsigned int x, y; } Q2;
typedef struct { short id; char pad[6]; unsigned char b8; char pad2[0x27]; int f30; } Msg34;
typedef struct { int unk0, unk4, unk8, unkC; } TRKSerialHandler;
extern unsigned char* lbl_80557410;
extern unsigned char appl_trace_level;
extern unsigned char bta_dm_cb[];
extern unsigned char bta_hh_cb[];
extern unsigned char btm_cb[];
extern unsigned char lbl_804C9354[];
extern unsigned char HID_HostDeregister(void);
extern unsigned char HID_HostCloseDev(unsigned int);
extern void bta_hh_sm_execute(void* a, int b, void* c);
extern void bta_hh_start_sdp(void* a, void* b);
typedef struct S805448F4 {
    unsigned char pad[0x72];
    unsigned char b72;
    unsigned char pad73;
    unsigned char t74[8];
    void (*cb)(void);
} S805448F4;
extern unsigned char lbl_8055F748;
typedef struct {
    unsigned char pad0[0x31];
    unsigned char conn;
    unsigned char pad32[2];
    unsigned short unk34;
    unsigned char pad36[4];
    unsigned short unk3a;
    unsigned char pad3c[0x18];
    unsigned short unk54;
    unsigned char pad56[2];
    int unk58;
    unsigned char pad5c[0xc0];
} Slot80544C58;
typedef struct {
    Slot80544C58 slots[5];
    unsigned char pad58c[0x38];
    void (*cb)(void*);
} Global80544C58;
typedef struct {
    unsigned char b0;
    unsigned char pad[7];
    unsigned short w8;
} Msg80544C58;
typedef struct {
    unsigned char pad[0x10];
    unsigned int unk10;
} P80544C58;
#define G80544C58 ((Global80544C58*)btm_cb)
void btm_inq_db_reset(void);
void btm_discovery_db_reset(void);
void btm_acl_device_down(void);
void btm_db_reset(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
extern unsigned char lbl_804C9080[];
extern unsigned char lbl_804C9708[];
void L2CA_SetIdleTimeoutByBdAddr(int, int);
void bta_sys_disable(void);
void* GKI_getpoolbuf(int);
void btsnd_hcic_write_scan_enable(void*, int);
void BTM_SendHciReset(void (*)(void));
int L2CA_SetIdleTimeout(int, int, int);
extern unsigned char lbl_804CC228[];
extern unsigned char lbl_80552988[];
extern unsigned char gap_cb[];
extern unsigned char lbl_804CB040[];
void gap_connect_ind(void);
void gap_connect_cfm(void);
void gap_config_ind(void);
void gap_config_cfm(void);
void gap_disconnect_ind(void);
void gap_data_ind(void);
void gap_congestion_ind(void);
void btu_hcif_send_cmd(void);
void bta_dm_reset_complete(void);
void SDP_InitDiscoveryDb(void*, int, int, void*, int, int);
void btsnd_hcic_write_inqscan_type(void*, int);
void BTM_SetDiscoverability(int, int, int);
void BTM_SetConnectability(int, int, int);
void bta_dm_disable_pm(void);
unsigned short BTM_GetNumAclLinks(void);
void bta_dm_disable_conn_down_timer_cback(void);
int btm_remove_acl(void*);
void bta_dm_disable_timer_cback(void);
void ptim_init(void*, int, unsigned char);
extern void (*bta_dm_action[])(unsigned short*);
extern unsigned char bta_dm_st_table[];
extern unsigned char bta_dm_conn_srvcs[];
extern unsigned char* lbl_805573F0;
extern void btsnd_hcic_write_dev_class(void*, void*);
extern void bta_dm_pm_cback(void);
extern void bta_dm_pm_btm_cback(unsigned char*, unsigned char, unsigned short, unsigned char);
extern int BTM_PmRegister(int, void*, void*);
extern void bta_dm_pm_set_mode(void*, int);
extern unsigned char l2cb[];
extern void *fn_8044A080(void *, int);
#pragma push
#pragma cplusplus on
class GuiEventHandler8043 {
public:
    virtual void vf0();
    virtual void setManager(void *);
};
class GuiComponent8043 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual int getId();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(void *);
    virtual void setManager(void *);
    virtual void vf20();
    virtual void vf21(void *);
    virtual void vf22(void *);
    virtual int getValue();
};
class GuiManager8043 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual GuiComponent8043 *getComponent();
};
#pragma pop
extern void *fn_8044A060(void *, void *);
extern void fn_80449FF4(void *, void *);
extern unsigned char __vt__Q310homebutton3gui7Manager[];
extern void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern void fn_80444338(void *, int);
extern int ARCFastOpen(unsigned int *, int, unsigned int *);
extern int ARCGetStartAddrInMem(unsigned int *);
extern unsigned int ARCGetLength(const unsigned int *);
extern int ARCClose(void);
extern const char *lbl_804D2308[];
extern const char *lbl_804D2C08[];
extern const char lbl_804CB8B4[];
extern int L2CA_DisconnectReq(void *);
extern const char lbl_804CBD00[], lbl_804CBD34[];
extern unsigned char *l2cu_find_rcb_by_psm(int);
extern const char lbl_804CBFB0[], lbl_804CBFD0[];
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void PORT_LineStatusInd(unsigned char *, unsigned int, unsigned int);
extern void rfc_send_rls(unsigned char *, unsigned int, int, unsigned int);
extern void rfc_port_timer_stop(unsigned char *);
extern void rfc_send_fcon(unsigned char *, int);
extern void PORT_FlowInd(unsigned char *, int, int);
extern void rfc_send_fcoff(unsigned char *, int);
extern void rfc_send_buf_uih(unsigned char *, int, unsigned char *);
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
extern unsigned char lbl_804CA218[];
extern unsigned char lbl_804CA258[];
extern void btsnd_hcic_write_page_tout(void*, int);
extern void btsnd_hcic_write_pagescan_type(void*, int);
extern void btsnd_hcic_write_inquiry_mode(void*, int);
extern unsigned char btsnd_hcic_rmt_name_req_cancel(void*);
extern unsigned char lbl_804CA49C[];
void ptim_timer_update(void*);
void GKI_remove_from_timer_list(void*, int);
void ptim_stop_timer(void*, int);
void WUDiInitSub(void);
void WUDGetAllocatedMemSize(void);
typedef struct S80540EC0 {
    int w0;
    int pad[3];
    unsigned char b10, b11, b12, b13;
    int pad2[3];
    void (*cb)(int, int);
    int pad3;
    unsigned char b28, b29;
    unsigned char pad4[2];
    unsigned short w34;
    unsigned char pad5[2];
    unsigned char b38;
} S80540EC0;
extern S80540EC0 usb;
extern unsigned char uusb_g_usb_devid_found;
extern unsigned char uusb_g_trace_state_initialized;
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void hcisu_h2_usb_cback(int, signed char);
void bta_usb_close_evt(int);
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
typedef struct S80544C58Entry {
    unsigned short id;
    unsigned char pad0[0x108];
    unsigned short w10a;
    unsigned short w10c;
    unsigned char pad2[0xa];
    unsigned char b118;
    unsigned char enabled;
    unsigned char pad3[2];
} S80544C58Entry;
extern unsigned char btm_cb[];
extern void OSCreateAlarm(void *);
extern long long OSGetTime(void);
extern unsigned int OS_BUS_CLOCK_SPEED;
extern unsigned int OS_BUS_CLOCK;
extern void OSSetPeriodicAlarm(void *, long long, long long, void *);
extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2c_csm_execute(void *, int, void *);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
extern int l2c_link_hci_disc_comp(unsigned short, int);
extern void rfc_port_timer_start(unsigned char *, int);
extern void* memcpy(void*, const void*, unsigned long);
extern void* memset(void*, int, unsigned long);
extern void TRK_memcpy(void *, const void *, unsigned long);
extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb(unsigned char*);
extern void bta_dm_inq_cmpl_cb(unsigned char*);
extern void BTM_DeviceAuthorized(void*, int, void*);
extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];

extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
typedef struct {
    void (*f0)(int, int, int);
    void (*f1)(void*);
    void (*f2)(void);
} CbTable;
extern CbTable* p_hcisu_if;
extern void* p_hcisu_cfg;
extern int WUDStopSyncSimple(void);
extern void GKI_send_msg(int, int, int);
extern void ptim_start_timer(void*, int, int, int);
extern int __ntd_get_allocated_mem_size(void);
typedef struct OSContext { unsigned char data[0x2c8]; } OSContext;
extern void OSClearContext(OSContext *context);
extern void OSSetCurrentContext(OSContext *context);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern char lbl_80542F20[];
extern char lbl_80557418[];
extern void vsprintf(char *, const char *, va_list);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
extern unsigned char ConfBuf_805103A0[];
extern unsigned char gki_cb[];
extern unsigned char bta_sys_cb[];
extern void WUDRegisterAllocator();
extern unsigned char btu_count;
extern int execute_btu;
extern int _btu_g_count;
extern int _btu_last_timer_tick;
extern void btu_init_core(void);
extern void BTE_InitStack(void);
extern void bta_sys_init(void);
extern void GKI_add_to_timer_list(void*, void*);
typedef struct LNode LNode;
struct LNode {
    LNode* next;
    int pad[2];
    int count;
};
typedef struct LHead {
    LNode* first;
    int unk_4;
    int total;
} LHead;
extern void* memset(void*, int, unsigned long);
extern void gki_buffer_init(void);
extern void gki_timers_init(void);
extern int OSEnableInterrupts(void);
extern char Control_80510200[];
extern int SCReplaceIntegerItem(void *, unsigned int, unsigned int);
void CloseCallbackFromReloadError(void);
extern void IUSB_CloseDeviceAsync(int, void (*)(void), int);
extern void WUDStartFastSyncSimple(void);
extern void uusb_CloseDeviceCB(char);
extern int BTM_CancelRemoteDeviceName(void);
extern void* bta_sys_sendmsg(void* p);
extern void BTM_ClearInqDb(int);
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
int GKI_get_taskid(void);
extern void GKI_disable(void);
extern void GKI_enable(void);
extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
extern void *memmove(void *dst, const void *src, unsigned long n);
extern unsigned short _dev_handle_queue_size[];
void fn_803E3988(int result, void* block);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern void IPCSetBufferLo(int);
extern int iosCreateHeap(void *base, unsigned int size);
extern int hid_8055727C;
extern int __ios_Ipc2(void *request, int (*callback)(int, void *));
extern unsigned char bUseSerialIO[];
extern unsigned char gRecvCB[];
extern int DBQueryData(void);
extern int DBRead(unsigned char *buf, int len);
extern void CircleBufferWriteBytes(void *table, unsigned char *buf, int len);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);

typedef void (*EXICallback)(int chan, OSContext *context);

typedef struct EXIControl {
    EXICallback exiCallback;
    EXICallback tcCallback;
    EXICallback extCallback;
    unsigned int state;
    int immLen;
    unsigned char *immBuf;
    unsigned int dev;
    unsigned int id;
    int idTime;
    int items;
    struct {
        unsigned int dev;
        EXICallback callback;
    } queue[3];
} EXIControl;

extern int __ieee754_rem_pio2(double, double *);
extern double __kernel_cos(double, double);
extern double __kernel_sin(double, double, int);
extern double __kernel_tan(double, double, int);
extern unsigned char __WPADiManageHandlerStack[];
extern void WPADiManageHandler(void);
extern int OSSwitchFiberEx(void *, void *, int, int, void (*)(void), void *);
extern unsigned char lbl_80558380;
extern void LogMsg(const char*, ...);
typedef struct TRKEvent {
    int type;
    unsigned int id;
    int bufferId;
} TRKEvent;

typedef struct TRKEventQueue {
    int mutex;
    int count;
    int head;
    TRKEvent events[2];
    unsigned int nextId;
} TRKEventQueue;

extern TRKEventQueue gTRKEventQueue;
extern void fn_80433A70(unsigned char *self, int index);
extern void TRKReleaseBuffer(int bufferId);
extern int TRKReleaseMutex(int *mutex);
extern int TRKAcquireMutex(int *mutex);
extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern void *lbl_804D226C;
extern int MEMAllocFromAllocator(void *object, int value);
extern void TRK_board_display(const char *message);
extern void TRK_memset(void *dst, int value, unsigned long size);
extern unsigned int g_CurrentSequence[];
static inline unsigned int trk_next_id(unsigned int *p)
{
    unsigned int id = *p;
    *p = id + 1;
    return id;
}
typedef struct WUDBuf {
    unsigned char pad0[4];
    int inUse;
    unsigned char rest[0x888];
} WUDBuf;

extern WUDBuf gTRKMsgBufs[3];
extern int TRKGetFreeBuffer(int *bufferId, void **buffer);
extern int TRKAppendBuffer_ui8(void *buffer, const void *data, unsigned long length);
extern int TRKRequestSend(void *buffer, int *bufferId, int a, int b, int c);
extern void *TRKGetBuffer(int bufferId);
extern int TRKWriteUARTN(const void *data, unsigned long length);
#pragma fp_contract off

typedef struct DBCommTable {
    void (*unk_0x0)(void *arg0, void *arg1);
    int (*unk_0x4)(struct DBCommTable *table);
    void (*unk_0x8)(void);
    int (*unk_0xC)(struct DBCommTable *table);
    int (*unk_0x10)(void *arg0, int arg1);
    int (*unk_0x14)(void);
    void (*unk_0x18)(struct DBCommTable *table);
    void (*unk_0x20)(void);
    void (*unk_0x24)(void);
} DBCommTable;

extern DBCommTable gDBCommTable;
extern volatile unsigned char TRK_Use_BBA;

typedef struct WUDBufRing {
    unsigned char pad[8];
    unsigned long head;
    unsigned long tail;
    unsigned char buf[0x880];
} WUDBufRing;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;

typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

#pragma dont_inline on

extern unsigned int _current_locale[];
int strcasecmp(const signed char* left, const signed char* right);

double __kernel_sin(double x, double y, int iy);

double copysign(double x, double y);

double cos(double x);

#pragma dont_inline reset
#pragma fp_contract on

double frexp(double x, int *exp);

double modf(double x, double *integer);

double sin(double x);

double tan(double x);

void fn_803D4D30(void);

void fn_803D4D34(void);

void fn_803D4D38(void);

void fn_803D4D3C(void);

double fn_803D4D40(void);

void pow(void);

extern double __ieee754_sqrt(double);

void fn_803D4F90(void);

double sqrt(double x);

extern void (*IsTRKConnected[])(void);
extern unsigned char gTRKCPUState[];
extern unsigned char gTRKStepStatus[];
extern EXIControl Ecb_8050D4D0[];
extern unsigned int __OSMaskInterrupts(unsigned int);
extern unsigned int __OSUnmaskInterrupts(unsigned int);
extern int __OSGetInterruptHandler(int);
#pragma scheduling off
void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling reset
extern int EXIImm(int chan, void *buffer, int length, int mode, EXICallback callback);
extern int EXISync(int chan);
int EXIImmEx(int chan, char *bytes, int length, int mode);

#pragma scheduling off
#pragma opt_propagation off
int EXIDma(int chan, void *buffer, int length, int mode, EXICallback callback);
#pragma opt_propagation reset
#pragma scheduling reset
extern void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling off
#pragma dont_inline on
EXICallback EXISetExiCallback(int chan, EXICallback callback);
#pragma dont_inline reset
#pragma scheduling reset
extern unsigned long lbl_805541B0[8];
#pragma scheduling off
void EXTIntrruptHandler(short interrupt, OSContext *context);
#pragma dont_inline on
int EXILock(int chan, unsigned int dev, EXICallback unlockedCallback);
int EXIUnlock(int chan);
#pragma dont_inline reset
extern int EXIGetID(int, unsigned int, unsigned int *);
extern void OSRegisterVersion(const char *);
extern void SISetSamplingRate(void *);
extern void SIInterruptHandler(int, void *);
extern void __OSSetInterruptHandler(int, void (*)(int, void *));
extern unsigned int SIGetType(int);
extern int OSRestoreInterrupts(int);
extern const char *__SIVersion;
extern int Si_804C87B8[];
extern int Packet_8050D590[][8];
extern int MEMAllocFromExpHeapEx(void *, int, int);
void UnlockedHandler(int chan, void *context);

void SIInit(void);

unsigned int SISetXY(unsigned int x, unsigned int y);

extern unsigned char Alarm[];
extern int __SITransfer(int, int, int, int, int);
int AlarmHandler(void *p);

#pragma optimize_for_size reset
#pragma scheduling reset
extern unsigned long SamplingRate_805582A8;
void SISetSamplingRate(void* p);
void SIRefreshSamplingRate(void);

void TRKDestructEvent(TRKEvent *event);

void TRKConstructEvent(TRKEvent *event, int type);

int TRKPostEvent(const TRKEvent *event);

int TRKGetNextEvent(TRKEvent *event);

int TRKInitializeEventQueue(void);

void TRKNubWelcome(void);

int TRKTerminateNub(void* arg);

int TRKMessageSend(unsigned char *self);

int TRKAppendBuffer_ui8(void *ring, const void *src, unsigned long n);

int TRKReadBuffer(WUDBufRing *ring, void *src, unsigned long len);

int TRKAppendBuffer(unsigned char *self, unsigned char *data, unsigned int len);

int TRKSetBufferPosition(unsigned char *self, unsigned int len);

void TRKResetBuffer(unsigned char *self, int flag);

void TRKReleaseBuffer(int bufferId);

void *TRKGetBuffer(int bufferId);

int TRKInitializeMessageBuffers(void);

int TRKTerminateSerialHandler(void);

extern unsigned char gTRKFramingState[];
extern char lbl_8050F190c[];
extern void TRKConstructEvent(TRKEvent *event, int type);
extern int TRKPostEvent(const TRKEvent *event);
extern int TRKTestForPacket(void);
int TRKInitializeSerialHandler(void);

void TRKProcessInput(int a);

void TRKGetInput(void);

void usr_put_initialize(void);

int TRKInitializeDispatcher(void);

int TRKDoSupportMask(void);

int TRKDoVersions(void);

int __TRK_copy_vectors(void);
int TRKDoOverride(void);

void TRKDoDisconnect(void);

#pragma global_optimizer off
int TRKDoConnect(void);
#pragma global_optimizer reset
void SetTRKConnected(void (*callback)(void));

#pragma scheduling off
extern int nandCreate(void*, void*, void*, int*, int, int);
extern void nandGenerateAbsPath(char*, const char*);
extern char s_currentDir_804C8A40[];
extern void nandConvertPath(char*, const char*, const char*);
extern int nandIsPrivatePath(const char*);
extern int nandIsRelativePath(const char*);
extern int ISFS_Delete(const char*);
#pragma global_optimizer off
int GetTRKConnected(void);
#pragma global_optimizer reset
#pragma scheduling reset
int HandleCloseFileSupportRequest(int arg0, int *arg1);

void SetTRKConnected(void (*callback)(void));

int TRKReleaseMutex(int *mutex);

int TRKAcquireMutex(int *mutex);

int TRKInitializeMutex(int *mutex);

int TRKDoNotifyStopped(int arg0);

extern void DCFlushRange(void *, unsigned long);
extern void ICInvalidateRange(void *, unsigned long);
void __dcbf(void *addr, int size);
void __sync(void);
void __icbi(void *addr, int size);
void __isync(void);
void __dcbst(void *addr, int reg);
void __dcbf(void *addr, int reg);
void __icbi(void *addr, int reg);
void TRK_flush_cache(void *addr, unsigned long size);

void TRK_fill_mem(unsigned char *dst, unsigned char value, unsigned int count);

int TRK_strlen(const char *s);

extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern unsigned int PPCMfmsr(void);
extern unsigned int __mfmsr(void);
#pragma inline on
unsigned int __mfmsr(void);
#pragma inline on
unsigned int __TRK_get_MSR(void);
void __TRK_set_MSR(unsigned int value);
extern void PPCMtmsr(unsigned int value);
extern void __mtmsr(unsigned int value);
#pragma inline on
void __TRK_set_MSR(unsigned int value);

unsigned int TRK_ppc_memcpy(unsigned char *dst, const unsigned char *src, unsigned int count, unsigned int msr1, unsigned int msr2);

extern unsigned char gTRKExceptionStatus_804C892C[];
extern unsigned int PPCMfsrr0(void);
extern void PPCMtsrr0(unsigned int value);
extern void TerminalReport(void);
extern void __restorecr(void);
extern void __restoregpr(void);
extern void __restoregpr3(void);
extern unsigned int __mfsrr0(void);
extern void __mtsrr0(unsigned int);
#pragma inline on
void TRKExceptionHandler(unsigned short exceptionID);

unsigned char gTRKState[];
extern void TRKPostInterruptEvent(void);
void TRKInterruptHandlerEnableInterrupts(void);

double __mffs(void);
#pragma inline on
void ReadFPSCR(double *p);
void WriteFPSCR(unsigned int *value);

extern unsigned char gTRKState[];
void TRKTargetSetInputPendingPtr(void *p);

int TRKTargetStop(void);

int TRKTargetStopped(void);

int TRKTargetGetPC(void);

int TRKTargetStepOutOfRange(int arg0, int arg1, int arg2);

int TRKTargetSingleStep(int arg0, int arg1);

int TRKTargetAddExceptionInfo(int arg0);

int TRKTargetAddStopInfo(int bufferId);

void TRKPostInterruptEvent(void);

int TRKTargetReadInstruction(void);
extern int TRKTargetAccessMemory(void *, void *, int *, int);
int TRKTargetReadInstruction(void);

int TRKTargetAccessMemory(void *addr, void *data, int *length, int a4);

extern unsigned char GetUseSerialIO(void);
extern int TRKAccessFile(int chan, int mode, void *dst, int *src);
extern int GetTRKConnected(void);
int __read_console(int *ctx, int offset, int *out);

void TRKUARTInterruptHandler(void);

int TRKReadUARTN(void *arg0, int arg1);

extern unsigned long strnlen(const char *, unsigned long);
extern int IOS_OpenAsync(const char *, int, int (*)(int, void *), void *);
extern int IOS_Seek(int);
extern int IOS_SeekAsync(int, void *, int, int (*)(int, void *), void *);
#pragma push
#pragma optimize_for_size off
#pragma global_optimizer off
void TRKPollUART(void);
#pragma pop
#pragma push
#pragma optimize_for_size off
void EnableEXI2Interrupts(void);
#pragma pop
#pragma optimize_for_size reset
extern unsigned char bta_dm_search_cb[];
extern void OSEnableScheduler(void);
extern void TRKLoadContext(OSContext* context, int id);
extern void TRKTargetSetStopped(int stopped);
extern void UnreserveEXI2Port(void);
extern void TRKSwapAndGo(void);
extern void ReserveEXI2Port(void);
extern void TRKEXICallBack(int chan, OSContext* context);
#pragma push
#pragma optimization_level 1
int TRKInitializeIntDrivenUART(unsigned int baudRate, unsigned int port, unsigned int length, unsigned char* buffer, DBCommTable* commTable);
#pragma pop
void TRKEXICallBack(int chan, OSContext* context);

int TRKTargetContinue(void);

#pragma opt_propagation off
unsigned char GetUseSerialIO(void);
#pragma opt_propagation reset
void SetUseSerialIO(unsigned char value);

int udp_cc_post_stop(void);

int udp_cc_pre_continue(void);

int udp_cc_peek(void);

int udp_cc_write(void);

int udp_cc_read(void);

int udp_cc_close(void);

int udp_cc_open(void);

int udp_cc_shutdown(void);

int udp_cc_initialize(void);

extern void DBInitInterrupts(void*);
int gdev_cc_initinterrupts(void* arg);

int gdev_cc_peek(void);

extern void DBOpen(void*);
int gdev_cc_post_stop(void* arg);

extern void DBClose(void*);
int gdev_cc_pre_continue(void* arg);

extern int gIsInitialized;
extern int DBWrite(void *, unsigned long);
int gdev_cc_write(void* buf, int len);

extern void *CBGetBytesAvailableForRead(void *p);
extern void CircleBufferReadBytes(void *, void *, unsigned long);
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 1
int gdev_cc_read(void* buf, int len);
#pragma pop
int gdev_cc_close(void);

int gdev_cc_shutdown(void);

int gdev_cc_initialize(void);

#pragma push
#pragma optimization_level 2
void OutputData(void *p, int n);
#pragma pop
extern void DCInvalidateRange(void *addr, unsigned long len);
extern void __IntrBlkMsgInt(int a, int b, unsigned long c, void *d, int e, int f, int g, int h);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);
#pragma push
#pragma peephole off
void CircleBufferInitialize(void *p, void *buf, int size);
#pragma pop
void* CBGetBytesAvailableForRead(void* p);

void MWExitCriticalSection(int* level);

#pragma push
#pragma scheduling off
void MWEnterCriticalSection(int* level);
#pragma pop
void MWInitializeCriticalSection(void* p);

typedef void (*IntrCb)(int);
typedef void (*VoidCb)(void);
extern IntrCb __DBMtrCallback;
extern VoidCb __DBDbgCallback;
extern unsigned char __DBEXIInputFlag;
extern void __DBEXIInit(void);
void __DBMtrHandler(void);

volatile unsigned int __PIRegs_803DD534[12] : 0xCC003000;
void __DBIntrHandler(int chan, void* ctx);

#pragma push
#pragma optimize_for_size on
void DBInitComm(unsigned char** p, IntrCb cb);
#pragma pop
void DBInitInterrupts(void* arg);

extern unsigned int __DBRecvMail;
extern int __DBRecvDataSize;
extern void __DBEXIReadReg(unsigned int, void*, int);
int DBQueryData(void);

extern void __DBEXIReadRam(unsigned int, void*, unsigned int);
int DBRead(unsigned char* buf, int len);

extern int hId_80558304;
extern void *__iosAlloc(int, unsigned, unsigned);
extern int IpcNumPendingReqs_80558330;
extern int IpcNumUnIssuedReqs_80558334;
extern void *IpcReqPtrArray_8050FE40[32];
extern int IpcFdArray_8050FDC0[32];
extern void* iosAllocAligned(int, unsigned, unsigned);
extern void _isfsFuncCb(int, void*);
extern int IOS_ReadAsync(int, void*, int, void (*)(int, void*), void*);
extern unsigned __OSMaskInterrupts(unsigned);
extern int __EXI2Imm(void*, int, int);
void DBOpen(void* arg);

void DBClose(void* arg);

void __DBEXIInit(void);

void __DBEXIReadRam(unsigned int arg0, void *arg1, unsigned int arg2);

int __DBEXIWriteRam(int arg0, unsigned *arg1, int arg2);

int AllocFromHead_(void *heap, unsigned int start, int end);

int AllocUsedBlockFromFreeBlock_(void *, void *, int, int, int);
int AllocFromTail_(char *self, unsigned int start, int end);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyExpHeap(void* p);

void MEMFreeToExpHeap();

int MEMGetSizeForMBlockExpHeap(int p);

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void MEMiInitHeapHead(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int MEMCreateFrmHeapEx(unsigned int base, unsigned int size, unsigned int flags);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyFrmHeap(void* p);

void MEMFreeToFrmHeap(unsigned int *heap, unsigned int mode);

#pragma push
#pragma optimize_for_size on
unsigned int MEMGetAllocatableSizeForFrmHeapEx(unsigned int *heap, int alignment);
#pragma pop
// --- MEMGetAllocatableSizeForExpHeapEx
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
void* MEMDestroyUnitHeap(void* p);

extern void *memset(void *, int, unsigned long);
void *MEMAllocFromUnitHeap(unsigned int *pool);

void MEMFreeToUnitHeap(unsigned int *pool, unsigned int *block);

int fn_803DF124(void **args, int alignment);

void MEMFreeToExpHeap();
void fn_803DF134(void* self);

extern int MEMAllocFromFrmHeapEx(void *, int, int);
int fn_803DF13C(void **args, int alignment);

void fn_803DF14C(void);

int MEMAllocFromAllocator(void *object, int value);

void MEMFreeToAllocator(void* self, void* arg);

extern char lbl_8055F6E8[];
void fn_803DF170(int *p, int a, int b);

void MEMInitList(void *self, unsigned short value);

void MEMAppendListObject(TRKNodeList *list, void *data);

void MEMRemoveListObject(TRKNodeList *list, void *data);

extern unsigned char lc_base[];
extern char lbl_8049518C[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern void ICInvalidateRange(void *, unsigned long);
extern void DCFlushRange(void *, unsigned long);
extern char EndofProgramInstruction_80495188[];
#pragma push
#pragma peephole off
void TRK_board_display(const char *message);

void UnreserveEXI2Port(void);

void ReserveEXI2Port(void);

int TRKWriteUARTN(const void *data, unsigned long length);

#pragma pop

void InitializeProgramEndTrap(void);

void TRKInitializeTarget(void);

int TRKTargetTranslate(unsigned int addr);

int TRKInitializeNub(void);
void TRKNubWelcome(void);
void TRKNubMainLoop(void);
int TRKTerminateNub(void *arg);
int TRK_mainError_8050F738;
int TRK_main(void);

void TRKLoadContext(OSContext *context, int id);

void* MEMGetNextListObject(void* self, void* base);

int InitializeUART(void);

extern unsigned int OSGetConsoleType(void);
extern unsigned int Enabled;
extern int __fsFd_80557268;
extern int IOS_IoctlAsync(int, int, void*, int, void*, int, void (*)(int, void*), void*);
int fn_803DF8D4(void* path, void (*callback)(int, void*), void* arg);

extern void* memcpy(void *, const void *, unsigned long);
extern int IOS_IoctlvAsync(int, int, unsigned int, unsigned int, void *, void (*)(int, void *), void *);
int ISFS_ReadDirAsync(const char* path, int flag, int* out, void (*callback)(int, void*), void* context);

#pragma push
#pragma dont_inline on
#pragma optimize_for_size on
extern unsigned long strnlen(const char*, unsigned long);
extern void* iosAllocAligned(int, unsigned int, unsigned int);
int ISFS_DeleteAsync(char* path, void (*callback)(int, void*), void* context);
#pragma pop

#pragma global_optimizer off
int ISFS_Open(const char *path, int mode);
#pragma global_optimizer reset
extern void *memcpy(void *, const void *, unsigned long);
int ISFS_OpenAsync(const char *path, int mode, void (*callback)(int, void *), void *arg);

#pragma global_optimizer off
extern int IOS_Ioctl(int, int, void*, int, void*, int);
extern int iosFree(int, void*);
int ISFS_GetFileStats(int fd, void *buf);
#pragma global_optimizer reset

int ISFS_Seek(int fd);

int ISFS_SeekAsync(int fd, void *buf, int size, void (*callback)(int, void *), void *arg);

int ISFS_ReadAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_WriteAsync(int, void*, int, void (*)(int, void*), void*);
int ISFS_WriteAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_Close(void *);
extern int IOS_CloseAsync(void *, int (*)(int, void *), void *);
int ISFS_Close(void *usage);

int ISFS_CloseAsync(void *usage, void (*callback)(int, void *), void *arg);

int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);

extern unsigned char lbl_80558308;
extern unsigned long IPCBufferHi, IPCBufferLo, IPCCurrentBufferHi, IPCCurrentBufferLo;
extern unsigned long fn_803A3954(void);
extern unsigned long fn_803A395C(void);
#pragma dont_inline on
void IPCInit(void);
#pragma dont_inline reset

void IPCReInit(void);

#pragma peephole off
unsigned int IPCReadReg(int reg);

#pragma dont_inline on
void IPCWriteReg(int index, unsigned int value);
#pragma dont_inline reset

#pragma peephole reset
extern unsigned long IPCCurrentBufferHi;
#pragma dont_inline on
unsigned long IPCGetBufferHi(void);

extern unsigned long IPCCurrentBufferLo;
unsigned long IPCGetBufferLo(void);

void IPCSetBufferLo(int arg0);
#pragma dont_inline reset

unsigned long strnlen(const char *str, unsigned long maxlen);

extern void IPCInit(void);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern int iosCreateHeap(void *, unsigned int);
extern void IPCSetBufferLo(int);
extern void IPCInterruptHandler(int, void *);
extern void IPCiProfInit(void);
extern int hid_8055727C;
#pragma push
#pragma inline off
int IPCCltInit(void);

int IPCCltReInit(void);

#pragma auto_inline off
int IOS_CloseAsync(void *fd, int (*callback)(int, void *), void *context);

#pragma auto_inline off
int IOS_Close(void *fd);

#pragma auto_inline off
int IOS_SeekAsync(int fd, void *a, int b, int (*callback)(int, void *), void *context);

int fn_803E217C(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector, int (*callback)(int, void *), void *context);

extern int __ios_Ioctlv(void *, int, unsigned int, unsigned int, unsigned int *);
extern void *iosAllocAligned(int, unsigned int, unsigned int);
int IOS_Ioctlv(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector);

#pragma auto_inline reset

#pragma auto_inline reset

#pragma auto_inline reset

#pragma pop
void *iosAllocAligned(int heap, unsigned size, unsigned alignment);

void IPCiProfInit(void);

void IPCiProfQueueReq(void *request, int fd);
#pragma align_loops reset
void IPCiProfAck(void);

void IPCiProfReply(void* req, int fd);

int NANDCreate(void* path, void* out, void* count);

int NANDPrivateCreate(void* path, void* out, void* count);

extern int nandCreate(void* a, void* b, void* c, int* d, int e, int f);
#pragma push
#pragma optimize_for_size on
int NANDCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDDelete(const char* path);

typedef struct { unsigned int w[16]; } NandAbsPath;
#pragma always_inline on
static inline int fn_803E1758_alloc(void *fd, unsigned int *volatile *out)
{
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    return result;
}
#pragma always_inline reset
int NANDPrivateDelete(const char* path);

extern void nandGenerateAbsPath(char *, const char *);
extern int nandIsPrivatePath(const char *);
#pragma optimize_for_size on
int fn_803E3168(const char* path, int callback, int* block);
extern void nandCallback(int, void *);
#pragma optimize_for_size off
int NANDPrivateDeleteAsync(const char *path, int callback, int *block);

extern int nandIsInitialized(void);
extern int nandConvertErrorCode(int);
extern int ISFS_Read(int, void *, unsigned long);
int NANDRead(int* ctx, void* buf, unsigned long len);

extern void nandCallback(int, void*);
extern int ISFS_ReadAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDReadAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop

extern int ISFS_Write(int, void *, unsigned long);
int NANDWrite(int* ctx, void* buf, unsigned long len);

extern int ISFS_WriteAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDWriteAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop
extern int ISFS_DeleteAsync(char *, void (*)(int, void *), void *);
#pragma global_optimizer off
int NANDSeek(int *ctx, int offset, int whence);
#pragma global_optimizer reset
int NANDSeekAsync(int *ctx, void *offset, int whence, int callback, int *block);

extern int nandCreateDir(void* a, void* b, void* c, int* d, int e, int f);
int NANDCreateDirAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateDirAsync(void* a, void* b, void* c, int d, int* block);

#pragma inline off
int fn_803E390C(unsigned int* blocks, unsigned int* inodes, void (*callback)(int, void*), void* block);
#pragma inline reset
void fn_803E3988(int result, void* block);

void fn_803E3988(int, void*);
extern int ISFS_GetFileStats(int, void*);
#pragma optimize_for_size on
int NANDGetLength(int* file, unsigned int* length);
#pragma optimize_for_size reset
void nandComposePerm(unsigned char *perm, unsigned int owner, unsigned int group, unsigned int other);

void nandSplitPerm_803E3ADC(unsigned int perm, volatile unsigned int *owner, volatile unsigned int *group, volatile unsigned int *other);

#pragma inline_depth 0
void nandGetStatusCallback(int result, void *block);
#pragma inline_depth reset
extern int nandGetStatus(void*, void*, void**, int, int);
#pragma push
#pragma optimize_for_size on
int NANDGetStatus(void* path, void* status);

int NANDPrivateGetStatus(void* path, void* status);

#pragma push
#pragma optimize_for_size off
int NANDPrivateGetStatusAsync(void* path, void* status, void* callback, void** block);
#pragma pop

void NANDSetUserData(int* arg0, int arg1);

void* NANDGetUserData(void* p);

extern int nandOpen(const char*, unsigned char, void*, int, int);
#pragma push
#pragma optimize_for_size off
int NANDOpen(const char* path, int* info, unsigned char accType);

#pragma push
#pragma optimize_for_size off
int NANDPrivateOpen(const char* path, int* info, unsigned char accType);

int NANDOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

int NANDPrivateOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

void nandOpenCallback(int result, void** block);

void nandCloseCallback(int, void*);

int NANDClose(void** info);

#pragma push
#pragma auto_inline off
int NANDCloseAsync(void* file, void (*callback)(int, void*), void* block);
#pragma pop
void nandCloseCallback(int result, void* block);

extern int strlen(const char *);
extern char* strcpy(char *, const char *);
extern void strncpy(void *, const void *, int);
void nandRemoveTailToken(char *dst, const char *src);

void nandGetHeadToken(char *arg0, char *arg1, char *arg2);

void nandCloseCallback(int, void*);
extern int strncmp(const void*, const void*, unsigned int);
extern const char lbl_804C8A90[];
int nandIsPrivatePath(const char* path);

int nandIsUnderPrivatePath(const char *path);

extern const char lbl_804C8A9C[];
extern int s_libState_80558338;
int nandIsInitialized(void);

void nandReportErrorCode(void);

void nandGenerateAbsPath(char *absPath, const char *path);

extern long long OSGetTime(void);
extern int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);
extern unsigned int __div2i(unsigned int a, unsigned int b, int c, unsigned int d);
void nandShutdownCallback(int result, int *done);
int nandOnShutdown_803E4A4C(int chan, unsigned int flags);
#pragma optimize_for_size reset
void nandShutdownCallback(int result, int *done);

extern int fn_803E4B24(int *, int *, int, int);
int fn_803E4DB8(int *info);

int fn_803E4DFC(int *info, int callback, int *block);

extern char s_currentDir_804C8A40[];
void fn_803E4E44(int result, void* block);

int NANDGetCurrentDir(char* path);

extern char s_homeDir_8050FEC0[];
#pragma push
#pragma opt_branch off
int NANDGetHomeDir(char* path);
#pragma pop
void nandCallback(int result, void* block);

extern int nandGetType(void*, void*, int*, int, int);
int NANDPrivateGetTypeAsync(void* path, void* type, int callback, int* block);

void nandGetTypeCallback(int result, void* block);

extern int ISFS_GetUsage(char*, void*, void*);
int NANDSecretGetUsage(const char* path, void* a, void* b);

int nandCalcUsage(int* a, int* b, int* list);

extern char* nandGetHomeDir(void);
int fn_803E56C4(int a, int b, int c, int d, int* blk);

int reserveFileDescriptor(void);

extern unsigned char Initialized_8055835E;
extern unsigned char BgJobStatus_80558348;
extern unsigned char IsDevKit_8055835C;
extern const char *__SCVersion;
extern void OSInitThreadQueue(void *);
extern int NANDInit(void);
extern int SCReloadConfFileAsync(unsigned char *, unsigned int, void *);
void SCInit(void);

extern void ReadCallbackFromReload(void);
#pragma push
int NANDReadAsync(int *, void *, void *, int, int *);
void OpenCallbackFromReload(int result, void *block);
#pragma pop
void CloseCallbackFromReload(int p);

extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
void CloseCallbackFromReloadError(void);

#pragma pop

#pragma pop

extern unsigned char ConfBuf_805103A0[];
extern unsigned int ItemIDMaxPlus1, ItemIDOffsetTblOffset_80558358;

int SCFindByteArrayItem(void* dst, unsigned int len, unsigned int id);

extern int UnpackItem(void*, void*);
extern void* memcpy(void*, const void*, unsigned long);
int SCFindU8Item(void* dst, unsigned int id);

#pragma optimize_for_size on
int SCFindU32Item(void* dst, unsigned int id);
#pragma optimize_for_size reset
#pragma dont_inline on
int SCReplaceU8Item(int c, int x);
#pragma dont_inline reset

extern char Control_80510200[];
void OSWakeupThread(void *p);
void __SCFlushSyncCallback(void);

unsigned char SCGetAspectRatio(void);

int SCFindS8Item(void* dst, unsigned int id);
int SCGetDisplayOffsetH(void);

int SCGetIdleMode(void* p);

extern signed char SCGetProductArea(void);
unsigned char SCGetLanguage(void);

unsigned char SCGetScreenSaverMode(void);

#pragma global_optimizer off
unsigned char SCGetSoundMode(void);
#pragma global_optimizer reset
unsigned int SCGetCounterBias(void);

extern int SCFindByteArrayItem(void *, unsigned int, unsigned int);
int SCGetBtDeviceInfoArray(void *data);

extern int SCReplaceByteArrayItem(void *, unsigned int, unsigned int);
int SCSetBtDeviceInfoArray(void *data);

void SCGetBtCmpDevInfoArray(void *a);

int SCSetBtCmpDevInfoArray(void *a);

unsigned int SCGetBtDpdSensibility(void);

unsigned char SCGetWpadMotorMode(void);

void SCSetWpadMotorMode(int p);

unsigned char SCGetWpadSensorBarPosition(void);

unsigned char SCGetWpadSpeakerVolume(void);

int SCSetWpadSpeakerVolume(int a);

signed char SCGetProductArea(void);

signed char SCGetProductGameRegion(void);

void GKI_init_q(int* p);

unsigned short GKI_get_buf_size(int p);

int* GKI_read_mbox(unsigned int n);

void* GKI_dequeue(int* p);

void* GKI_remove_from_queue(int* p, int node);

void* GKI_getfirst(void* p);

int* GKI_getnext(int* p);

unsigned char GKI_queue_is_empty(int p);

void gki_timers_init(void);

unsigned int GKI_get_tick_count(void);

#pragma global_optimizer off
void GKI_stop_timer(int type);
#pragma global_optimizer reset
void GKI_init_timer_list(unsigned int *p);

int GKI_update_timer_list(LHead* h, int n);

void GKI_init(void);

void GKI_shutdown(void);

void GKI_run(void);

#pragma dont_inline on
void GKI_sched_lock(void);

void GKI_sched_unlock(void);
#pragma dont_inline reset

int SCFindU32Item(void *dst, unsigned int id);
void GKI_delay(void);

int GKI_send_event(unsigned int a, unsigned short b);

#pragma dont_inline on
int GKI_get_taskid(void);
#pragma dont_inline reset

void GKI_enable(void);

void GKI_disable(void);

extern int SCReplaceU8Item(int, int);
extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
void GKI_exception(void);

int GKI_os_malloc(void);

extern void App_MEMfree();
void GKI_os_free(void);

void hcisu_h2_usb_cback(int a, signed char b);

void hcisu_h2_init(unsigned char a, unsigned char b, unsigned short c);

int hcisu_h2_open(unsigned short *p);

void hcisu_h2_close(void);

int hcisu_h2_send(int a);

int hcisu_h2_handle_event(int a);

int __ntd_get_allocated_mem_size(void);

void uusb_CloseDeviceCB(char a);

int UUSB_WriteBuf(void);

void UUSB_Unregister(void);

void bte_hcisu_task(void);

void bte_hcisu_close(void);

void bta_ci_hci_msg_handler(int a);

void LogMsg(const char *a, ...);

void LogMsg_0(int type, const char *fmt);

void LogMsg_1(const char* fmt);

void LogMsg_2(const char* fmt);

void LogMsg_3(const char* fmt);

void LogMsg_4(const char* fmt);

void LogMsg_5(const char* fmt);

void LogMsg_6(const char* fmt);

void BTUInterruptHandler(void);

void BTA_CleanUp(int a);

void btu_task_init(void);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void btu_start_timer(void* p, short a, int b);
#pragma pop
#pragma dont_inline on
void btu_stop_timer(int value);
#pragma dont_inline reset

#pragma dont_inline on
void bdcpy(unsigned char* dst, const unsigned char* src);
#pragma dont_inline reset

#pragma global_optimizer off
int bdcmp(unsigned char* a, unsigned char* b);
#pragma global_optimizer reset
void bta_sys_rm_register(unsigned int v);

void bta_sys_compress_register(unsigned int v);

void bta_sys_pm_register(unsigned int v);

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void bta_sys_conn_open(int a, int b, int c);

#pragma use_lmw_stmw on
void bta_sys_conn_close(int a, int b, int c);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
void bta_sys_sco_close(int a, int b, int c);

void bta_sys_idle(int a, int b, int c);

void bta_sys_busy(int a, int b, int c);

void bta_sys_init(void);

void bta_sys_timer_update(void);

#pragma dont_inline on
void bta_sys_register(unsigned char idx, int value);
#pragma dont_inline reset

#pragma dont_inline on
void* bta_sys_sendmsg(void* a);
#pragma dont_inline reset

void bta_sys_start_timer(int a, int b, int c);

#pragma dont_inline on
void bta_sys_stop_timer(int value);
#pragma dont_inline reset

void bta_sys_disable(void);
#pragma pop
extern unsigned char appl_trace_level;
void bta_sys_set_trace_level(unsigned char a);

#pragma dont_inline on
void ptim_init(void* p, int a, unsigned char b);
#pragma dont_inline reset
#pragma pop
void* GKI_freebuf(void*);
extern void* GKI_getbuf(int n);
extern void strncpy(void*, const void*, int);
#pragma dont_inline on
void fn_803EBD30(void** p);
#pragma dont_inline reset

void bta_dm_disable(void);

void bta_dm_disable_timer_cback(void);

extern int BTM_SetLocalDeviceName(void *self);
void bta_dm_set_dev_name(void *self);

void bta_dm_set_visibility(unsigned char *p);

void bta_dm_bond(unsigned char* p);

void bta_dm_pin_reply(unsigned char* p);

void bta_dm_auth_reply(unsigned char* p);

void bta_dm_search_start(unsigned char* p);

void bta_dm_search_cancel(void);

void bta_dm_disc_rmt_name(unsigned char* p);

void bta_dm_search_cmpl(void);

void bta_dm_disc_result(unsigned char* self);

void bta_dm_search_result(unsigned char* self);

void bta_dm_search_timer_cback(void);

void bta_dm_free_sdp_db(void);

void bta_dm_queue_search(void* src);

void bta_dm_queue_disc(void* src);

void bta_dm_search_clear_queue(void);

void bta_dm_search_cancel_cmpl(void);

void bta_dm_search_cancel_transac_cmpl(void);

void bta_dm_search_cancel_notify(void);

extern int BTM_InqDbNext(int);
int BTM_IsAclConnectionUp(unsigned char*);
int BTM_SecAddRmtNameNotifyCallback(unsigned int);
void bdcpy(unsigned char*, const unsigned char*);
void bta_dm_find_services(void*);
void* GKI_getbuf(int);
void* bta_sys_sendmsg(void*);
void bta_dm_service_search_remname_cback(int, int, void*);
void bta_dm_discover_next_device(void);

void bta_dm_sdp_callback(short a);

void bta_dm_inq_results_cb(unsigned char* self);

void bta_dm_inq_cmpl_cb(unsigned char* self);

void bta_dm_service_search_remname_cback(int a, int b, void* c);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void bta_dm_remname_cback(unsigned char* a);
extern void strncpy(void*, const void*, int);
void bta_dm_disc_remname_cback(unsigned char* a);
#pragma pop
void bta_dm_cancel_rmt_name(void);

extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];
extern void bdcpy(unsigned char*, const unsigned char*);
int bta_dm_authorize_cback_803ED27C(unsigned char* a, int b, const void* c, int d);

void bta_dm_pinname_cback(unsigned short* a);

int bta_dm_link_key_request_cback_803ED534(void);

int bta_dm_new_link_key_cback_803ED53C(unsigned char* a, int b, unsigned char* c, unsigned char* d);

int bta_dm_authentication_complete_cback_803ED5D8(unsigned char* a, int b, unsigned char* c, int d);

void bta_dm_local_addr_cback(void* a);

extern void bta_dm_signal_strength_timer_cback(int a);
void bta_dm_signal_strength(unsigned char* self);

void bta_dm_acl_change_cback(unsigned char* a, int b, int c, int e, unsigned char d);

void bta_dm_disable_conn_down_timer_cback(void);

#pragma global_optimizer off
void bta_dm_rssi_cback(unsigned char* self);

void bta_dm_link_quality_cback(unsigned char* self);

extern unsigned char bta_dm_compress_srvcs[];
extern char lbl_804C9114[];
extern int bdcmp(unsigned char*, unsigned char*);
extern int bta_dm_co_get_compress_memory();
#pragma dont_inline on
int bta_dm_l2cap_server_compress_cback(unsigned char* a, int b, int c);
#pragma dont_inline reset
void bta_dm_keep_acl(unsigned char* self);

void bta_dm_immediate_disable(void);
void bta_dm_immediate_disable(void);

#pragma global_optimizer reset
void bta_dm_reset_complete(void);

void bta_dm_send_hci_reset(void);

int BTA_EnableBluetooth(int a);

void BTA_DisableBluetooth(void);

int BTA_DmIsDeviceUp(void);

void BTA_DmSetDeviceName(void* src);

void BTA_DmSetVisibility(unsigned char a, unsigned char b);

void BTA_DmSearch(void* src, int a, int b);

void BTA_DmSearchCancel(void);

void BTA_DmPinReply(unsigned char* a, int b, unsigned int c, void* d);

#pragma dont_inline on
unsigned char BTA_DmRemoveDevice(void* a);
#pragma dont_inline reset
void BTA_DmSendHciReset(void);

int bta_dm_sm_execute(unsigned short* p);

extern unsigned char *bta_dm_search_st_tbl[];
extern void (*bta_dm_search_action[])(unsigned short *);
int bta_dm_search_sm_execute(unsigned short *p);

#pragma dont_inline on
void bta_dm_init_pm(void);
#pragma dont_inline reset
void bta_dm_disable_pm(void);

void bta_dm_pm_btm_cback(unsigned char* a, unsigned char b, unsigned short c, unsigned char d);

void bta_dm_pm_timer(unsigned char* p);

void bta_hh_disc_cmpl(void);

void bta_hh_api_disc_act(unsigned char* self, unsigned short* o);

#pragma global_optimizer off
void bta_hh_open_act(unsigned char* self, unsigned short* o);
#pragma global_optimizer reset
void bta_hh_data_act(unsigned char* a, unsigned char* b);

void bta_hh_get_dscp_act(int a);

void BTA_HhEnable(unsigned char a, int b);

void BTA_HhDisable(void);

#pragma peephole off
void BTA_HhClose(unsigned short a);
#pragma peephole reset
void BTA_HhOpen(unsigned char* src, unsigned char a, unsigned char b);
#pragma global_optimizer reset
void BTA_HhSendData(unsigned short a, int b);

#pragma peephole off
void BTA_HhAddDev(unsigned char* a, unsigned short b, unsigned char c, unsigned char d, void* e);
#pragma peephole reset
void BTA_HhRemoveDev(unsigned short a);

extern void* GKI_getbuf(int);
extern void* bta_sys_sendmsg(void*);
extern unsigned char lbl_804C9738[];
extern void fn_803EBD30(void**);
void bta_hh_clean_up_kdev(unsigned char* p);

void bta_hh_add_device_to_list(void* obj, unsigned char a1, unsigned short a2, unsigned char* a3, unsigned int a4, unsigned char a5);

int bta_hh_tod_spt(unsigned char* obj, unsigned int id);

extern char lbl_804C9A18[];
void bta_hh_trace_dev_db(void);

#pragma optimize_for_size off
#pragma dont_inline on
void btm_acl_init(void);
#pragma dont_inline reset

unsigned int btm_handle_to_acl_index(unsigned int id);

void btm_acl_removed(void* key);

#pragma dont_inline on
void btm_acl_device_down(void);
#pragma dont_inline reset

void BTM_SetDefaultLinkPolicy(unsigned short v);

#pragma optimize_for_size on
void btm_read_remote_version_complete(unsigned char *p);
#pragma optimize_for_size reset
extern unsigned char btsnd_hcic_disconnect(unsigned short, int);
extern void BTM_DeleteStoredLinkKey(void*, int);
void BTM_SetDefaultLinkSuperTout(unsigned short v);

extern unsigned char lbl_804C9EB8[];
int BTM_IsAclConnectionUp(unsigned char* p);

unsigned short BTM_GetNumAclLinks(void);

unsigned char btm_get_acl_disc_reason_code(void);

unsigned short BTM_GetHCIConnHandle(void* key);

void btm_process_clk_off_comp_evt(unsigned int id, unsigned short v);

void btm_acl_timeout(P80544C58* p);

int BTM_AclRegisterForChanges(int v);

extern void btu_stop_timer(int);
extern unsigned char lbl_804C9F5C[];
void btm_qos_setup_complete(signed char a, short b, unsigned char *p);

int btm_remove_acl(void* key);

int BTM_SecDeleteDevice(void* key);

int BTM_SecReadDevName(void *key);

#pragma dont_inline on
unsigned char* btm_find_dev_by_handle(unsigned int id);

unsigned char* btm_find_dev(void* key);

void btm_dev_init(void);

void btm_db_reset(void);

void BTM_DeviceReset(unsigned int a);

void BTM_SendHciReset(void (*a)(void));

#pragma dont_inline on
int BTM_IsDeviceUp(void);
#pragma dont_inline reset

#pragma global_optimizer off
void btm_read_local_version_complete(unsigned char* p);
#pragma global_optimizer reset
int BTM_SetLocalDeviceName(void* p);

#pragma dont_inline reset
void btm_read_local_name_complete(unsigned char* self);
#pragma global_optimizer reset
#pragma dont_inline reset
int BTM_ReadLocalDeviceAddr(void (*cb)(void*));

void btm_read_local_addr_complete(unsigned char* p);

int BTM_ReadLocalVersion(unsigned short* p);

int BTM_SetDeviceClass(void* p);

void *BTM_ReadDeviceClass(void);

unsigned char* BTM_ReadLocalFeatures(void);

int BTM_RegisterForDeviceStatusNotif(int v);

void btm_vsc_complete(void* src, short a, unsigned long n);

int BTM_RegisterForVSEvents(int v);

void btm_vendor_specific_evt(void* a, void* b);

int BTM_WritePageTimeout(int n);

extern unsigned char lbl_804CA2C8[];
extern unsigned char lbl_804CA2F4[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void btsnd_hcic_write_stored_key(void*, unsigned int, int, int);
int BTM_WriteStoredLinkKey(unsigned int mode, int arg, int flags, void (*callback)(void*));

extern char lbl_804CA320[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void LogMsg_1(const char *);
extern int btsnd_hcic_delete_stored_key(unsigned char *, unsigned char);
void BTM_DeleteStoredLinkKey(void *pv, int flag);

void btm_read_stored_link_key_complete(unsigned char* p);

void btm_write_stored_link_key_complete(unsigned char* p);

void btm_delete_stored_link_key_complete(unsigned char* p);

void btm_report_device_status(void* a);

void btm_discovery_db_init(void);

void btm_discovery_db_reset(void);

void btm_discovery_timeout(void);

int BTM_SetInquiryScanType(int a);

int BTM_SetPageScanType(int n);

int BTM_SetInquiryMode(int n);

#pragma dont_inline on
int BTM_IsInquiryActive(void);

int BTM_CancelRemoteDeviceName(void);

int BTM_IsAclConnectionUp(unsigned char* p);
unsigned char* BTM_InqDbRead(unsigned char* p);

#pragma opt_propagation off
unsigned char* BTM_InqDbFirst(void);
#pragma opt_propagation reset

#pragma dont_inline on
void btm_inq_db_init(void);

int btm_inq_find_bdaddr(unsigned char *key);

#pragma dont_inline reset

void btm_inq_rmt_name_failed(void);

void btm_init(void);

int BTM_PmRegister(int flags, void *idxp, void *cbp);

void fn_803F6E70_tmp(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return;
        btm_cb[*idx * 8 + 0x558] = 0;
        return;
    }
    p = btm_cb;
    for (i = 0; i < 2; i++, p += 8) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return;
                *(void**)(btm_cb + i * 8 + 0x554) = cbp;
            }
            btm_cb[i * 8 + 0x558] = flags;
            *idx = i;
            return;
        }
    }
}

int BTM_ReadPowerMode(void *key, unsigned char *out);

void btm_pm_reset(void);

void btm_pm_sm_alloc(int i);

void btm_pm_proc_cmd_status(int a);

void btm_sco_init(void);

extern void BTM_ChangeEScoLinkParms(unsigned int, unsigned char *, unsigned short, unsigned short);
void btm_sco_connected(unsigned char kind, unsigned char *key, unsigned short id, unsigned char *out);

#pragma global_optimizer reset
int BTM_RemoveSco(unsigned int i);

void btm_remove_sco_links(void *k);

void btm_sco_acl_removed(void *key);

void* btm_route_sco_data(void* p);

int btm_is_sco_active(unsigned int a);

#pragma global_optimizer off
int btm_num_sco_links_active(void);
#pragma global_optimizer reset
int btm_is_sco_active_by_bdaddr(void* mac);

#pragma optimize_for_size on
int BTM_SecRegister(unsigned int* s);
#pragma optimize_for_size reset

#pragma optimize_for_size on
int BTM_SecAddRmtNameNotifyCallback(unsigned int v);
#pragma optimize_for_size reset
extern unsigned char lbl_804CA940[];
extern int btsnd_hcic_write_pin_type(int);
extern int btsnd_hcic_write_auth_enable(unsigned char);
extern int btsnd_hcic_write_encr_mode(int);
#pragma optimize_for_size on
int BTM_SecDeleteRmtNameNotifyCallback(unsigned int id);
#pragma optimize_for_size reset
void BTM_SetPinType(int a, void *b, int c);

void BTM_PINCodeReply(void* self, int b, int c, void* d, void* e);

void btm_sec_init(int v);

void btm_sec_dev_reset(void);

void btm_sec_abort_access_req(unsigned int id);

int btm_sec_is_bonding(unsigned int id);

int btm_sec_disconnect(unsigned int id, int arg);

void btm_sec_pin_code_request_timeout(void);

void btm_sec_update_clock_offset(unsigned int id, unsigned short v);

extern unsigned char btm_sec_execute_procedure(unsigned char *);
extern unsigned char lbl_804CB29C[];
extern void LogMsg_0(int, const char *);
unsigned char btm_sec_collision_timeout(void);

void* btm_read_trusted_mask(void* key);

void btu_hcif_connection_comp_evt(unsigned char *p);

#pragma global_optimizer off
void btu_hcif_connection_request_evt(unsigned char* p);

void btu_hcif_link_key_notification_evt(unsigned char *p);

#pragma global_optimizer reset
void BTE_Init(void);

extern unsigned short SDP_GetLocalDiRecord(unsigned short *, int *);
extern unsigned short SDP_SetLocalDiRecord(unsigned char *, int *);
extern void SDP_AddUuidSequence(unsigned int, unsigned short, int, unsigned short *);
extern int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
int WBT_ExtCreateRecord(void);

extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
void GAP_Init(void);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
#pragma optimize_for_size on
void GAP_Init(void);
#pragma optimize_for_size reset

#pragma push
#pragma optimization_level 2
void gap_conn_init(void);
#pragma pop

extern void btm_cback_803FD850(int, int);
void gap_btm_cback0(int a);

int gap_convert_btm_status(unsigned int param_1);

int btsnd_hcic_inquiry(unsigned char *param_1, unsigned char param_2, unsigned char param_3);

int btsnd_hcic_inq_cancel(void);

#pragma optimize_for_size on
int btsnd_hcic_per_inq_mode(int a, unsigned short b, const unsigned char *c, unsigned char d, unsigned char e);

unsigned char btsnd_hcic_create_conn(unsigned char *k, int a, int b, int c, int d, int e);

unsigned char btsnd_hcic_disconnect(unsigned short a, int b);
#pragma optimize_for_size reset
int btsnd_hcic_add_SCO_conn(int a, unsigned short b);
#pragma scheduling reset
void btsnd_hcic_accept_conn(unsigned char *p, unsigned char *k, unsigned char c);

void btsnd_hcic_reject_conn(unsigned char *p, unsigned char *k, unsigned char c);

int btsnd_hcic_link_key_neg_reply(unsigned char *k);

int btsnd_hcic_pin_code_neg_reply(unsigned char *s);

int btsnd_hcic_change_conn_type(unsigned short a, unsigned short b);

int btsnd_hcic_auth_request(unsigned short a);
#pragma optimize_for_size on
int btsnd_hcic_set_conn_encrypt(unsigned short a, unsigned char b);

int btsnd_hcic_rmt_name_req(unsigned char* k, unsigned char a, unsigned char b, unsigned short c);

#pragma optimize_for_size on
unsigned char btsnd_hcic_rmt_name_req_cancel(void *addr);
#pragma optimize_for_size reset
int btsnd_hcic_rmt_features_req(unsigned short a);
#pragma global_optimizer reset
int btsnd_hcic_rmt_ver_req(unsigned short v);
#pragma optimize_for_size reset
int btsnd_hcic_read_rmt_clk_offset(unsigned short v);

void btsnd_hcic_reject_esco_conn(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_hold_mode(unsigned char *p, int a, int b, unsigned short c);

#pragma schedule on
int btsnd_hcic_sniff_mode(unsigned char *p, int a, int b, int c, int d, unsigned short e);

#pragma global_optimizer reset
int btsnd_hcic_exit_sniff_mode(unsigned char *p, unsigned int value);

int btsnd_hcic_park_mode(unsigned char *p, int a, int b, unsigned int value);

int btsnd_hcic_exit_park_mode(unsigned char *p, unsigned int value);
#pragma global_optimizer off
int btsnd_hcic_switch_role(unsigned char *addr, unsigned char mode);
#pragma global_optimizer reset
int btsnd_hcic_write_policy_set(int first, unsigned short second);

#pragma global_optimizer off
int btsnd_hcic_reset(void);

int btsnd_hcic_write_pin_type(int a);

#pragma global_optimizer reset
void btsnd_hcic_read_stored_key(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_delete_stored_key(unsigned char* k, unsigned char c);
#pragma global_optimizer reset
void btsnd_hcic_write_page_tout(void *buffer, int value);

void btsnd_hcic_write_scan_enable(void *buffer, int value);

void btsnd_hcic_write_pagescan_cfg(unsigned char *p, unsigned int value, unsigned int second);

void btsnd_hcic_write_inqscan_cfg(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_write_auth_enable(unsigned char c);

#pragma optimize_for_size on
int btsnd_hcic_write_encr_mode(int value);
#pragma optimize_for_size reset
void btsnd_hcic_write_dev_class(void *packet, void *data);

void btsnd_hcic_write_auto_flush_tout(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_set_host_buf_size(int a, int b, int c, unsigned int e);

int btsnd_hcic_write_link_super_tout(int a, unsigned int b);

#pragma optimize_for_size on
void btsnd_hcic_write_cur_iac_lap(unsigned char *p, int count, unsigned char *data);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_ver(void);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_features(void);
#pragma schedule reset

#pragma schedule reset
void btsnd_hcic_read_buffer_size(unsigned char *p);

#pragma optimize_for_size on
int btsnd_hcic_read_bd_addr(void);
#pragma optimize_for_size reset
int btsnd_hcic_get_link_quality(unsigned short a);
int btsnd_hcic_read_rssi(unsigned short a);

void btsnd_hcic_write_inqscan_type(void *buffer, int value);

void btsnd_hcic_write_inquiry_mode(void *buffer, int value);

void btsnd_hcic_write_pagescan_type(void *buffer, int value);

extern void rfc_mx_sm_execute(void *, int, unsigned short *);
extern unsigned char hd_cb[];
extern unsigned char hh_cb[];
extern void SDP_InitDiscoveryDb(void *, int, int, void *, int, int);
extern int SDP_ServiceSearchRequest(int, int, int (*)(int, int));
extern void hidd_proc_repage_timeout(void);
void HID_DevInit(void);

int hidd_conn_initiate(void);

void hidd_proc_repage_timeout(void);

void hidd_pm_inact_timeout(void);

extern const char lbl_804CB708[], lbl_804CB720[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char hh_cb[];
void HID_HostInit(void);

extern unsigned int hidh_conn_reg(void);
unsigned int HID_HostRegister(int callback);

extern void btu_stop_timer(int value);
extern unsigned char hidh_conn_disconnect(unsigned int index);
#pragma optimize_for_size on
unsigned char HID_HostRemoveDev(unsigned int id);
#pragma optimize_for_size reset
extern int hidh_conn_initiate(unsigned int);
int HID_HostOpenDev(unsigned int id);

extern unsigned char hidh_conn_disconnect(unsigned int);
#pragma optimize_for_size on
unsigned char HID_HostCloseDev(unsigned int id);

unsigned char hidh_conn_disconnect(unsigned int index);

extern const char lbl_804CBBB8[], lbl_804CBBF0[];
void hidh_l2cif_cong_ind_80402F60(unsigned int id, int on);

#pragma optimize_for_size reset

extern void L2CA_Deregister(int);
void hidh_conn_dereg(void);

extern void l2cu_release_rcb(unsigned char *);
void L2CA_Deregister(int handle);

#pragma global_optimizer off
int L2CA_ConfigReq(void *handle, unsigned char *data);

extern char lbl_804CBFFC[];
extern char lbl_804CC028[];
int L2CA_ConfigRsp(void *arg, unsigned short *data);

#pragma global_optimizer reset
extern unsigned char lbl_804CC054[], lbl_804CC078[];
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
int L2CA_DisconnectReq(void *arg);

extern unsigned char lbl_804CC0A4[], lbl_804CC0C8[];
int L2CA_DisconnectRsp(void *arg);

int L2CA_SetIdleTimeout(int arg, int value, int flag);

unsigned char L2CA_SetTraceLevel(unsigned int v);

int App_MEMalloc();
void L2CA_RegisterCompression(void);

extern void l2c_csm_closed_804044CC(void *, int, void *);
extern void l2c_csm_orig_w4_sec_comp_80404760(void *, int, void *);
extern void l2c_csm_term_w4_sec_comp_804048D0(void *, int, void *);
extern void l2c_csm_w4_l2cap_connect_rsp_80404A38(void *, int, void *);
extern void l2c_csm_w4_l2ca_connect_rsp_80404C7C(void *, int, void *);
extern void l2c_csm_config_80404E54(void *, int, void *);
extern void l2c_csm_open_8040521C(void *, int, void *);
extern void l2c_csm_w4_l2cap_disconnect_rsp_80405478(void *, int, void *);
extern void l2c_csm_w4_l2ca_disconnect_rsp_8040565C(void *, int, void *);
void l2c_csm_execute(void *entry, int event, void *data);

#pragma opt_loop_invariants off
void l2c_link_sec_comp(void *address, int unused, unsigned int enabled);
int l2c_link_hci_disc_comp(unsigned short id, int reason);

int l2c_link_hci_qos_violation(unsigned short id);

void l2c_link_processs_num_bufs(unsigned short v);

#pragma global_optimizer off
int l2cap_link_chk_pkt_end(void);
#pragma global_optimizer reset
void l2c_link_role_changed(void *id, unsigned char value);

void l2c_link_role_change_failed(void);

void l2c_pin_code_request(void *key);

extern void l2c_link_timeout(void *);
extern void l2c_process_held_packets(int);
#pragma global_optimizer off
void l2c_process_timeout(void *message);

extern void l2c_link_adjust_allocation(int, void *);
void *l2cu_allocate_lcb(void *id);

char *l2cu_find_lcb_by_bd_addr(void *key);

char *l2cu_find_lcb_by_handle(unsigned short id);

#pragma global_optimizer reset

unsigned char l2cu_get_conn_role(void);

unsigned char *l2cu_build_header(unsigned short a, int b, int c, int d);

void l2cu_send_peer_connect_req(int param_1);

void l2cu_send_peer_connect_rsp(unsigned char *p, unsigned short a, unsigned short b);

void l2cu_reject_connection(unsigned char *p, int a, int b, unsigned short c);

void WPADControlMotor(int, int);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void GKI_enqueue(void *, void *);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void l2cu_send_peer_disc_rsp(unsigned char *p, int a, int b, unsigned short c);

void l2cu_send_peer_info_rsp(void *self, int flags, unsigned short value);

void *l2cu_find_ccb_by_cid(int owner, void *arg);

#pragma optimize_for_size on
unsigned char *l2cu_allocate_rcb(unsigned short value);
#pragma optimize_for_size reset

void l2cu_release_rcb(unsigned char* p);

extern char lbl_804CDEE8[];
extern char lbl_804CDEF8[];
#pragma global_optimizer off
#pragma optimize_for_size on
unsigned char *l2cu_find_rcb_by_psm(int handle);
#pragma optimize_for_size reset
#pragma global_optimizer reset
void l2cu_process_peer_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_process_our_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_device_reset(void);

extern unsigned char* BTM_ReadLocalFeatures(void);
extern unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btsnd_hcic_create_conn(unsigned char*, int, int, int, int, int);
extern void LogMsg_0(int, const char*);
extern void btu_start_timer(void*, short, int);
extern void l2cu_release_lcb(void*);
extern char lbl_804CD250[];
void l2cu_create_conn_after_switch(void *self);

int l2cu_find_lcb_by_state(int id);

void RFCOMM_Init(void);

void PORT_StartInd(void *self);

#pragma global_optimizer off
void PORT_ControlCnf(unsigned char *self);

void PORT_LineStatusInd(unsigned char *self, unsigned int param_2, unsigned int param_3);

#pragma global_optimizer reset
void PORT_DlcReleaseInd(unsigned char *self, unsigned int index);

void PORT_CloseInd(unsigned int id);

void Port_TimeOutCloseMux(unsigned int id);

extern const char lbl_804CD6A8[];
extern void rfc_check_mcb_active(unsigned char *);
void port_release_port(unsigned char *self);

#pragma global_optimizer off
unsigned char *port_find_mcb_dlci_port(unsigned char *p, unsigned int index);
#pragma global_optimizer reset
unsigned char *port_find_dlci_port(unsigned int id);
#pragma optimize_for_size reset
int port_flow_control_user(unsigned char *entry);

unsigned int port_get_signal_changes(unsigned char *entry, unsigned int old, unsigned int value);

extern void L2CA_Register(int);
extern void RFCOMM_ConnectInd(int, int, unsigned int, unsigned char);
extern void RFCOMM_ConnectCnf(void);
extern void RFCOMM_ConfigInd(void);
extern void RFCOMM_ConfigCnf(void);
extern void RFCOMM_DisconnectInd(void);
extern void RFCOMM_QoSViolationInd(void);
extern void RFCOMM_BufDataInd(void);
extern void RFCOMM_CongestionStatusInd(void);
#pragma global_optimizer off
void rfcomm_l2cap_if_init(void);

void RFCOMM_ConnectInd(int a, int b, unsigned int c, unsigned char d);

#pragma global_optimizer reset
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
void RFCOMM_QoSViolationInd(void);

extern unsigned char rfc_cb[];
extern char lbl_804CA8A8[];
void rfc_save_lcid_mcb(unsigned int v, int i);

void rfc_mx_sm_execute(void* self, int event, unsigned short* data);

extern int _initialized;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern void rfc_mx_sm_execute(void*, int, unsigned short*);
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
void rfc_port_sm_execute(int self, int event, int data);
#pragma global_optimizer reset
void rfc_process_rls(unsigned char *p, int status, unsigned char *event);
#pragma global_optimizer reset
void rfc_process_nsc(void);

void rfc_process_test_rsp(int a, void* b);

void rfc_process_fcon(unsigned char *p, int status);

void rfc_process_fcoff(unsigned char *p, int status);

void rfc_process_l2cap_congestion(unsigned char *p, int mode);

void rfc_set_port_state(unsigned char *out, unsigned char *in);

void RFCOMM_StartRsp(void *self, unsigned short value);

void RFCOMM_DlcEstablishReq(unsigned char *p, unsigned int index);

void RFCOMM_DlcEstablishRsp(unsigned char *self, unsigned int index, int unused, unsigned short status);

extern void rfc_send_pn(char *, int, int, int, int, int);
void RFCOMM_ParNegRsp(char *self, int a, int b, int c, int e);

void RFCOMM_PortNegReq(unsigned char *self, unsigned int index, int mode);

void RFCOMM_PortNegRsp(char *self, int a, int b, int c);

void RFCOMM_ControlReq(unsigned char *self, unsigned int index, int mode);

#pragma global_optimizer off
void RFCOMM_FlowReq(unsigned char *p, unsigned int index, int enabled);
#pragma global_optimizer reset
void RFCOMM_LineStatusReq(unsigned char *p, unsigned int index, unsigned int arg);

extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
void RFCOMM_DlcReleaseReq(unsigned char *p, unsigned int index);

void RFCOMM_DataReq(unsigned char *p, unsigned int index, int event);

#pragma optimize_for_size on
void rfc_send_sabme(unsigned char *entry, unsigned char channel);

#pragma global_optimizer off
void rfc_send_ua(unsigned char *self, unsigned char channel);

void rfc_send_dm(unsigned char *self, unsigned int flag, int level);

#pragma global_optimizer reset
void rfc_send_disc(unsigned char *self, unsigned char channel);

void rfc_send_pn(char *self, int a, int flag, int b, int c, int d);

#pragma optimize_for_size reset
void rfc_send_fcon(unsigned char *self, int flag);

void rfc_send_fcoff(unsigned char *p, int flag);

void rfc_send_rls(unsigned char *p, unsigned int size, int flag, unsigned int config);

void rfc_send_test(unsigned char *p, int flag, unsigned char *packet);

extern const unsigned char rfc_crctable[];
unsigned char rfc_calc_fcs(unsigned short count, const unsigned char *p);

unsigned char rfc_check_fcs(unsigned short count, const unsigned char *p, unsigned char value);

void rfc_release_multiplexer_channel(void *self);

void rfc_timer_start(void *self, int arg);

void rfc_timer_stop(int self);

void rfc_port_timer_start(unsigned char *entry, int ticks);

extern const char lbl_804CDF18[];
extern const char lbl_804CDF3C[];
void rfc_port_timer_stop(unsigned char *entry);

void rfc_check_mcb_active(unsigned char *self);

void rfcomm_process_timeout(unsigned char *timer);

#pragma global_optimizer off
void rfc_sec_check_complete(void* unused, unsigned char* self, unsigned char v);
#pragma global_optimizer reset
void rfc_inc_credit(unsigned char* self, unsigned short v);
#pragma global_optimizer reset
void rfc_dec_credit(unsigned char* self);

void rfc_check_send_cmd(unsigned char *self, int packet);

int SDP_ServiceSearchRequest(int a, int b, int (*c)(int, int));

int SDP_ServiceSearchAttributeRequest(int a, int b, int c);

char *SDP_FindAttributeInRec(char *p, unsigned int id);

#pragma optimize_for_size on
void *SDP_FindServiceInDb(void *self, unsigned id, void *after);
#pragma optimize_for_size reset
extern unsigned char sdp_cb[];
unsigned char SDP_SetTraceLevel(unsigned int v);

unsigned int* sdp_db_find_record(unsigned int key);

unsigned char* sdp_db_find_attr_in_rec(unsigned char* p, unsigned int lo, unsigned int hi);

int SDP_CreateRecord(void);

extern const char lbl_804CE004[];
int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
void SDP_AddUuidSequence(unsigned int a0, unsigned short a1, int count, unsigned short *src);

#pragma global_optimizer off
void sdp_disc_connected(unsigned char *p);

void* add_record(unsigned char* self, void* data);

extern char *sdpu_allocate_ccb();
extern int L2CA_ConfigReq(void *, unsigned char *);
extern char lbl_804CE238[];
void sdp_connect_ind(unsigned char *src, unsigned short id, int a3, void *a4);

void sdp_data_ind(int id, int arg);

extern char lbl_804CE37C[];
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern char lbl_804CE498[];
extern char lbl_804CE4C8[];
extern char lbl_804CE4F0[];
extern void sdpu_release_ccb(unsigned char *);
extern char *sdpu_find_ccb_by_cid(unsigned int);
void sdp_disconnect(unsigned char *self, unsigned short status);

void sdp_disconnect_cfm(int id);

void sdp_conn_timeout(unsigned char *self);

char *sdpu_find_ccb_by_cid(unsigned int id);

#pragma optimize_for_size on
#pragma opt_lifetimes off
char *sdpu_allocate_ccb(void);
#pragma opt_lifetimes reset
#pragma optimize_for_size reset
void sdpu_release_ccb(unsigned char *self);

#pragma global_optimizer off
unsigned char find_uuid_in_seq(unsigned char *p, int size, int a, int b, int depth);
unsigned char sdpu_compare_uuid_arrays(const void *a, unsigned alen, const void *b, unsigned blen);

const unsigned char *sdpu_get_len_from_type(const unsigned char *p, unsigned flags, unsigned *out);

extern const unsigned char sdp_base_uuid[];
int sdpu_is_base_uuid(const unsigned char *arg0);

#pragma global_optimizer reset

unsigned char sdpu_compare_uuid_with_attr(unsigned char *key, unsigned char *entry);

void sdpu_sort_attr_list(unsigned int count, unsigned char *data);

#pragma push
#pragma optimize_for_size on
void USB_LOG(const char *fmt, ...);
#pragma pop
void USB_ERR(const char *fmt, ...);

#pragma global_optimizer reset
int IUSB_CloseLib(void);

void IUSB_WriteIntrMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

#pragma push
#pragma optimize_for_size on
void IUSB_ReadBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

extern void DCFlushRange(void *addr, unsigned long len);
void IUSB_WriteBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

void IUSB_WriteCtrlMsgAsync(int a, int b, int c, int d, int e, unsigned long len, void *buf, int h, int i);

#pragma pop

extern void DEBUGPrint(const char *fmt, ...);
extern const char lbl_804CED34[];
int noAlloc(void);

extern const char lbl_804CED50[];
int noFree(void);

int WPADiManageHandler0(void *arg0, void *arg1);

void WPADInit(void);

void WPADStartFastSimpleSync(void);

void WPADStopSimpleSync(void);

extern int WUDSetSyncSimpleCallback(int);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
void WPADSetSimpleSyncCallback(int value);

void WPADRegisterAllocator(void);

void WPADGetWorkMemorySize(void);

int WUDGetStatus(void);
int WPADGetStatus(void);

unsigned char fn_80418770(int index);

unsigned char WPADGetSensorBarPosition(void);

extern unsigned int _WUDGetDevAddr(unsigned int index);
void setupCallback(int index, int channel);

void WPADiRecvCallback(int index);

void WPADGetAccGravityUnit(int index, int type, unsigned short *out);

extern unsigned char *_wpdcb[];
void DisconnectCallback(int index, int channel);

extern unsigned char _scArray[];
extern unsigned char _scFlush;
extern void WPADControlLed(int, int, void (*)(int, int));
void DisconnectCallback(int, int);
void WPADDisconnect(int index);

int WPADProbe(int index, int* out);

extern char lbl_804CEF6C[];
extern char lbl_804CEF88[];
extern char lbl_804CEFA4[];
int WPADSetSamplingCallback(int idx, int value);

int WPADSetConnectCallback(int idx, int value);

int WPADSetExtensionCallback(int idx, int value);

int WPADGetDataFormat(int index);

int fn_8041D6B8(void *, unsigned int, unsigned char, int);
int fn_80419C34(int index, unsigned int value);

void __infoCallback(int index, int status);

void WPADControlMotor(int index, int enabled);

void WPADEnableMotor(int enable);

extern unsigned int _rumble;
unsigned int WPADIsMotorEnabled(void);

#pragma global_optimizer off
int WPADSaveConfig(void (*callback)(int));
#pragma global_optimizer reset
unsigned int WPADGetLatestIndexInBuf(int index);

void WPADiExcludeButton(void *a);

int WPADIsSpeakerEnabled(int index);

unsigned char WPADGetSpeakerVolume(void);

#pragma global_optimizer off
extern unsigned char _speakerVolume;
void WPADSetSpeakerVolume(unsigned int value);

int IsBusyStream(int index);
int WPADCanSendStreamData(int index);

#pragma global_optimizer reset

extern unsigned char _dpdSensitivity;
unsigned char WPADGetDpdSensitivity(void);

int WPADIsDpdEnabled(int index);

char *l2cu_find_lcb_by_bd_addr(void *);
void l2cu_create_conn_after_switch(void *);
void __dpdCb(int index);

void WPADiClearQueue(unsigned char *p);

#pragma global_optimizer off
int WPADiHIDParser(void *p, unsigned char *event);
#pragma global_optimizer reset
void __a1_3d_data_type(void);

void __a1_unused_report(void);

void DEBUGPrint(const char *fmt, ...);

int App_MEMalloc(void *p);

void App_MEMfree(int a);

void SyncFlushCallback(int a);

void DeleteFlushCallback(int a);

void ShutFlushCallback(int a);

void InitFlushCallback(int a);

extern unsigned char __WUDHandlerStack[];
extern void SyncHandler(void);
int SyncHandler0(void *arg0, void *arg1);

int WUDiTerminateDevice(void);

extern void WUDiRemoveDevice(void *);
int WUDiDeleteDevice(void);

extern void DeleteAllHandler_80425478(void);
int DeleteAllHandler0(void *arg0, void *arg1);

extern void EnableStackHandler(void);
int EnableStackHandler0(void *arg0, void *arg1);

extern void InitHandler(void);
int InitHandler0(void *arg0, void *arg1);

extern unsigned int _readNand;
extern int SCSetBtCmpDevInfoArray(void *);
void ShutdownHandler(void);

extern void ShutdownHandler(void);
int ShutdownHandler0(void *arg0, void *arg1);

void WUDRegisterAllocator(int a, int b);

#pragma dont_inline on
void WUDGetAllocatedMemSize(void);

extern char lbl_804CE37C[], lbl_804CE498[], lbl_804CE4C8[], lbl_804CE4F0[];
int WUDGetStatus(void);

unsigned char WUDGetBufferStatus(void);

#pragma global_optimizer off
void WUDSetSniffMode(int channel, int size);
#pragma global_optimizer reset
int WUDSetSyncSimpleCallback(int value);

extern char lbl_804D0D3C[];
extern char lbl_804D09D4[];
extern char lbl_804D09E4[];
extern char lbl_804D0A08[];
extern void StartSyncDevice(int, int, int, int);
void WUDStartFastSyncSimple(void);

extern const char lbl_804D0D70[];
extern int _abortSync;
extern void BTA_DmSearchCancel(void);
#pragma global_optimizer off
int WUDCancelSyncDevice(void);

#pragma global_optimizer off
int WUDStopSyncSimple(void);
#pragma global_optimizer reset
void *WUDSetHidRecvCallback(void *callback);

void *WUDSetHidConnCallback(void *callback);

void WUDSetVisibility(unsigned char a, unsigned char b);

#pragma global_optimizer reset
void reset_again_cb(void);

extern void BTM_DeviceReset(unsigned int);
extern void BTM_VendorSpecificCommand(unsigned short, unsigned char, unsigned char *, void (*)(int));
extern void reset_again_cb(void);
extern unsigned char patch_install[];
extern unsigned char install_num;
extern unsigned char patch_num;
void install_patch_cb(int a);

void* WUDiGetDevInfo(void* key);

extern int fn_80434B9C(void*, void*);
extern const char lbl_804D1074[];
void* WUDiGetNewDevInfo(void);

int WUDIsBusy(void);

void CleanupCallback(int a);

extern char lbl_804D14A8[];
extern char lbl_804D14C4[];
extern unsigned int _dev_handle_to_bda[];
void WUDDeviceStatusCallback(unsigned int status);

unsigned int _WUDGetDevAddr(unsigned int index);

#pragma global_optimizer off
int _WUDGetQueuedSize(signed char chan);

extern unsigned short _dev_handle_notack_num[];
int _WUDGetNotAckedSize(signed char chan);

#pragma global_optimizer reset
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
unsigned char _WUDGetLinkNumber(void);

#pragma global_optimizer off
void bta_hh_co_data(int event, void *data, int length, int a, int b, int status);

void bta_hh_co_open(void);

void bta_hh_co_close(void);

#pragma global_optimizer reset
int bta_dm_co_get_compress_memory(void);

void WUD_DEBUGPrint(const char *fmt, ...);

extern unsigned char lbl_805526E8[];
extern void fn_804293FC(int, void*, int);
void fn_804293EC(int a);

#pragma fp_contract off
void fn_8042957C(int index, float x, float y);
#pragma fp_contract reset
void fn_8042960C(int i, float a, float b);

extern unsigned char lbl_80552988[];
void fn_80429628(int i, float a, float b);

void fn_80429644(int i, float a, float b);

void fn_80429660(int idx, float a, float b);

#pragma fp_contract off
void fn_804299E4(unsigned char *self, float *value, float target);
#pragma fp_contract reset
extern float lbl_805574C0;
extern float kp_err_dist_min;
extern float kp_dist_vv1;
void fn_8042C2F8(void);

#pragma fp_contract reset

void fn_8042C398(int param_1);

void fn_8042C3B4(int i);

void fn_8042C6A8(int index, int result);

int TPLGet(unsigned char* p, unsigned int idx);

extern float lbl_805574C0, kp_err_dist_min, kp_dist_vv1;
extern const float lbl_8055F7CC;
extern const char lbl_80557520[];
extern const char lbl_804D1B08[];
extern const char lbl_80557520[8];
int ARCInitHandle(unsigned int *data, unsigned int *archive);

int ARCFastOpen(unsigned int *archive, int index, unsigned int *entry);

int ARCGetStartAddrInMem(unsigned int* p);

unsigned int ARCGetLength(const unsigned int *words);

int ARCClose(void);

int ARCChangeDir(unsigned char* p);

int ARCOpenDir(unsigned char *p, int a2, int *out);

int ARCReadDir(int* p, int* out);

int ARCCloseDir(void);

int THPInit(void);

void init__Q210homebutton15FrameControllerFifff(unsigned char *p, int mode, float a, float b, float c)
{
    float value;
    *(int *)(p + 0x18) = mode;
    *(float *)(p + 4) = a;
    *(float *)(p + 8) = b;
    *(float *)(p + 0x10) = c;
    *(int *)(p + 0x14) = 0;
    p[0x1c] = 0;
    if (mode == 1)
        value = (float)(double)a;
    else
        value = (float)(double)b;
    *(float *)(p + 0xc) = value;
}

void initFrame__Q210homebutton15FrameControllerFv(unsigned char *self)
{
    float f;

    if (*(int *)(self + 0x18) == 1) {
        f = *(float *)(self + 4);
    } else {
        f = *(float *)(self + 8);
    }
    *(float *)(self + 0xc) = f;
}

extern const float lbl_804959B8[];
void calc__Q210homebutton15FrameControllerFv(char *self)
{
    if (*(int *)(self + 0x14) == 1) {
        switch (*(int *)(self + 0x18)) {
        case 0:
            *(float *)(self + 0xc) += *(float *)(self + 0x10);
            if (*(float *)(self + 0xc) <= *(float *)(self + 4)) {
                return;
            }
            *(float *)(self + 0xc) = *(float *)(self + 4);
            *(int *)(self + 0x14) = 0;
            return;
        case 1:
            *(float *)(self + 0xc) -= *(float *)(self + 0x10);
            if (*(float *)(self + 0xc) >= *(float *)(self + 8)) {
                return;
            }
            *(float *)(self + 0xc) = *(float *)(self + 8);
            *(int *)(self + 0x14) = 0;
            return;
        case 2:
            *(float *)(self + 0xc) += *(float *)(self + 0x10);
            if (*(float *)(self + 0xc) <= *(float *)(self + 4)) {
                return;
            }
            *(float *)(self + 0xc) = *(float *)(self + 0xc) - (*(float *)(self + 4) - *(float *)(self + 8));
            return;
        case 3:
            if (*(unsigned char *)(self + 0x1c) == 0) {
                *(float *)(self + 0xc) += *(float *)(self + 0x10);
                if (*(float *)(self + 0xc) > *(float *)(self + 4) - lbl_804959B8[0]) {
                    return;
                }
                *(float *)(self + 0xc) = *(float *)(self + 4) - lbl_804959B8[0];
                *(unsigned char *)(self + 0x1c) = 1;
                return;
            }
            *(float *)(self + 0xc) -= *(float *)(self + 0x10);
            if (*(float *)(self + 0xc) >= *(float *)(self + 8)) {
                return;
            }
            *(float *)(self + 0xc) = *(float *)(self + 8);
            *(unsigned char *)(self + 0x1c) = 0;
            return;
        }
    }
}

extern char __vt__Q210homebutton18GroupAnmController[];
void __ct__Q210homebutton18GroupAnmControllerFv(void **o) {
    o[8] = 0;
    o[0] = __vt__Q210homebutton18GroupAnmController;
    o[9] = 0;
}

void *__dt__Q210homebutton18GroupAnmControllerFv(void *p, int f)
{
    if (p != 0 && f > 0)
        __dl__FPv(p);
    return p;
}

void do_calc__Q210homebutton18GroupAnmControllerFv(char* self)
{
    int flag;
    char* list;
    char* node;
    char* end;
    void*** obj;
    if (*(int*)(self + 0x14) == 1) {
        void (*fn)(char*) = (void (*)(char*))(*(void***)self)[3];
        fn(self);
        *(float*)(*(int*)(self + 0x24) + 0x10) = *(float*)(self + 0xc);
        flag = 1;
    } else {
        flag = 0;
    }
    list = *(char**)(self + 0x20);
    node = *(char**)(list + 0x10);
    end = list + 0x10;
    while (node != end) {
        obj = *(void****)(node + 8);
        ((void (*)(void***, void*, int, int))(*obj)[0x58 / 4])(obj, *(void**)(self + 0x24), flag, 0);
        node = *(char**)(node);
    }
}

#pragma push
#pragma cplusplus on
extern "C" int fn_8043137C(unsigned char *self, int arg, float a, float b, int flags)
{
    int result = 0;

    if (((int (*)(unsigned char *))(*(void ***)self)[1])(self) != 0) {
        if (((int (*)(unsigned char *, float, float))(*(void ***)self)[0x17])(self, a, b) != 0) {
            if (((int (*)(unsigned char *, int))(*(void ***)self)[9])(self, arg) != 0) {
                ((void (*)(unsigned char *, float, float))(*(void ***)self)[0xe])(self, a, b);
                ((int (*)(unsigned char *))(*(void ***)self)[8])(self);
                ((void (*)(unsigned char *, int, int, int))(*(void ***)self)[0xd])(
                    self, ((int (*)(unsigned char *, int))(*(void ***)self)[9])(self, 0), 3, flags);
            } else {
                ((void (*)(unsigned char *, int, int))(*(void ***)self)[0xa])(self, arg, 1);
                ((void (*)(unsigned char *))(*(void ***)self)[0xb])(self);
                ((int (*)(unsigned char *))(*(void ***)self)[8])(self);
                ((void (*)(unsigned char *, int, int, int))(*(void ***)self)[0xd])(
                    self, ((int (*)(unsigned char *, int))(*(void ***)self)[9])(self, 0), 1, flags);
                result = 1;
            }
        }
    }
    if (result == 0 && ((int (*)(unsigned char *, int))(*(void ***)self)[9])(self, arg) != 0) {
        ((void (*)(unsigned char *, int, int))(*(void ***)self)[0xa])(self, arg, 0);
        ((void (*)(unsigned char *))(*(void ***)self)[0xc])(self);
        ((int (*)(unsigned char *))(*(void ***)self)[8])(self);
        ((void (*)(unsigned char *, int, int, int))(*(void ***)self)[0xd])(
            self, ((int (*)(unsigned char *, int))(*(void ***)self)[9])(self, 0), 2, flags);
    }
    return result;
}
#pragma pop

int isVisible__Q310homebutton3gui9ComponentFv(void)
{
    return 0x1;
}

extern unsigned char* lbl_80557408;
extern unsigned char lbl_804C9A9C[];
unsigned char isPointed__Q310homebutton3gui9ComponentFi(unsigned char* p, int n)
{
    return *(p + n + 4);
}

void onMove__Q310homebutton3gui9ComponentFff(void)
{
}

#pragma global_optimizer off
void onEvent__Q310homebutton3gui7ManagerFUlUlPv(void *self) {
    void **volatile *p = (void ***)((char *)self + 4);
    void **obj = *p;
    if (obj == 0) return;
    ((void (*)(void *))(*(void ** volatile *)obj)[2])(obj);
}
void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void)
{
}

int getID__Q310homebutton3gui9ComponentFv(char* p) {
    return *(int*)(p + 0x20);
}

void setPointed__Q310homebutton3gui9ComponentFib(int param_1, int param_2, unsigned char param_3)
{
    *(unsigned char *)(param_1 + param_2 + 4) = param_3;
}

extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb();
extern void bta_dm_inq_cmpl_cb();
void onPoint__Q310homebutton3gui9ComponentFv(void)
{
}

void offPoint__Q310homebutton3gui9ComponentFv(void)
{
}

void *__dt__Q310homebutton3gui7ManagerFv(unsigned char *p, int flag)
{
    void *node;
    void *heap;
    if (p) {
        *(void **)p = __vt__Q310homebutton3gui7Manager;
        node = fn_8044A060(p + 8, 0);
        while (node) {
            fn_80449FF4(p + 8, node);
            heap = *(void **)(p + 0x14);
            if (heap)
                MEMFreeToAllocator(heap, node);
            else
                __dl__FPv(node);
            node = fn_8044A060(p + 8, 0);
        }
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}

#pragma optimize_for_size on
void init__Q310homebutton3gui7ManagerFv(unsigned char *p)
{
    unsigned int i;
    void *obj;
    for (i = 0; i < *(unsigned short *)(p + 0x10); i++) {
        obj = ((void **)fn_8044A080(p + 8, (unsigned short)i))[1];
        ((void (*)(void *))(*(void ***)obj)[3])(obj);
    }
}
#pragma optimize_for_size reset
void init__Q310homebutton3gui9ComponentFv(unsigned char *p)
{
    p[0x18] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
}

extern void *fn_800733C4(int);
extern void fn_80449F84(void *, void *);
static inline int find80437E80(unsigned int *table, int key, int val)
{
    int i;
    for (i = 0; i < 0x25; i++, table += 4) {
        if ((int)table[0] == key && (int)table[1] == val)
            return i;
    }
    return -1;
}
#pragma push
#pragma cplusplus on
extern "C" int MEMAllocFromAllocator(void *, int);
extern "C" void *fn_800733C4(int);
extern "C" void fn_80449F84(void *, void *);
extern "C" void addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(char *self, GuiComponent8043 *obj)
{
    int id = obj->getId();
    void **node;

    obj->setManager(self);
    if (*(int *)(self + 0x14) != 0) {
        node = (void **)MEMAllocFromAllocator(*(void **)(self + 0x14), 0x10);
        if (node != 0) {
            node[0] = (void *)id;
            node[1] = obj;
        }
        fn_80449F84(self + 8, node);
    } else {
        node = (void **)fn_800733C4(0x10);
        if (node != 0) {
            node[0] = (void *)id;
            node[1] = obj;
        }
        fn_80449F84(self + 8, node);
    }
}
#pragma pop
void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(void* self, unsigned int v)
{
    *(unsigned int*)((char*)self + 0x28) = v;
}

void fn_804317F8(unsigned char *p, void *obj)
{
    void **node;
    void *heap;
    for (node = fn_8044A060(p + 8, 0); node; node = fn_8044A060(p + 8, node)) {
        if (node[1] == obj)
            break;
    }
    fn_80449FF4(p + 8, node);
    heap = *(void **)(p + 0x14);
    if (heap)
        MEMFreeToAllocator(heap, node);
    else
        __dl__FPv(node);
}

unsigned int getComponent__Q310homebutton3gui7ManagerFUl(unsigned char *p, int index)
{
    return ((unsigned int *)fn_8044A080(p + 8, (unsigned short)index))[1];
}

unsigned char isTriggerTarger__Q310homebutton3gui9ComponentFv(unsigned char* p)
{
    return p[0x24];
}

void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(void *state, unsigned int mask, float *position)
{
    unsigned char *p = state;
    float *out = (float *)(p + 0xc);
    if (!(mask & *(unsigned int *)(p + 0x1c)))
        return;
    out[0] = position[0];
    out[1] = position[1];
    out[2] = position[2];
    p[0x18] = 1;
}

void *fn_80431BE0(unsigned char *obj);
void *fn_80431CD0(unsigned char *obj, int owned);
void *fn_80431CE0(unsigned char *obj);
extern unsigned int lbl_80554210[];
extern unsigned int lbl_80554220[];
extern unsigned int lbl_804D1DE8[];
extern unsigned int lbl_804D1C30[];
extern int fn_80431B74(unsigned int *obj, int flag);
void fn_80431CC8();
#pragma push
#pragma cplusplus on
static inline unsigned int typecheck(unsigned int *obj, unsigned int *type)
{
    unsigned int *p;
    for (p = obj; p != 0; p = (unsigned int *)*p) {
        if (p == type)
            return 1;
    }
    return 0;
}
#pragma pop
void calc__Q310homebutton3gui7ManagerFv(unsigned char* self)
{
    unsigned int i;
    void*** obj;
    for (i = 0; i < *(unsigned short*)(self + 0x10); i++) {
        obj = *(void****)((char*)fn_8044A080(self + 8, (unsigned short)i) + 4);
        ((void (*)(void***))(*obj)[4])(obj);
    }
}
#pragma frame_pointer reset
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
void calc__Q310homebutton3gui9InterfaceFv(void)
{
}

#pragma push
#pragma cplusplus on
extern "C" void draw__Q310homebutton3gui7ManagerFv(unsigned char *p)
{
    unsigned int i;
    void *obj;
    for (i = 0; i < *(unsigned short *)(p + 0x10); i++) {
        obj = ((void **)fn_8044A080(p + 8, (unsigned short)i))[1];
        ((GuiComponent8043 *)obj)->vf4();
    }
}
#pragma pop
extern void bta_dm_discover_next_device(void);
extern unsigned char lbl_804C90A0[];
void draw__Q310homebutton3gui9InterfaceFv(void)
{
}

#pragma push
#pragma cplusplus on
extern "C" void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(unsigned char *p, void *arg)
{
    unsigned int i;
    void *obj;
    for (i = 0; i < *(unsigned short *)(p + 0x10); i++) {
        obj = ((void **)fn_8044A080(p + 8, (unsigned short)i))[1];
        ((GuiComponent8043 *)obj)->vf18(arg);
    }
}
#pragma pop
void setTriggerTarget__Q310homebutton3gui9ComponentFb(unsigned char* p, unsigned char v) {
    p[0x24] = v;
}

extern unsigned char __vt__Q310homebutton3gui11PaneManager[];
void *__dt__Q310homebutton3gui11PaneManagerFv(unsigned char *p, int flag)
{
    void *node;
    if (p) {
        *(void **)p = __vt__Q310homebutton3gui11PaneManager;
        for (node = fn_8044A060(p + 0x18, 0); node; node = fn_8044A060(p + 0x18, 0)) {
            fn_80449FF4(p + 0x18, node);
            if (*(void **)(p + 0x14)) {
                MEMFreeToAllocator(*(void **)(p + 0x14), *(void **)((char *)node + 4));
                MEMFreeToAllocator(*(void **)(p + 0x14), node);
            } else {
                void *o = *(void **)((char *)node + 4);
                if (o != 0)
                    ((void (*)(void *, int))(*(void ***)o)[7])(o, 1);
                __dl__FPv(node);
            }
        }
        if (p) {
            *(void **)p = __vt__Q310homebutton3gui7Manager;
            for (node = fn_8044A060(p + 8, 0); node; node = fn_8044A060(p + 8, 0)) {
                fn_80449FF4(p + 8, node);
                if (*(void **)(p + 0x14))
                    MEMFreeToAllocator(*(void **)(p + 0x14), node);
                else
                    __dl__FPv(node);
            }
        }
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}

void *__dt__Q310homebutton3gui13PaneComponentFv(void *p, int f) {
    if (p != 0 && f > 0) __dl__FPv(p);
    return p;
}

void *__dt__Q310homebutton3gui9ComponentFv(void *p, int f)
{
    if (p != 0 && f > 0)
        __dl__FPv(p);
    return p;
}

extern unsigned int lbl_80553FF0[];
#pragma push
#pragma cplusplus on
extern "C" void fn_80431DCC(void *self, const unsigned char *arg)
{
    unsigned char *data;
    lbl_80553FF0[0] = 0;
    data = *(unsigned char **)(arg + 0x10);
    ((GuiComponent8043 *)self)->vf21(data + 0x10);
}
extern "C" void fn_80431DF0(void **o, unsigned char *a) {
    ((GuiComponent8043 *)o)->vf21(*(unsigned char **)(a + 0x10) + 0x10);
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80431E08(unsigned char *self, char *arg)
{
    char *node;
    char *end = arg + 4;

    for (node = *(char **)(arg + 4); node != end; node = *(char **)node) {
        unsigned char *obj = (unsigned char *)MEMAllocFromAllocator(*(void **)(self + 0x14), 0x30);
        unsigned int *info;
        if (obj != 0)
            obj = (unsigned char *)fn_80431CE0(obj);
        info = (unsigned int *)MEMAllocFromAllocator(*(void **)(self + 0x14), 0x10);
        if (info != 0) {
            info[0] = (unsigned int)(node - 4);
            info[1] = (unsigned int)obj;
        }
        fn_80449F84(self + 0x18, info);
        lbl_80553FF0[0] = lbl_80553FF0[0] + 1;
        (*(void (**)(unsigned char *, unsigned int *))(*(unsigned char **)obj + 0x60))(obj, info);
        (*(void (**)(unsigned int *))(*(unsigned int **)info + 0xc))(info);
        info = typecheck(info, lbl_80554210) ? info : 0;
        if (info != 0) {
            (*(void (**)(unsigned char *, int))(*(unsigned char **)obj + 0x50))(obj, 1);
            (*(void (**)(unsigned int *))(*(unsigned int **)info + 0xc))(info);
        }
        info = typecheck(info, lbl_80554220) ? info : 0;
        if (info != 0) {
            (*(void (**)(unsigned char *, int))(*(unsigned char **)obj + 0x50))(obj, 1);
            (*(void (**)(unsigned char *, unsigned char *))(*(unsigned char **)self + 0x20))(self, obj);
        }
        (*(void (**)(unsigned char *, unsigned int *))(*(unsigned char **)self + 0x5c))(self, info + 4);
    }
}
#pragma pop

#pragma pop
void fn_80432098(int a, int b) {
    *(int*)(a + 0x2c) = b;
}

extern char lbl_80554208[];
void *fn_804320A0(void)
{
    return lbl_80554208;
}

extern unsigned int btm_esco_defaults[];
#pragma push
#pragma cplusplus on
extern "C" void fn_804320AC(int **o, unsigned char *a)
{
    ((GuiComponent8043 *)o)->vf22(*(unsigned char **)(a + 0x10) + 0x10);
}

extern void MEMFreeToAllocator(void *, void *);
#pragma push
#pragma cplusplus on
extern "C" void fn_804320C4(char *self, char *arg)
{
    char *node = *(char **)(arg + 4);
    char *end = arg + 4;
    char *cur;
    char *target;
    char *o;

    goto top;
    do {
        for (cur = (char *)fn_8044A060(self + 0x18, 0), target = node - 4;; cur = (char *)fn_8044A060(self + 0x18, cur)) {
            if (*(char **)cur == target)
                break;
            if (cur == 0)
                goto next;
        }
        ((void (*)(char *, char *))((void **)*(void **)self)[9])(self, *(char **)(cur + 4));
        fn_80449FF4(self + 0x18, cur);
        lbl_80553FF0[0] = lbl_80553FF0[0] - 1;
        if (*(*(char ***)(self + 0x14)) != 0) {
            MEMFreeToAllocator(*(void **)(self + 0x14), *(void **)(cur + 4));
            MEMFreeToAllocator(*(void **)(self + 0x14), cur);
        } else {
            o = *(char **)(cur + 4);
            if (o != 0)
                ((void (*)(char *, int))((void **)*(void **)o)[7])(o, 1);
            __dl__FPv(cur);
        }
        ((void (*)(char *, char *))((void **)*(void **)self)[0x18])(self, node + 8);
    next:
        node = *(char **)node;
    top:;
    } while (node != end);
}
#pragma pop

#pragma pop
unsigned int fn_804321E0(unsigned char *self, unsigned int key)
{
    unsigned int i;
    unsigned int *entry;
    for (i = 0; i < *(unsigned short *)(self + 0x10); ++i) {
        entry = fn_8044A080(self + 0x18, (unsigned short)i);
        if (entry[0] == key)
            return entry[1];
    }
    return 0;
}

#pragma push
#pragma optimization_level 4
#pragma peephole on
void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(unsigned char *self, int arg)
{
    extern char lbl_805541D0[];
    void *obj;
    void *target = lbl_805541D0;
    unsigned int i;
    for (i = 0; i < *(unsigned short *)(self + 0x10); i++) {
        void **entry = fn_8044A080(self + 0x18, (unsigned short)i);
        void *type;
        int found;
        void **vtable;
        obj = entry[0];
        vtable = *(void ***)obj;
        type = ((void *(*)(void *))vtable[3])(obj);
        while (type) {
            if (type == target) {
                found = 1;
                goto checked;
            }
            type = *(void **)type;
        }
        found = 0;
checked:
        obj = found ? obj : 0;
        if (obj != 0) {
            void *component = entry[1];
            vtable = *(void ***)component;
            ((void (*)(void *, int))vtable[0x14])(component, arg);
        }
    }
}

extern float lbl_804959C0[];
extern float lbl_804959CC[];
void PSMTXInverse(void *, void *);
void PSMTXMultVec(void *, void *, void *);
void fn_80443138(void *, void *, void *);
int fn_80432328(unsigned char *self, float f1, float f2)
{
    unsigned char *obj;
    int r;
    float pos[4];
    float v1[4];
    float out[4];
    float m[16];
    float v2[4];

    obj = *(unsigned char **)(self + 0x28);
    if (obj == 0)
        return 0;
    r = (*(int (**)(unsigned char *))(*(unsigned char **)obj + 0x50))(obj);
    if (r == 0)
        return 0;
    PSMTXInverse((void *)(*(unsigned char **)(self + 0x2c) + 0x84), m);
    pos[0] = f1;
    pos[1] = f2;
    pos[2] = lbl_804959C0[0];
    pos[3] = lbl_804959C0[0];
    PSMTXMultVec(m, pos, pos + 4);
    fn_80443138(v1, *(void **)(self + 0x2c), (void *)r);
    if (v1[0] <= pos[4] && pos[4] <= v1[1] && v1[2] <= pos[5] && pos[5] <= v1[3])
        return 1;
    return 0;
}

#pragma pop

int getDrawInfo__Q310homebutton3gui11PaneManagerFv(char* p) {
    return *(int*)(p + 0x24);
}

void fn_8043245C(unsigned char *self)
{
    unsigned char *obj;
    unsigned char *info;
    unsigned char color[4];
    float f;
    float x;
    float w, h;

    obj = *(unsigned char **)(self + 0x28);
    if (((int (*)(void *))(*(void ***)obj)[0x14])(obj) == 0)
        return;
    info = *(unsigned char **)(self + 0x2c);
    color[0] = *((unsigned char *)lbl_804959C0 + 4);
    color[1] = *((unsigned char *)lbl_804959C0 + 5);
    color[2] = *((unsigned char *)lbl_804959C0 + 6);
    color[3] = *((unsigned char *)lbl_804959C0 + 7);
    f = *(float *)(info + 0x4c);
    x = *(float *)(info + 0x50);
    w = *(float *)(info + 0x90);
    h = *(float *)(info + 0xa0);
    if (*(unsigned char *)(self + 0x4) != 0) {
        color[0] = 0;
        color[2] = 0xff;
    }
    drawLine___Q210homebutton3guiFfffffUcR8_GXColor(
        w - f * lbl_804959C0[2], x - x * lbl_804959C0[2], w + f * lbl_804959C0[2], x - x * lbl_804959C0[2],
        *(unsigned char *)((char *)lbl_804959C0 + 0), color);
    drawLine___Q210homebutton3guiFfffffUcR8_GXColor(
        w + f * lbl_804959C0[2], x - x * lbl_804959C0[2], w + f * lbl_804959C0[2], x + x * lbl_804959C0[2],
        *(unsigned char *)((char *)lbl_804959C0 + 0), color);
    drawLine___Q210homebutton3guiFfffffUcR8_GXColor(
        w + f * lbl_804959C0[2], x + x * lbl_804959C0[2], w - f * lbl_804959C0[2], x + x * lbl_804959C0[2],
        *(unsigned char *)((char *)lbl_804959C0 + 0), color);
    drawLine___Q210homebutton3guiFfffffUcR8_GXColor(
        w - f * lbl_804959C0[2], x + x * lbl_804959C0[2], w - f * lbl_804959C0[2], x - x * lbl_804959C0[2],
        *(unsigned char *)((char *)lbl_804959C0 + 0), color);
}

unsigned char fn_804326FC(void *);
int fn_80432708(int *);
extern unsigned char fn_804326FC(void *);
int fn_804325FC(void *arg0)
{
    void *p;
    if (!(*(unsigned char *)((char *)arg0 + 0xcf) & 1)) return 0;
    p = *(void **)((char *)arg0 + 0xc);
    if (p == 0) return 1;
    if (!(*(unsigned char *)((char *)p + 0xcf) & 1)) return 0;
    p = *(void **)((char *)p + 0xc);
    if (p == 0) return 1;
    if (!(*(unsigned char *)((char *)p + 0xcf) & 1)) return 0;
    p = *(void **)((char *)p + 0xc);
    if (p == 0) return 1;
    if (!(*(unsigned char *)((char *)p + 0xcf) & 1)) return 0;
    p = *(void **)((char *)p + 0xc);
    if (p == 0) return 1;
    if ((int)fn_804326FC(p) == 0) return 0;
    if (fn_80432708(p) == 0) return 1;
    return fn_804325FC((void *)fn_80432708(p));
}

unsigned char fn_804326FC(void* p)
{
    return *(unsigned char*)((char*)p + 0xcf) & 1;
}

int fn_80432708(int* p) {
    return p[3];
}

int isVisible__Q310homebutton3gui13PaneComponentFv(int param_1)
{
  unsigned char *new_var;
  int iVar1;
  if (((*((unsigned char *) ((*((int *) (param_1 + 0x2c))) + 0xcf))) & 1) == 0)
  {
    return 0;
  }
  iVar1 = *((int *) ((*((int *) (param_1 + 0x2c))) + 0xc));
  if (iVar1 == 0)
  {
    return 1;
  }
  if (((*((unsigned char *) (iVar1 + 0xcf))) & 1) == 0)
  {
    return 0;
  }
  iVar1 = *((int *) (iVar1 + 0xc));
  if (iVar1 == 0)
  {
    return 1;
  }
  if (((*((unsigned char *) (iVar1 + 0xcf))) & 1) == 0)
  {
    return 0;
  }
  iVar1 = *((int *) (iVar1 + 0xc));
  if (iVar1 == 0)
  {
    return 1;
  }
  if (((*((unsigned char *) (iVar1 + 0xcf))) & 1) == 0)
  {
    return 0;
  }
  iVar1 = *((int *) (iVar1 + 0xc));
  new_var = (unsigned char *) (iVar1 + 0xcf);
  if (iVar1 == 0)
  {
    return 1;
  }
  if (((*new_var) & 1) == 0)
  {
    return 0;
  }
  if ((*((int *) (iVar1 + 0xc))) == 0)
  {
    return 1;
  }
  return fn_804325FC((void *) (*((int *) (iVar1 + 0xc))));
}

void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void) {
}

void create__Q310homebutton3gui9InterfaceFv(void) {}

int update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void)
{
    return 0x0;
}

void setDraggingButton__Q310homebutton3gui9ComponentFUl(void* self, int value) {
    *(int*)((char*)self + 0x1C) = value;
}

void onDrag__Q310homebutton3gui9ComponentFff(void) {
}

int getPane__Q310homebutton3gui13PaneComponentFv(char *p) { return *(int *)(p + 0x2c); }

#pragma push
#pragma cplusplus on
extern "C" void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(void **self, void ***obj)
{
    self[1] = obj;
    if (obj != 0) {
        ((GuiEventHandler8043 *)obj)->setManager(self);
    }
}
#pragma pop
void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(int* p, int v) {
    p[1] = v;
}

int update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void)
{
    return 0x0;
}

void fn_80432844(void *self, void *arg) {
    *(void **)((char *)self + 0x24) = arg;
}

void fn_80432960(int chan, int type)
{
    extern unsigned char *sThis__Q210homebutton10Controller[];
    extern unsigned char lbl_805540C0[];
    extern void WPADControlSpeaker(void *, int, void (*)(void));
    extern void OSSetAlarmUserData(void *, int);
    extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
    extern void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void);
    void (*cb)(int, int);
    switch (type) {
    case 0xff: {
        unsigned char *state = sThis__Q210homebutton10Controller[chan];
        int index = *(int *)state;
        if (WPADIsSpeakerEnabled(index)) {
            void *alarm;
            WPADControlSpeaker((void *)index, 2, 0);
            alarm = lbl_805540C0 + index * 0x30;
            OSSetAlarmUserData(alarm, index);
            OSCancelAlarm(alarm);
            OSSetAlarm(alarm, (*(unsigned long *)0x800000F8 >> 2) / 1000 * 1000,
                       (void (*)(void *, void *))soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext);
            state[0x41] = 1;
        }
        break;
    }
    }
    cb = *(void (**)(int, int))(sThis__Q210homebutton10Controller[chan] + 0x28);
    if (cb) cb(chan, type);
}

void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void)
{
    extern void OSGetAlarmUserData(void);
    extern unsigned char *sThis__Q210homebutton10Controller[];
    extern void WPADControlSpeaker(void *, int, void (*)(void));
    unsigned char *state;
    int index;
    state = sThis__Q210homebutton10Controller[((int (*)(void))OSGetAlarmUserData)()];
    index = *(int *)state;
    if (WPADIsSpeakerEnabled(index))
        WPADControlSpeaker((void *)index, 3, 0);
    state[0x41] = 0;
}

#pragma global_optimizer off
unsigned char *fn_80432ADC(unsigned char *self, int index, int value)
{
    extern const float lbl_804959D0[];
    extern void OSCreateAlarm(void *);
    
    int offset;
    *(int *)self = index;
    self[0x1c] = 0;
    *(float *)(self + 4) = lbl_804959D0[0];
    *(int *)(self + 0x20) = value;
    *(int *)(self + 0x24) = 0;
    *(int *)(self + 0x28) = 0;
    self[0x40] = 0;
    self[0x41] = 0;
    self[0x44] = 1;
    if (index < 4) {
        offset = index * 0x30;
        sBatteryFlag__Q210homebutton10Controller[index] = 0;
        OSCreateAlarm((sBatteryFlag__Q210homebutton10Controller + 8) + offset);
        OSCreateAlarm((sBatteryFlag__Q210homebutton10Controller + 0xc8) + offset);
        ((unsigned char **)(sBatteryFlag__Q210homebutton10Controller + 0x188))[index] = self;
    }
    return self;
}

extern void fn_8043284C(void);
extern void fn_80432960(int, int);
void fn_80432B98(int *self)
{
    int type;
    self[9] = WPADSetConnectCallback(self[0], (int)fn_8043284C);
    self[10] = WPADSetExtensionCallback(self[0], (int)fn_80432960);
    ((unsigned char *)self)[0x44] = 1;
    switch (WPADProbe(self[0], &type)) {
    case 0:
        ((unsigned char *)self)[0x40] = 1;
        break;
    case -1:
        ((unsigned char *)self)[0x40] = 0;
        break;
    }
}

void setKpad__Q210homebutton10ControllerFPC11HBMKPadDatab(unsigned char *self, unsigned char *data, int unused)
{
    if (*(unsigned char **)data != 0) {
        unsigned char *pad = *(unsigned char **)data;
        if (unused == 0) {
            if (pad[0x5c] == 2 && *(unsigned int *)(data + 0xc) == 2) {
                *(float *)(self + 8) = *(float *)(data + 4);
                *(float *)(self + 0xc) = *(float *)(data + 8);
            }
        } else {
            *(float *)(self + 8) = *(float *)(pad + 0x20);
            *(float *)(self + 0xc) = *(float *)(pad + 0x24);
            *(unsigned int *)(self + 0x10) = *(unsigned int *)(pad + 4);
            *(unsigned int *)(self + 0x14) = *(unsigned int *)(pad + 0);
            *(unsigned int *)(self + 0x18) = *(unsigned int *)(pad + 8);
            if (pad[0x5c] == 2 && *(unsigned int *)(data + 0xc) == 2) {
                unsigned int u0 = *(unsigned int *)(pad + 0x60);
                unsigned int u1 = *(unsigned int *)(pad + 0x64);
                unsigned int u2 = *(unsigned int *)(pad + 0x68);
                if (u0 & 0x800) *(unsigned int *)(self + 0x14) |= 0x800;
                if (u1 & 0x800) *(unsigned int *)(self + 0x10) |= 0x800;
                if (u2 & 0x800) *(unsigned int *)(self + 0x18) |= 0x800;
                if (u0 & 0x10) *(unsigned int *)(self + 0x14) |= 0x10;
                if (u1 & 0x10) *(unsigned int *)(self + 0x10) |= 0x10;
                if (u2 & 0x10) *(unsigned int *)(self + 0x18) |= 0x10;
                if (u0 & 0x1000) *(unsigned int *)(self + 0x14) |= 0x1000;
                if (u1 & 0x1000) *(unsigned int *)(self + 0x10) |= 0x1000;
                if (u2 & 0x1000) *(unsigned int *)(self + 0x18) |= 0x1000;
                if (u0 & 0x8000) *(unsigned int *)(self + 0x14) |= 0x8000;
                if (u1 & 0x8000) *(unsigned int *)(self + 0x10) |= 0x8000;
                if (u2 & 0x8000) *(unsigned int *)(self + 0x18) |= 0x8000;
            }
        }
    }
}

#pragma global_optimizer reset
void clrKpadButton__Q210homebutton10ControllerFv(unsigned char* p)
{
    *(unsigned int*)(p + 0x10) = 0;
    *(unsigned int*)(p + 0x14) = 0;
    *(unsigned int*)(p + 0x18) = 0;
}

void setInValidPos__Q210homebutton10ControllerFv(unsigned char* p)
{
    float f = lbl_804959D4[0];
    *(float*)(p + 8) = f;
    *(float*)(p + 0xc) = f;
}

void fn_80432E3C(void *self)
{
    fn_80433A70(*(unsigned char **)((char *)self + 0x20), *(int *)self);
}


void fn_80432E4C(void) {}

void fn_80432E50(void* p, float f)
{
    *(float*)((char*)p + 4) = f;
}

void fn_804341B8(void *, int, int);
void fn_8043284C(void);
void fn_80432960(int, int);
extern const float lbl_804959D8;
void Play__Q210homebutton9RemoteSpkFliSc(unsigned char *, int, int, signed char);
long long OSGetTime(void);
void fn_80432E58(unsigned char *self, int value)
{
    if (self[0x41] == 0) {
        Play__Q210homebutton9RemoteSpkFliSc((unsigned char *)*(int *)(self + 0x20), *(int *)self, value,
            (signed char)(int)(*(float *)(self + 4) * lbl_804959D8));
        if (WPADIsSpeakerEnabled(*(int *)self) != 0) {
            if (self[0x42] == 0)
                *(long long *)(self + 0x30) = OSGetTime();
            self[0x42] = 1;
            self[0x43] = 0;
        }
    }
}

extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(void *);
extern void fn_80442CF4(void *, void *);
int fn_80432EF4(int *self, int arg) {
    if (isPlaying__Q210homebutton9RemoteSpkCFl((unsigned char *)self[8], self[0]) == 0) {
        return 0;
    }
    return isPlayingId__Q210homebutton9RemoteSpkCFli((void *)self[8], self[0], arg);
}

void fn_80432F54(unsigned char* p)
{
    p[0x42] = 0;
    p[0x43] = 0;
}

extern int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);
void fn_8043319C(void *self)
{
    isPlayReady__Q210homebutton9RemoteSpkCFl(*(void **)((char *)self + 0x20), *(int *)self);
}

void getController__Q210homebutton10ControllerFv(void)
{
}

void fn_804331B0(char *p) {
    int i = *(int *)p;
    if (i < 4 && *(unsigned char *)(p + 0x44) != 0 && isPlaying__Q210homebutton9RemoteSpkCFl(*(unsigned char **)(p + 0x20), i) == 0) {
        *(unsigned char *)(p + 0x1c) = 1;
        WPADControlMotor(*(int *)p, 1);
    }
}

#pragma global_optimizer off
void stopMotor__Q210homebutton10ControllerFv(unsigned char *p)
{
    int index = *(int *)p;
    if (index < 4 && p[0x1c] != 0) {
        p[0x1c] = 0;
        WPADControlMotor(index, 0);
    }
}

int fn_80433244(int *self, int arg)
{
    if (*self >= 4) {
        return -2;
    }
    if (isPlaying__Q210homebutton9RemoteSpkCFl((unsigned char *)self[8], *self) != 0 || *(unsigned char *)(self + 7) != 0) {
        return -2;
    }
    return WPADGetInfoAsync(*self, arg, ControllerCallback__Q210homebutton10ControllerFll);
}
#pragma optimize_for_size reset

#pragma global_optimizer reset
void ControllerCallback__Q210homebutton10ControllerFll(int i, int status)
{
    if (status != 0) return;
    if (i >= 4) return;
    sBatteryFlag__Q210homebutton10Controller[i] = 1;
}

int getBatteryFlag__Q210homebutton10ControllerCFv(int* p)
{
    if (*p >= 4) return 0;
    return sBatteryFlag__Q210homebutton10Controller[*p];
}

void clrBatteryFlag__Q210homebutton10ControllerFv(int* p)
{
    int i = *p;
    if (i >= 4) return;
    sBatteryFlag__Q210homebutton10Controller[i] = 0;
}

extern int WPADIsSpeakerEnabled(int);
extern int WPADCanSendStreamData(int);
extern int WPADSendStreamData(int, void *, int);
extern int WENCGetEncodeData(int *, int, short *, int, unsigned char *);
void fn_80433330(void)
{
    unsigned char *base = (unsigned char *)spInstance__Q210homebutton9RemoteSpk[0];
    int i;

    if (base == 0)
        return;
    for (i = 0; i < 4; i++) {
        unsigned char *slot = base + i * 0x68;
        if (*(int *)(slot + 0x50) == 0)
            continue;
        if (!WPADIsSpeakerEnabled(i))
            continue;
        {
            int enabled = OSDisableInterrupts();
            if (WPADCanSendStreamData(i)) {
                short buf[40];
                int count;
                int vol;
                short *data;
                int j;

                data = *(short **)(slot + 0x50);
                count = *(int *)(slot + 0x54) >> 1;
                if (count > 40)
                    count = 40;
                vol = (signed char)slot[0x5d];
                if (count > 0) {
                    for (j = 0; j < count; j++)
                        buf[j] = (short)((int)data[j] * vol / 100);
                }
                else {
                    count = 40;
                }
                for (j = count; j < 40; j++)
                    buf[j] = 0;
                WENCGetEncodeData((int *)(slot + 0x30), slot[0x5c] == 0, buf, 40, slot + 0x8c8);
                WPADSendStreamData(i, slot + 0x8c8, 20);
                slot[0x5c] = 0;
                slot[0x5e] = 0;
                *(unsigned char **)(slot + 0x50) += 0x50;
                *(int *)(slot + 0x54) -= 0x50;
                if (*(int *)(slot + 0x54) <= 0) {
                    *(int *)(slot + 0x58) = -1;
                    *(int *)(slot + 0x50) = 0;
                }
            } else {
                if (++slot[0x5e] > 0x3c)
                    *(int *)(slot + 0x50) = 0;
            }
            OSRestoreInterrupts(enabled);
        }
    }
}

extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
void fn_80433598(int *p)
{
    p[0x14] = 0;
    p[0x16] = -1;
    p[0x2e] = 0;
    p[0x30] = -1;
    p[0x48] = 0;
    p[0x4a] = -1;
    p[0x62] = 0;
    p[0x64] = -1;
}

extern void fn_80433330(void);
extern char *spInstance__Q210homebutton9RemoteSpk[];
extern void *__ct__Q210homebutton9RemoteSpkFPv(unsigned char *, unsigned int *);
extern void *__dt__Q210homebutton9RemoteSpkFv(unsigned char *, int);
extern unsigned int OS_BUS_CLOCK;
extern char __vt__Q210homebutton9RemoteSpk[];
extern char *spInstance__Q210homebutton9RemoteSpk[];
extern void OSCreateAlarm(void *);
extern void OSCancelAlarm(void *);
extern void __dl__FPv(void *);
extern char *spInstance__Q210homebutton9RemoteSpk[];
extern char __vt__Q210homebutton9RemoteSpk[];
void fn_80433724(unsigned char *p, int arg)
{
    int i;
    if (p[0x1ec] != 0) {
        OSCreateAlarm(p + 0x1a0);
        OSSetPeriodicAlarm(p + 0x1a0, OSGetTime(), 6666667U * ((*(volatile unsigned int *)0x800000F8 / 4) / 125000) / 8000, fn_80433330);
        for (i = 0; i < 4; i++, p += 0x68) {
            OSCreateAlarm(p);
            *(int *)(p + 0x50) = 0;
            *(int *)(p + 0x58) = -1;
            p[0x5c] = 1;
            p[0x62] = 1;
        }
    }
}

void fn_804337F8(unsigned char *p)
{
    int i;
    OSCancelAlarm(p + 0x1a0);
    i = 0;
    do {
        OSCancelAlarm(p);
        i++;
        p += 0x68;
    } while (i < 4);
}

extern void OSGetAlarmUserData(void);
extern void fn_8043387C(int, int);
extern void fn_8043398C(int, int);
extern char *spInstance__Q210homebutton9RemoteSpk[];
extern void WPADControlSpeaker(void *, int, void (*)(void));
void DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void)
{
    void *context = ((void *(*)(void))OSGetAlarmUserData)();
    WPADControlSpeaker(context, 1, (void (*)(void))fn_8043387C);
}

void fn_8043387C(int chan, int result)
{
    extern void OSSetAlarmUserData(void *, int);
    extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
    char *self = spInstance__Q210homebutton9RemoteSpk[0];
    char *alarm;
    if (!self)
        return;
    switch (result) {
    case 0:
        (self + chan * 0x68)[0x5c] = 1;
        WPADControlSpeaker((void *)chan, 4, (void (*)(void))fn_8043398C);
        break;
    case -1:
        break;
    case -3:
        (self + chan * 0x68)[0x62] = 0;
        break;
    case -2:
        alarm = self + chan * 0x68;
        OSSetAlarmUserData(alarm, chan);
        OSCancelAlarm(alarm);
        OSSetAlarm(alarm, (*(unsigned long *)0x800000F8 >> 2) / 1000 * 50,
                   (void (*)(void *, void *))DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext);
        break;
    }
}

extern void fn_8043398C(int, int);
void DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void)
{
    void *context = ((void *(*)(void))OSGetAlarmUserData)();
    WPADControlSpeaker(context, 4, (void (*)(void))fn_8043398C);
}

void fn_8043398C(int chan, int result)
{
    extern void OSSetAlarmUserData(void *, int);
    extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
    char *self = spInstance__Q210homebutton9RemoteSpk[0];
    char *alarm;
    if (!self)
        return;
    switch (result) {
    case 0:
        (self + chan * 0x68)[0x62] = 1;
        break;
    case -3:
        (self + chan * 0x68)[0x62] = 0;
        break;
    case -1:
        (self + chan * 0x68)[0x62] = 0;
        break;
    case -2:
        alarm = self + chan * 0x68;
        OSSetAlarmUserData(alarm, chan);
        OSCancelAlarm(alarm);
        OSSetAlarm(alarm, (*(unsigned long *)0x800000F8 >> 2) / 1000 * 50,
                   (void (*)(void *, void *))DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext);
        break;
    }
}

void fn_80433A70(unsigned char *self, int index)
{
    unsigned char *slot;
    int i;
    if (self[0x1ec] != 0) {
        WPADControlSpeaker((void *)index, 1, (void (*)(void))fn_8043387C);
        i = index * 0x68;
        slot = self + i;
        *(int *)(slot + 0x30) = 0;
        *(int *)(slot + 0x34) = 0;
        *(int *)(slot + 0x38) = 0;
        *(int *)(slot + 0x3c) = 0;
        *(int *)(slot + 0x40) = 0;
        *(int *)(slot + 0x44) = 0;
        *(int *)(slot + 0x48) = 0;
        *(int *)(slot + 0x4c) = 0;
        slot[0x5c] = 1;
        slot[0x62] = 0;
    }
}

void Play__Q210homebutton9RemoteSpkFliSc(unsigned char *self, int index, int id, signed char volume)
{
    unsigned int entry[4];
    unsigned char *addr;
    unsigned int length;
    if (self[0x1ec] != 0) {
        ARCFastOpen((unsigned int *)(self + 0x1d0), index, entry);
        addr = (unsigned char *)ARCGetStartAddrInMem(entry);
        length = ARCGetLength(entry);
        ARCClose();
        self += index * 0x68;
        self[0x5e] = 0;
        *(int *)(self + 0x58) = id;
        *(unsigned int *)(self + 0x54) = length;
        self[0x5d] = volume;
        *(unsigned char **)(self + 0x50) = addr;
    }
}

int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char* base, int i)
{
    return *(int*)(base + i * 0x68 + 0x50) != 0;
}

int isPlayingId__Q210homebutton9RemoteSpkCFli(void *self, int index, int value)
{
    char *entry = (char *)self + index * 0x68;
    if (*(int *)(entry + 0x50) != 0 && value == *(int *)(entry + 0x58))
        return 1;
    return 0;
}

int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index)
{
    return *(unsigned char*)((char*)self + index * 0x68 + 0x62) != 0;
}

extern char *lbl_80554198;
typedef struct HomeButtonSeq {
    unsigned char pad[0x418];
    int field418;
    unsigned char pad2[0x2e1c - 0x41c];
    unsigned char inUse;
    unsigned char pad3[3];
    struct HomeButtonSeq *next;
    struct HomeButtonSeq *prev;
    int seqId;
} HomeButtonSeq;
typedef struct HomeButtonSeqList {
    HomeButtonSeq *head;
    HomeButtonSeq *tail;
} HomeButtonSeqList;
static int isPatchedSeqId_80433E1C(int id)
{
    return id == 0x17 || id == 4 || id == 0x19;
}
#define isPatchedSeqId_80433E1C(id) ((id) == 0x17 || (id) == 4 || (id) == 0x19)

extern int OSReceiveMessage(void *queue, int *msg, int flags);
extern void HBMSEQRunAudioFrame(void);
extern void fn_8044E66C(void);
extern void fn_8044D950(void);
extern int HBMSEQGetState(void *seq);
void *fn_80433BFC(int id);
extern char *spInstance__Q210homebutton9RemoteSpk[];
extern char __vt__Q210homebutton9RemoteSpk[];
extern void OSSendMessage(void *, int, int);
extern int ARCInitHandle(unsigned int *, unsigned int *);
void fn_80433DB8(void) {
    char *p = (char*)lbl_80554198;
    if (p != 0) {
        OSSendMessage(p + 0x14680, 1, 0);
        if (*(void (**)(void))(p + 0x14348) != 0) {
            (*(void (**)(void))(p + 0x14348))();
        }
    }
    (void)p;
}

extern int BTM_IsDeviceUp(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
void fn_80434398(void)
{
}

extern void HBMSEQSetState(void *seq, int state);
extern void HBMSEQRemoveSequence(void *seq);
extern void HBMSEQSndVolume(void);
void fn_8043439C(void)
{
    char **base;
    char *p;
    char **slot;
    int i;

    base = (char **)lbl_80554198;
    if (lbl_80554198 == 0) {
        return;
    }

    for (i = 0; i < 4; i += 1) {
        base = *(char ***)&lbl_80554198;
        p = (char *)base + i * 0x2e2c;
        if (p[0x2e1c] != 0) {
            switch (*(int *)(p + 0x2e28)) {
            case 0x17:
            case 4:
            case 0x19:
                slot = (char **)((char *)base + 0x1433c);
                break;
            default:
                slot = (char **)((char *)base + 0x14334);
                break;
            }
            HBMSEQSetState(p, 0);
            HBMSEQRemoveSequence(p);
            p[0x2e1c] = 0;
            if (*(char **)(p + 0x2e24) == 0) {
                slot[0] = *(char **)(p + 0x2e20);
            } else {
                *(char **)(*(char **)(p + 0x2e24) + 0x2e20) = *(char **)(p + 0x2e20);
            }
            if (*(char **)(p + 0x2e20) == 0) {
                slot[1] = *(char **)(p + 0x2e24);
            } else {
                *(char **)(*(char **)(p + 0x2e20) + 0x2e24) = *(char **)(p + 0x2e24);
            }
            *(char **)(p + 0x2e20) = 0;
            *(char **)(p + 0x2e24) = 0;
        }
    }

    for (i = 0; i < 3; i += 1) {
        base = *(char ***)&lbl_80554198;
        p = (char *)base + 0x14750 + i * 0x2e2c;
        if (p[0x2e1c] != 0) {
            switch (*(int *)(p + 0x2e28)) {
            case 0x17:
            case 4:
            case 0x19:
                slot = (char **)((char *)base + 0x1433c);
                break;
            default:
                slot = (char **)((char *)base + 0x14334);
                break;
            }
            HBMSEQSetState(p, 0);
            HBMSEQRemoveSequence(p);
            p[0x2e1c] = 0;
            if (*(char **)(p + 0x2e24) == 0) {
                slot[0] = *(char **)(p + 0x2e20);
            } else {
                *(char **)(*(char **)(p + 0x2e24) + 0x2e20) = *(char **)(p + 0x2e20);
            }
            if (*(char **)(p + 0x2e20) == 0) {
                slot[1] = *(char **)(p + 0x2e24);
            } else {
                *(char **)(*(char **)(p + 0x2e20) + 0x2e24) = *(char **)(p + 0x2e24);
            }
            *(char **)(p + 0x2e20) = 0;
            *(char **)(p + 0x2e24) = 0;
        }
    }
}

extern unsigned char lbl_804959E0[];
typedef struct SeqSlot { char *seq; char *next; char *prev; } SeqSlot_t;
static char **seqSlotList(char *base, int id)
{
    if (id == 0x17 || id == 4 || id == 0x19)
        return (char **)(base + 0x1433c);
    return (char **)(base + 0x14334);
}

#pragma push
#pragma peephole off
#pragma global_optimizer reset
#pragma sdata_threshold 8
#pragma opt_common_subs off
#pragma opt_common_subs reset
#define seqUnlink80433E1C(seq, list) \
    do { \
        HBMSEQSetState((seq), 0); \
        HBMSEQRemoveSequence((seq)); \
        (seq)->inUse = 0; \
        if ((seq)->prev == 0) \
            (list)->head = (seq)->next; \
        else \
            (seq)->prev->next = (seq)->next; \
        if ((seq)->next == 0) \
            (list)->tail = (seq)->prev; \
        else \
            (seq)->next->prev = (seq)->prev; \
        (seq)->next = 0; \
        (seq)->prev = 0; \
    } while (0)
void fn_80433E1C(void)
{
    int msg;
    HomeButtonSeq *seq;
    HomeButtonSeq *next;
    HomeButtonSeqList *list;

    OSReceiveMessage(lbl_80554198 + 0x14680, &msg, 1);
    if ((unsigned int)msg == 1U) {
        HBMSEQRunAudioFrame();
        fn_8044E66C();
        fn_8044D950();
        if (lbl_80554198 != 0) {
            seq = (HomeButtonSeq *)(lbl_80554198 + 0x14334);
            while (seq != 0) {
                next = seq->next;
                if (seq->inUse != 0 && HBMSEQGetState(seq) == 0 && seq->field418 == 0) {
                    switch (seq->seqId) {
                    case 0x17: case 4: case 0x19:
                        list = (HomeButtonSeqList *)(lbl_80554198 + 0x1433c);
                        break;
                    default:
                        list = (HomeButtonSeqList *)(lbl_80554198 + 0x14334);
                        break;
                    }
                    seqUnlink80433E1C(seq, list);
                }
                seq = next;
            }
            seq = (HomeButtonSeq *)(lbl_80554198 + 0x14750);
            while (seq != 0) {
                next = seq->next;
                if (seq->inUse != 0 && HBMSEQGetState(seq) == 0 && seq->field418 == 0) {
                    switch (seq->seqId) {
                    case 0x17: case 4: case 0x19:
                        list = (HomeButtonSeqList *)(lbl_80554198 + 0x1433c);
                        break;
                    default:
                        list = (HomeButtonSeqList *)(lbl_80554198 + 0x14334);
                        break;
                    }
                    seqUnlink80433E1C(seq, list);
                }
                seq = next;
            }
        }
    }
    if ((unsigned int)msg == 8U) {
        OSReceiveMessage(lbl_80554198 + 0x14680, &msg, 1);
    }
}
#pragma pop
#define seqUnlink(p, s) \
    do { \
        HBMSEQSetState(p, 0); \
        HBMSEQRemoveSequence(p); \
        (p)[0x2e1c] = 0; \
        if (*(char **)((p) + 0x2e24) == 0) { \
            (s)[0] = *(char **)((p) + 0x2e20); \
        } else { \
            *(char **)(*(char **)((p) + 0x2e24) + 0x2e20) = *(char **)((p) + 0x2e20); \
        } \
        if (*(char **)((p) + 0x2e20) == 0) { \
            (s)[1] = *(char **)((p) + 0x2e24); \
        } else { \
            *(char **)(*(char **)((p) + 0x2e20) + 0x2e24) = *(char **)((p) + 0x2e24); \
        } \
        *(char **)((p) + 0x2e20) = 0; \
        *(char **)((p) + 0x2e24) = 0; \
    } while (0)
void HBMSEQSetVolume(char *obj, int vol);
extern char lbl_804D21B0[];
void *fn_80433BFC(int id);

extern void HBMSEQSetVolume(char *obj, int vol);
extern double fn_803D4D40(void);
void fn_8043457C(float arg0)
{
    int i;
    int vol;
    int r29;
    unsigned char *p;

    if (*(int *)lbl_80554198 == 0) {
        return;
    }
    if (arg0 == *(float *)(lbl_804959E0 + 0x28)) {
        r29 = -0x388;
    } else {
        vol = (int)(*(float *)(lbl_804959E0 + 0x2c) * (*(float *)(lbl_804959E0 + 0x30) * (float)fn_803D4D40()));
        if (vol > 0x3c) vol = 0x3c;
        if (vol < -0x388) vol = -0x388;
        r29 = vol;
    }
    for (i = 0; i < 4; i++) {
        p = (unsigned char *)lbl_80554198 + i * 0x2e2c;
        if (p[0x2e1c] != 0) {
            HBMSEQSetVolume((char *)p, r29);
        }
    }
    for (i = 0; i < 3; i++) {
        p = (unsigned char *)lbl_80554198 + 0x14750 + i * 0x2e2c;
        if (p[0x2e1c] != 0) {
            HBMSEQSetVolume((char *)p, r29);
        }
    }
}

extern int ARCOpen(void *, const char *, void *);
extern void *fn_80433BFC(int id);
char *fn_80434074(int id)
{
    unsigned int entry[4];
    char *mem;
    char *seq;
    char *base;
    SeqSlot_t *slot;

    base = (char *)lbl_80554198;
    mem = 0;
    if (ARCOpen(base + 0x1434c, *((char **)lbl_804D21B0 + id), entry)) {
        mem = (char *)ARCGetStartAddrInMem(entry);
    }
    if (mem != 0) {
        seq = (char *)fn_80433BFC(id);
        HBMSEQAddSequence(seq, mem, *(void **)(base + 0x146b4), *(void **)(base + 0x146b8), 0);
        HBMSEQSetState(seq, 1);
        *(int *)(seq + 0x2e28) = id;
        if (id == 0x17 || id == 4 || id == 0x19) {
            slot = (SeqSlot_t *)(base + 0x1433c);
        } else {
            slot = (SeqSlot_t *)(base + 0x14334);
        }
        if (slot->next == 0) {
            slot->seq = seq;
            slot->next = seq;
            *(int *)(seq + 0x2e20) = 0;
            *(int *)(seq + 0x2e24) = 0;
        } else {
            *(char **)(slot->next + 0x2e20) = seq;
            *(char **)(seq + 0x2e24) = slot->next;
            *(int *)(seq + 0x2e20) = 0;
            slot->next = seq;
        }
    }
    return mem;
}

extern void fn_8044CEA0(void (*callback)(void));
void fn_8043469C(void (*cb)(void))
{
    fn_8044CEA0(cb);
}

int MEMAllocFromAllocator(void *, int);
int MEMAllocFromAllocator(void *p, int value);
int fn_804346A0(int value)
{
    return MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], value);
}

void fn_804346B0(int value)
{
    MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], (void *)value);
}

extern char lbl_805541A0[];
extern int fn_804346A0(int value);
extern void *MEMCreateExpHeapEx(void *, int, int);
void fn_80434D14(void*);
void fn_80434D6C(void);
int fn_804346C0(char *self)
{
    int mode;
    void *heap;
    int size;

    if (*(int *)(self + 0x3c) != 0)
        mode = 0;
    else if (*(int *)(self + 0x10) != 0)
        mode = 2;
    else
        mode = 1;

    if (mode == 1) {
        heap = MEMCreateExpHeapEx(*(void **)(self + 0x10), *(int *)(self + 0x2c), 0);
        fn_803DF170((int *)lbl_805541A0, (int)heap, 0x20);
        lbl_804D226C = lbl_805541A0;
    }

    size = *(int *)(self + 0x3c);
    if (size != 0)
        mode = 0;
    else if (*(int *)(self + 0x10) != 0)
        mode = 2;
    else
        mode = 5;

    switch (mode) {
    case 1:
    case 2:
        *(int *)lbl_804D226C = size;
        mspAllocator__Q36nw4hbm3lyt6Layout[0] = *(void **)lbl_804D226C;
        break;
    case 0:
        *(void **)lbl_804D226C = mspAllocator__Q36nw4hbm3lyt6Layout[0];
        break;
    case 5:
        break;
    }

    fn_80434D14(self);
    fn_80434D60();
    fn_80434D6C();
    return 0;
}

void fn_804347E8(void)
{
    OSRegisterVersion(lbl_804D2268);
    fn_80434D60();
    fn_804357A8();
}

void fn_80434818(void *p)
{
    fn_804361B0(fn_80434D60(), p);
    fn_8043C6CC(fn_80434D60());
}

unsigned char *fn_80434D60(void);
void fn_80438080();
void fn_80434854(void) {
    fn_80434D60();
    fn_80438080();
}
int fn_8043C6CC();
void fn_80434878(void) {
    fn_80434D60();
    fn_8043C6CC();
}

extern void* fn_8043C6E8(void* self, void* id);
void fn_8043489C(void* arg0) {
    fn_8043C6E8((void*)fn_80434D60(), arg0);
}

void fn_8043C8CC(void);
void fn_804348D0(void) {
    fn_80434D60();
    ((void (*)(void))fn_8043C8CC)();
}

unsigned char fn_804348F4(void)
{
    return fn_80434D60()[0x90];
}

void fn_80434918(unsigned char a, unsigned char b, unsigned char c)
{
    extern void fn_8043CAC4(unsigned char *, unsigned char, unsigned char, unsigned char);
    fn_8043CAC4(fn_80434D60(), a, b, c);
}

void fn_8043496C(void *self, int a, int b)
{
    fn_80434D60();
    fn_804341B8(self, a, b);
}

void fn_8043CAD4();
void fn_804349C0(void) {
    fn_80434D60();
    fn_8043CAD4();
}

extern void GXSetCullMode(int);
extern void PSMTXIdentity(float (*)[4]);
extern void GXLoadPosMtxImm(float (*)[4], int);
extern void GXSetCurrentMtx(int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetNumTexGens(int);
extern void GXSetNumTevStages(int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetAlphaUpdate(int);
extern void GXSetZMode(int, int, int);
extern void GXSetDispCopyGamma(int);
extern void GXSetNumIndStages(int);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevSwapMode(int, int, int);
void fn_804349E4(void)
{
    float mtx[3][4];

    GXSetCullMode(0);
    PSMTXIdentity(mtx);
    GXLoadPosMtxImm(mtx, 0);
    GXSetCurrentMtx(0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xff, 0xff, 0xff);
    GXSetTevColorIn(0, 0xf, 0xf, 0xf, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    GXSetBlendMode(1, 4, 5, 5);
    GXSetAlphaUpdate(0);
    GXSetZMode(0, 7, 0);
    GXSetDispCopyGamma(0);
    GXSetNumIndStages(0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
}

extern char lbl_805541B8[];
extern void OSInitMutex(void *);
extern void fn_8043E9C4(void *);
int fn_80434B9C(void *obj, void *arg)
{
    int offset, i;
    unsigned char *self = obj;
    *(void **)(self + 4) = arg;
    *(int *)(self + 0x8) = 0;
    *(int *)(self + 0x238) = 0;
    *(int *)(self + 0x250) = 0;
    fn_8043E9C4(self + 0x258);
    *(int *)(self + 0x454) = 0;
    *(int *)(self + 0x458) = 30;
    *(int *)(self + 0x45c) = 0;
    self[0x461] = 0;
    self[0x462] = 0;
    self[0x463] = 0;
    self[0x460] = 1;
    *(int *)(self + 0x618) = 1;
    *(int *)(self + 0x14) = 2;
    *(int *)(self + 0xb8) = -1;
    *(int *)(self + 0x18) = -1;
    *(int *)(self + 0x1c) = 0;
    *(int *)(self + 0x0) = 0;
    *(int *)(self + 0x68) = 0;
    self[0x8e] = 0;
    *(int *)(self + 0x6c) = 0;
    *(int *)(self + 0x70) = 0;
    *(int *)(self + 0x74) = 0;
    *(int *)(self + 0x78) = 0;
    self[0x8f] = 0;
    self[0x90] = 0;
    self[0x97] = 0;
    for (i = 0, offset = 0; i < 4; i++, offset += 0x30) {
        OSCreateAlarm(self + offset + 0x468);
        OSCreateAlarm(self + offset + 0x528);
    }
    OSCreateAlarm(self + 0x5e8);
    OSInitMutex(lbl_805541B8);
    return (int)self;
}

void *fn_80434CA8(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x24 != 0)
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv(self + 0x24, 0);
        fn_80444338(self, 0);
        if (flag > 0)
            __dl__FPv(self);
    }
    return self;
}

void fn_80434D14(void* a)
{
    void* p = (void*)fn_804346A0(0x7a0);
    if (p != 0 && p != 0)
        lbl_805541B0[0] = (unsigned long)fn_80434B9C(p, a);
}

unsigned char *fn_80434D60(void)
{
    return (unsigned char *)lbl_805541B0[0];
}

void fn_804355CC(char *self)
{
    typedef struct { char *s; int len; } In;
    In *in = *(In **)(self + 4);
    char *buf = in->s;
    char *end = buf + in->len;
    char *p;
    int i = 0;

    for (p = buf; *p; p++) {
        if (*p == ',')
            break;
        i++;
    }
    *(char **)(self + 0xb0) = (char *)fn_804346A0(i + 1);
    strncpy(*(char **)(self + 0xb0), buf, i);
    *(*(char **)(self + 0xb0) + i) = 0;
    p = buf + i + 1;

    i = 0;
    for (; *p; p++) {
        if (*p == ',')
            break;
        i++;
    }
    *(char **)(self + 0xb4) = (char *)fn_804346A0(i + 1);
    strncpy(*(char **)(self + 0xb4), buf + i + 1, i);
    *(*(char **)(self + 0xb4) + i) = 0;
    p = buf + i + 1 + i;

    {
        char *q = self + 0xa0;
        int count = 0;
        while (p < end) {
            if (*p == ',') {
                if (p[1] == '1')
                    *(int *)q = 1;
                else
                    *(int *)q = 0;
                q += 4;
                count++;
            } else {
                break;
            }
            p++;
        }
        in->len = count;
        *(int *)(self + 0x10) = count * 4 - count;
    }
}

typedef struct RemoteSpkSlot {
    unsigned char pad[0x50];
    int playState;
    int playId;
    unsigned char pad2[0xc];
} RemoteSpkSlot;
typedef struct RemoteSpk {
    RemoteSpkSlot slot[4];
} RemoteSpk;
void fn_80435724(unsigned char *p)
{
    int index = 0;
    int row = 0;
    int quoted = 0;
    int column = 0;
    unsigned short *text = *(unsigned short **)(*(unsigned char **)(p + 4) + 8);
    unsigned short *cur = text;
    while (*cur) {
        if (*cur == 0x22) {
            if (quoted == 0) {
                *(unsigned short **)(p + column + row * 0x18 + 0xbc) = text + (index + 1);
                row++;
                quoted = 1;
                if (row == 10) {
                    row = 0;
                    column += 4;
                }
            } else {
                quoted = 0;
            }
        }
        cur++;
        index++;
    }
}

extern unsigned char WPADGetSpeakerVolume(void);
extern void WPADSetSpeakerVolume(unsigned int);
extern void initFrame__Q210homebutton15FrameControllerFv(unsigned char *);
extern unsigned int lbl_80495A80[];
extern unsigned int lbl_804D2D60[];
extern void *lbl_804D22C8[];
typedef struct { unsigned int w0, w4, w8, wc; } Ent80435F48;
void fn_80435C18(unsigned char *self)
{
    register unsigned char *base = (unsigned char *)(lbl_804959C0 + 16);
    int i, j;
    int vol;
    unsigned int *ctl;
    unsigned int *tbl;
    int idx;

    vol = WPADGetSpeakerVolume();
    {
        float a = *(double *)(base + 0x2e8);
        float b = *(float *)(base + 0x308);
        float c = *(float *)(base + 0x304);
        *(int *)(self + 0x84) = (int)(c + b * ((float)(int)vol - a));
    }
    WPADSetSpeakerVolume(0x7f);
    {
        float d = *(double *)(base + 0x310);
        float e = *(float *)(base + 0x30c);
        for (i = 0, ctl = (unsigned int *)(self + 0x2ac); i < 4; i++, ctl++) {
            fn_80432E50((void *)*ctl, ((float)*(int *)(self + 0x84) - d) / e);
            fn_80432E3C((void *)*ctl);
        }
    }
    for (i = 0; i < 10; i++) {
        tbl = (unsigned int *)(base + 0x68);
        idx = -1;
        for (j = 0; j < 37; j++, tbl += 4) {
            if (tbl[0] == i + 0x15 && tbl[1] == 10) {
                idx = j;
                break;
            }
        }
        if (idx < 0) {
            for (j = 0; j < 37; j++, tbl += 4) {
                if (tbl[0] == i + 0x15 && tbl[1] == 9) {
                    idx = j;
                    break;
                }
            }
        }
        if (idx >= 0) {
            unsigned char *fc = *(unsigned char **)(self + 0x2f0 + idx * 4);
            initFrame__Q210homebutton15FrameControllerFv(fc);
            *(int *)(fc + 0x14) = 1;
        }
    }
}

extern unsigned short fn_803B6FDC(void);
extern unsigned short fn_803B6FE4(void);
extern unsigned short fn_803B6FEC(void);
extern void fn_803BA634(void *, void *);
extern void AXGetAuxACallback(void *, void *);
extern int fn_804346A0(int);
extern void fn_804346B0(int);
extern void fn_803BA628(void *, void *);
extern int AXFXReverbHiInit(void *);
extern void AXFXReverbHiCallback(void);
extern void AXRegisterAuxACallback(void *, void *);
extern void fn_803B700C(unsigned short);
extern void fn_803B7014(int);
extern void fn_803B701C(int);
extern unsigned char SCGetSoundMode(void);
extern unsigned char lbl_80495A18[];
extern unsigned char SCGetSoundMode();
extern void fn_8043469C(void (*)(void));
void fn_80435E18(unsigned char *self)
{
    void (*cb)(int, int);
    float f0, f1, f2, f3;

    cb = *(void (**)(int, int))(*(unsigned char **)(self + 4) + 0x14);
    if (cb != 0) {
        cb(0, 0);
    }
    *(unsigned short *)(self + 0x624) = fn_803B6FDC();
    *(unsigned short *)(self + 0x626) = fn_803B6FE4();
    *(unsigned short *)(self + 0x628) = fn_803B6FEC();
    fn_803BA634(self + 0x62c, self + 0x630);
    AXGetAuxACallback(self + 0x794, self + 0x798);
    fn_803BA628(fn_804346A0, fn_804346B0);
    f3 = lbl_80495A18[0xb8];
    f2 = lbl_80495A18[0xc6];
    f1 = lbl_80495A18[0xc7];
    f0 = lbl_80495A18[0xb9];
    *(float *)(self + 0x78c) = f3;
    *(float *)(self + 0x784) = f2;
    *(float *)(self + 0x77c) = f1;
    *(float *)(self + 0x788) = f3;
    *(float *)(self + 0x790) = f3;
    *(float *)(self + 0x780) = f0;
    AXFXReverbHiInit(self + 0x634);
    AXRegisterAuxACallback(AXFXReverbHiCallback, self + 0x634);
    fn_803B700C(0x8000);
    fn_803B7014(0);
    fn_803B701C(0);
    cb = *(void (**)(int, int))(*(unsigned char **)(self + 4) + 0x14);
    if (cb != 0) {
        cb(1, 0);
    }
    ((void (*)(int))fn_8043469C)(SCGetSoundMode());
    self[0x97] = 1;
}

extern int fn_80433244(int *self, int arg);
extern void initFrame__Q210homebutton15FrameControllerFv(unsigned char *self);
void fn_80435F48(int *self, Ent80435F48 *param)
{
    unsigned char *c;
    unsigned char *mgr;
    unsigned char *in;
    unsigned char *obj;
    unsigned char *f;
    int i;
    int j;
    unsigned int *tbl;
    int idx;
    int found;

    for (i = 0; i < 4; i++) {
        if (param->w0 != 0) {
            mgr = *(unsigned char **)(self + 1);
            if (*(int *)(mgr + 0x20) == 0) {
                obj = *(unsigned char **)((unsigned char *)self + 0x23c + i * 4);
                in = *(unsigned char **)(obj + 0x10);
                ((void (*)(void *, void *, int))(*(void **)(*(unsigned char **)in + 0x3c)))(in, lbl_804D22C8[0], 1);
                c = in;
                c[0xcf] |= 1;
                tbl = lbl_80495A80;
                found = 0;
                for (j = 0; j < 0x25; j++, tbl += 4) {
                    if ((int)tbl[0] == i + 0x1f && (int)tbl[1] == 0x11) {
                        found = 1;
                        break;
                    }
                }
                if (found)
                    idx = j;
                else
                    idx = -1;
                f = *(unsigned char **)((unsigned char *)self + 0x2f0 + idx * 4);
                initFrame__Q210homebutton15FrameControllerFv(f);
                *(int *)(f + 0x14) = 1;
                ((unsigned char *)self)[i + 0x80] = 1;
                fn_80433244(*(int **)((unsigned char *)self + 0x2ac + i * 4), (int)((unsigned char *)self + 0x1ac + i * 0x18));
            } else {
                obj = *(unsigned char **)((unsigned char *)self + 0x23c + i * 4);
                in = *(unsigned char **)(obj + 0x10);
                ((void (*)(void *, void *, int))(*(void **)(*(unsigned char **)in + 0x3c)))(in, lbl_804D22C8[0], 1);
                c = in;
                c[0xcf] &= ~1;
                tbl = lbl_80495A80;
                found = 0;
                for (j = 0; j < 0x25; j++, tbl += 4) {
                    if ((int)tbl[0] == i + 0x1f && (int)tbl[1] == 0x10) {
                        found = 1;
                        break;
                    }
                }
                if (found)
                    idx = j;
                else
                    idx = -1;
                f = *(unsigned char **)((unsigned char *)self + 0x2f0 + idx * 4);
                initFrame__Q210homebutton15FrameControllerFv(f);
                *(int *)(f + 0x14) = 1;
                ((unsigned char *)self)[i + 0x80] = 0;
            }
        }
        param++;
    }
    for (i = 0; i < 4; i++) {
        tbl = lbl_804D2D60 + i * 4;
        for (j = 0; j < 4; j++, tbl++) {
            obj = *(unsigned char **)((unsigned char *)self + 0x238);
            in = *(unsigned char **)(obj + 0x10);
            ((void (*)(void *, void *, int))(*(void **)(*(unsigned char **)in + 0x3c)))(in, (void *)*tbl, 1);
            in[0xcf] &= ~1;
        }
    }
    *(int *)((unsigned char *)self + 0x7c) = 0;
}

extern unsigned int lbl_80495A80[];
extern unsigned int lbl_804D2D60[];
static inline int find80437E80(unsigned int *table, int key, int val);
static int find80437E80(unsigned int *table, int key, int val);
void fn_80437E80(unsigned char *self, int arg)
{
    unsigned char *s = self + arg * 0x18;
    unsigned int *tbl = &lbl_804D2D60[arg * 4];
    int i;
    int idx;
    unsigned int cmp;
    unsigned int *p;
    unsigned char *c;
    unsigned char *f;

    for (i = 0; i < 4; i++, tbl++) {
        if (i < s[0x1c0]) {
            c = *(unsigned char **)(self + 0x238);
            c = *(unsigned char **)(c + 0x10);
            c = *(unsigned char **)c;
            ((void (*)(void *, unsigned int, int))(*(void **)(c + 0x3c)))(c, *tbl, 1);
            c[0xcf] |= 1;
        } else {
            c = *(unsigned char **)(self + 0x238);
            c = *(unsigned char **)(c + 0x10);
            c = *(unsigned char **)c;
            ((void (*)(void *, unsigned int, int))(*(void **)(c + 0x3c)))(c, *tbl, 1);
            c[0xcf] &= ~1;
        }
    }
    if (s[0x1c0] < 2) {
        for (idx = 0, p = lbl_80495A80; idx < 0x25; idx++, p += 4) {
            if ((int)p[0] == arg + 0x1f && (int)p[1] == 0x15)
                break;
        }
        if (idx == 0x25)
            idx = -1;
        f = *(unsigned char **)(self + 0x2f0 + idx * 4);
        initFrame__Q210homebutton15FrameControllerFv(f);
        *(int *)(f + 0x14) = 1;
    } else {
        for (idx = 0, p = lbl_80495A80; idx < 0x25; idx++, p += 4) {
            if ((int)p[0] == arg + 0x1f && (int)p[1] == 0x11)
                break;
        }
        if (idx == 0x25)
            idx = -1;
        f = *(unsigned char **)(self + 0x2f0 + idx * 4);
        initFrame__Q210homebutton15FrameControllerFv(f);
        *(int *)(f + 0x14) = 1;
    }
    if (*(int *)(self + 0x7c) < 0x64)
        *(int *)(self + 0x7c) = 0;
    clrBatteryFlag__Q210homebutton10ControllerFv(*(int **)(self + 0x2ac + arg * 4));
}

extern void fn_804349E4(void);
extern void GXSetTevColor(int, unsigned long);
extern void GXBegin(int, int, int);
extern float lbl_80495D10[];
extern float lbl_80495D48[];
typedef struct { unsigned char r, g, b, a; } GXColor80438080;

void fn_80438080(unsigned char *self)
{
    int i;
    unsigned char r;
    void *p;
    union { GXColor80438080 c; unsigned long l; } col;

    fn_804349E4();
    p = *(void **)(self + 0x238);
    ((void (*)(void *, void *))(*(void ***)p)[10])(p, self + 0x258);
    if (*(int *)(*(unsigned char **)(self + 4) + 0x20) == 0) {
        unsigned char *q = self + 0xc;
        i = 3;
        do {
            p = *(void **)(q + 0x230);
            ((void (*)(void *, void *))(*(void ***)p)[10])(p, self + 0x258);
            i--;
            q -= 4;
        } while (i >= 0);
    }
    r = (unsigned char)((*(int *)(self + 0x454) * 256 - *(int *)(self + 0x454)) / *(int *)(self + 0x458));
    fn_804349E4();
    if (self[0x460] != 0) {
        col.c.r = self[0x461];
        col.c.g = self[0x462];
        col.c.b = self[0x463];
        col.c.a = r;
    } else {
        col.l = 0;
        col.c.a = r;
    }
    GXSetTevColor(1, col.l);
    GXBegin(0x80, 0, 4);
    *(volatile float *)0xCC008000 = lbl_80495D10[0];
    *(volatile float *)0xCC008000 = lbl_80495D10[0];
    *(volatile float *)0xCC008000 = lbl_80495D10[0];
    *(volatile float *)0xCC008000 = lbl_80495D48[0];
    *(volatile float *)0xCC008000 = lbl_80495D48[0];
    *(volatile float *)0xCC008000 = lbl_80495D48[0];
    *(volatile float *)0xCC008000 = lbl_80495D48[0];
    *(volatile float *)0xCC008000 = lbl_80495D10[0];
}

void OSSetAlarmUserData(void *, int);
void OSSetAlarm(void *, long long, void (*)(void *, void *));
void fn_804381D8(void)
{
    unsigned int user = ((unsigned int (*)(void))OSGetAlarmUserData)();
    unsigned int chan = user >> 16;
    unsigned int mode = user;
    unsigned char *state = *(unsigned char **)lbl_805541B0;
    unsigned char *slot;
    if (WPADIsSpeakerEnabled(chan) == 0 || ((int (*)(void *))fn_8043319C)(*(void **)(state + chan * 4 + 0x2ac)) == 0) {
        slot = *(unsigned char **)(state + chan * 0x68 + 0x528);
        OSSetAlarmUserData(slot, (chan << 16) | (chan + 2));
        OSCancelAlarm(slot);
        OSSetAlarm(slot, (*(unsigned long *)0x800000F8 >> 2) / 1000 * 50, (void (*)(void *, void *))fn_804381D8);
    } else {
        fn_80432E58(*(unsigned char **)(state + chan * 4 + 0x2ac), mode);
    }
}

void OSGetAlarmUserData(void);
void stopMotor__Q210homebutton10ControllerFv(unsigned char *);
void fn_804382BC(void) {
    stopMotor__Q210homebutton10ControllerFv(((unsigned char *(*)(void))OSGetAlarmUserData)());
}

extern void OSSetAlarmUserData(void *, int);
extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
extern void WPADStartFastSimpleSync(void);
extern void WPADStopSimpleSync(void);
#pragma push
#pragma optimization_level 4
void fn_804382E0(void *alarm, void *context)
{
    unsigned char *state = (unsigned char *)lbl_805541B0[0];
    unsigned int mode;
    int done;
    mode = ((unsigned int (*)(void *))OSGetAlarmUserData)(alarm);
    done = 0;
    if (mode == 0) {
        if (((int (*)(void))WPADStartFastSimpleSync)()) {
            unsigned char flag = 1;
            state[0x91] = flag;
            done = 1;
        }
    } else {
        if (((int (*)(void))WPADStopSimpleSync)())
            done = 1;
    }
    if (!done) {
        OSCancelAlarm(state + 0x5e8);
        OSSetAlarmUserData(state + 0x5e8, mode);
        OSSetAlarm(state + 0x5e8, (unsigned long)((*(unsigned long *)0x800000F8 >> 2) / 1000 * 100), fn_804382E0);
    }
}
#pragma pop
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
int fn_804383AC(int a)
{
    unsigned char *p = *(unsigned char **)lbl_805541B0;

    if (a == 1) {
        unsigned char *q = *(unsigned char **)lbl_805541B0;
        q[0x92] = 1;
    }
    if (*(void **)(p + 0x20c) != 0) {
        void *t = *(void **)(p + 0x20c);
        ((void (*)(void))t)();
    }
}

void fn_804395C8(unsigned char *self)
{
    int mode = ((int *)self)[0];
    const char **tbl;
    unsigned char *a;
    unsigned char *b;
    int i;
    int on;

    switch (mode) {
    case 0:
        for (i = 0, tbl = lbl_804D2C08; i < 10; i++, tbl++) {
            if (i < 2 || i >= 7) {
                goto body;
            }
            continue;
        body:
            a = *(unsigned char **)(self + 0x238);
            a = *(unsigned char **)(a + 0x10);
            a = *(unsigned char **)a;
            on = 0;
            ((void (*)(void *, const char *, int))(*(void **)(*(unsigned char **)a + 0x3c)))(a, *tbl, 1);
            if (i == 9)
                on = 1;
            b = *(unsigned char **)(self + 0x250);
            b = (unsigned char *)((void *(*)(void *, void *))(*(void **)(*(unsigned char **)b + 0x4c)))(b, a);
            ((void (*)(void *, const char *, int))(*(void **)(*(unsigned char **)b + 0x50)))(b, *tbl, on);
        }
        break;
    case 1:
        for (i = 0, tbl = lbl_804D2C08; i < 10; i++, tbl++) {
            if (i > 0 && i < 7) {
                a = *(unsigned char **)(self + 0x238);
                a = *(unsigned char **)(a + 0x10);
                a = *(unsigned char **)a;
                on = 0;
                ((void (*)(void *, const char *, int))(*(void **)(*(unsigned char **)a + 0x3c)))(a, *tbl, 1);
                if (i == 9)
                    on = 1;
                b = *(unsigned char **)(self + 0x250);
                b = (unsigned char *)((void *(*)(void *, void *))(*(void **)(*(unsigned char **)b + 0x4c)))(b, a);
                ((void (*)(void *, const char *, int))(*(void **)(*(unsigned char **)b + 0x50)))(b, *tbl, on);
            }
        }
        break;
    case 2:
        for (i = 0, tbl = lbl_804D2C08; i < 10; i++, tbl++) {
            if (i >= 7) {
                a = *(unsigned char **)(self + 0x238);
                a = *(unsigned char **)(a + 0x10);
                a = *(unsigned char **)a;
                on = 0;
                ((void (*)(void *, const char *, int))(*(void **)(*(unsigned char **)a + 0x3c)))(a, *tbl, 1);
                if (i == 9)
                    on = 1;
                b = *(unsigned char **)(self + 0x250);
                b = (unsigned char *)((void *(*)(void *, void *))(*(void **)(*(unsigned char **)b + 0x4c)))(b, a);
                ((void (*)(void *, const char *, int))(*(void **)(*(unsigned char **)b + 0x50)))(b, *tbl, on);
            }
        }
        break;
    }
}

extern unsigned int lbl_80495A20[];
void fn_8043C3BC(unsigned char *self)
{
    int i;
    int j;
    int idx;
    unsigned int *mail;
    unsigned int *t;
    int n;

    for (i = 0, mail = (unsigned int *)(self + 0x20); i < *(int *)(self + 0xc); i++, mail++) {
        if (*mail == 0)
            continue;
        idx = -1;
        t = lbl_80495A20;
        n = *(int *)(self + 0x10);
        for (j = 0; j < n; j++, t += 2) {
            if (t[0] == (unsigned int)i && t[1] == 2) {
                idx = j;
                break;
            }
        }
        {
            unsigned char *f = *(unsigned char **)(self + 0x2c0 + idx * 4);
            initFrame__Q210homebutton15FrameControllerFv(f);
            *(int *)(f + 0x14) = 1;
        }
        *mail = 0;
    }
    if (*(int *)(self + 0x20 + *(int *)(self + 0xc) * 4) != 0) {
        unsigned char *f = *(unsigned char **)(self + 0x448);
        initFrame__Q210homebutton15FrameControllerFv(f);
        *(int *)(f + 0x14) = 1;
        *(int *)(self + 0x20 + (*(int *)(self + 0xc) + 1) * 4) = 0;
    }
    if (*(int *)(self + 0x20 + (*(int *)(self + 0xc) + 1) * 4) != 0) {
        unsigned int a1;
        unsigned int a2;
        int idx;
        if (*(int *)self == 1 && *(int *)(self + 0x1c) == 0) {
            a1 = 5;
            a2 = 0x14;
        } else {
            a1 = 5;
            a2 = 3;
        }
        idx = -1;
        t = lbl_80495A80;
        for (j = 0; j < 0x25; j++, t += 4) {
            if (t[0] == a1 && t[1] == a2) {
                idx = j;
                break;
            }
        }
        {
            unsigned char *f = *(unsigned char **)(self + 0x2f0 + idx * 4);
            initFrame__Q210homebutton15FrameControllerFv(f);
            *(int *)(f + 0x14) = 1;
        }
        *(int *)(self + 0x20 + (*(int *)(self + 0xc) + 1) * 4) = 0;
    }
}

int fn_8043C61C(unsigned char *p, const char *record)
{
    int count = *(int *)(p + 0xc);
    const char *name = record + 0xb4;
    int result = -1;
    int i;
    const char **list = lbl_804D2308;

    for (i = 0; i < count; i++, list++) {
        if (strcmp(name, *list) == 0) {
            result = i;
            break;
        }
    }
    list = lbl_804D2C08;
    for (i = 0; i < 10; i++, list++) {
        if (strcmp(name, *list) == 0) {
            result = count + i;
            break;
        }
    }
    return result;
}

int fn_8043C6CC(void* self)
{
    if (*(int*)((char*)self + 0x14) != 0x12) {
        return -1;
    }
    return *(int*)((char*)self + 0xb8);
}

extern float lbl_80495CFC;
void *fn_8043C6E8(void *self, void *unused)
{
    unsigned char *p = (unsigned char *)self;
    int mode = (int)unused;
    int active;
    float f0, f1;

    active = p[0x2a8] | (mode == 0);
    p[0x2a8] = active;
    p[0x8f] = (mode == 0);
    if (mode == 0)
        return self;
    f1 = *(float *)(*(unsigned char **)(p + 4) + 0x38);
    f0 = *(float *)(*(unsigned char **)(p + 4) + 0x34);
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x238) + 0x10) + 0x44) = f0;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x238) + 0x10) + 0x48) = f1;
    if (*(int *)(*(unsigned char **)(p + 4) + 0x20) != 0)
        return self;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x23c) + 0x10) + 0x44) = f0;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x23c) + 0x10) + 0x48) = f1;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x240) + 0x10) + 0x44) = f0;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x240) + 0x10) + 0x48) = f1;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x244) + 0x10) + 0x44) = f0;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x244) + 0x10) + 0x48) = f1;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x248) + 0x10) + 0x44) = f0;
    *(float *)(*(unsigned char **)(*(unsigned char **)(p + 0x248) + 0x10) + 0x48) = f1;
    return self;
}

void fn_80439890(void *, int, unsigned int *);
void fn_8043A6C0(void *, int);
void fn_8043B180(void *, int);
#pragma push
#pragma cplusplus on
extern "C" void fn_8043C80C(void **self, int unused, int event, unsigned int *flags)
{
    GuiManager8043 *manager = (GuiManager8043 *)self[1];
    int value = manager->getComponent()->getValue();
    void *context = self[2];

    switch (event) {
    case 1:
        fn_80439890(context, value, flags);
        break;
    case 2:
        fn_8043A6C0(context, value);
        break;
    case 0:
        if (flags[4] & 0x800)
            fn_8043B180(context, value);
        break;
    }
}

extern double *lbl_80495D28;
void fn_8043C8CC(unsigned char *self)
{
    unsigned char *slot;
    int i;
    int mode;

    if (self[0x9a] != 0)
        return;
    self[0x9a] = 1;
    slot = self + 0x2ac;
    for (i = 0; i < 4; i++, slot += 4)
        stopMotor__Q210homebutton10ControllerFv(slot);
    mode = *(int *)(self + 0x14);
    self[0x95] = 0;
    self[0x96] = 0;
    self[0x98] = 0;
    self[0x99] = 0;
    switch (mode) {
    case 0:
        self[0x95] = 1;
    case 1:
        self[0x96] = 1;
        break;
    case 3:
    case 5:
        break;
    }
    if (mode == 3) {
        if (*(int *)(self + 0x18) == 5) {
            OSCancelAlarm(self + 0x5e8);
            OSSetAlarmUserData(self + 0x5e8, 1);
            OSSetAlarm(self + 0x5e8, (*(unsigned long *)0x800000F8 >> 2) / 1000 * 100, fn_804382E0);
            WPADSetSimpleSyncCallback(*(int *)(self + 0x20c));
            return;
        }
    } else if (mode == 5 && self[0x91] != 0) {
        OSCancelAlarm(self + 0x5e8);
        OSSetAlarmUserData(self + 0x5e8, 1);
        OSSetAlarm(self + 0x5e8, (*(unsigned long *)0x800000F8 >> 2) / 1000 * 100, fn_804382E0);
        WPADSetSimpleSyncCallback(*(int *)(self + 0x20c));
        return;
    }
    if (self[0x92] != 0 || mode <= 3) {
        self[0x99] = 1;
        self[0x14] = 0x13;
        *(int *)(self + 0x45c) = 1;
        *(int *)(self + 0xb8) = 2;
        *(float *)(self + 0x79c) = (float)(double)*(int *)(self + 0x458) - *(double *)lbl_80495D28;
        self[0x14] = 0x13;
    } else {
        self[0x98] = 1;
        if (((int (*)(void))WPADStopSimpleSync)() == 0) {
            OSCancelAlarm(self + 0x5e8);
            OSSetAlarmUserData(self + 0x5e8, 1);
            OSSetAlarm(self + 0x5e8, (*(unsigned long *)0x800000F8 >> 2) / 1000 * 100, fn_804382E0);
        }
        WPADSetSimpleSyncCallback(*(int *)(self + 0x20c));
        return;
    }
    WPADSetSimpleSyncCallback(*(int *)(self + 0x20c));
}

#pragma cplusplus off
void fn_8043CAC4(unsigned char* p, unsigned char a, unsigned char b, unsigned char c)
{
    p[0x461] = a;
    p[0x462] = b;
    p[0x463] = c;
}

typedef struct {
    float frame;
    unsigned short value;
    unsigned short pad;
} StepKey;

void fn_8043CAD4(unsigned char* p)
{
    extern void fn_80432F64(unsigned int);
    int i;
    fn_80434398();
    i = 0;
    do {
        fn_80432F64(*(unsigned int*)(p + 0x2ac));
        i++;
        p += 4;
    } while (i < 4);
}

extern float lbl_80495D78[], lbl_80495D7C[];
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size off
#pragma global_optimizer on
#pragma frame_pointer off
unsigned short fn_8043CB24(const StepKey *keys, unsigned int count, float frame)
{
    int hi, lo;
    float diff;
    int close;
    if (count == 1 || frame <= keys[0].frame)
        return keys[0].value;
    if (frame >= (keys + count)[-1].frame)
        return (keys + count)[-1].value;
    hi = count - 1;
    lo = 0;
    while (lo != hi - 1 && lo != hi) {
        int less;
        int mid = (lo + hi) / 2;
        less = frame < keys[mid].frame;
        if (less)
            hi = mid;
        if (!less)
            lo = mid;
    }
    diff = frame - keys[hi].frame;
    close = lbl_80495D78[0] < diff && diff < lbl_80495D7C[0];
    if (close)
        return keys[hi].value;
    return keys[lo].value;
}

#pragma push
#pragma optimization_level 4
#pragma optimize_for_size off
#pragma global_optimizer on
#pragma frame_pointer off
unsigned short fn_8043278(const StepKey *keys, unsigned int count, float frame);
#pragma pop
unsigned short fn_8043CC14(const StepKey *keys, unsigned int count, float frame)
{
    int hi, lo;
    float diff;
    int close;
    float w5;
    float r1;
    float a, b, c, e, r;
    if (count == 1 || frame <= keys[0].frame)
        return keys[0].value;
    if (frame >= (keys + count)[-1].frame)
        return (keys + count)[-1].value;
    hi = count - 1;
    lo = 0;
    while (lo != hi - 1 && lo != hi) {
        int less;
        int mid = (lo + hi) / 2;
        less = frame < keys[mid].frame;
        if (less)
            hi = mid;
        if (!less)
            lo = mid;
    }
    diff = frame - keys[hi].frame;
    close = lbl_80495D78[0] < diff && diff < lbl_80495D78[1];
    if (close) {
        if (hi < count - 1 && keys[hi].frame == keys[hi + 1].frame)
            return keys[hi + 1].value;
        return keys[hi].value;
    } else {
        float y0 = keys[lo].frame;
        float x1 = frame - y0;
        float y1 = keys[lo].value;
        float m0 = keys[lo].pad;
        float y2 = keys[hi].value;
        float m1 = keys[hi].pad;
        float s = y1 / (keys[hi].frame - y0);
        float w1 = x1 * x1;
        float w2 = s * w1;
        float w12 = w2 * s;
        float w3 = m0 * w12;
        float w13 = x1 * w2;
        float w13s = w13 * s;
        float w14 = y2 * w2;
        float r0;
        w3 = w13 - w3;
        w5 = w13 - w12;
        r1 = m0 * w13s;
        r0 = m1 * w13s;
        w3 = x1 + w3;
        r1 = r1 - w14;
        r0 = r0 + w14;
        a = y2 * w3;
        b = m1 * r0;
        r1 = y1 + r1;
        c = m1 * w5;
        e = m0 * r1;
        r = e + b;
        r = a + r;
        r = c + r;
        return (unsigned short)r;
    }
}

#pragma pop
unsigned short fn_8043CDD8(const char *self)
{
    const char *data = *(const char *const *)(self + 0xc);
    return *(const unsigned short *)(data + 8);
}

extern float lbl_80495D90[];
extern unsigned char lbl_804D2F50[];
#pragma global_optimizer off
void fn_8043CDE4(unsigned char* p)
{
    float f = lbl_80495D90[0];
    *(int*)(p + 4) = 0;
    *(int*)(p + 8) = 0;
    *(int*)(p + 0xc) = 0;
    *(float*)(p + 0x10) = f;
    *(void**)(p + 0) = lbl_804D2F50;
    *(int*)(p + 0x14) = 0;
    *(int*)(p + 0x18) = 0;
    *(unsigned short*)(p + 0x1c) = 0;
}

#pragma global_optimizer reset
#pragma global_optimizer reset
int *fn_8043CE1C(int *self, int flag) {
    if (self != 0) {
        int a = self[6];
        self[0] = (int)lbl_804D2F50;
        if (a != 0) {
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], (void *)a);
        }
        if (self[5] != 0) {
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], (void *)self[5]);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

extern int MEMAllocFromAllocator(void *, int);
void fn_8043CEA8(unsigned char *self, LaytMaterialInfo_8043CEA8 *info, void *material)
{
    unsigned short i;
    unsigned short count;
    unsigned char *base;
    unsigned int *offsets;
    unsigned int *offsetsEnd;

    *(void **)(self + 0xc) = info;
    *(int *)(self + 0x14) = 0;
    count = info->count;
    if (count == 0)
        return;
    *(int *)(self + 0x14) = MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], count << 2);
    if (*(int *)(self + 0x14) == 0)
        return;
    base = (unsigned char *)info + 0x14;
    offsets = (unsigned int *)info;
    offsetsEnd = offsets + info->count;
    for (i = 0; offsets < offsetsEnd; ++offsets, ++i) {
        void *(*fn)(void *, const char *, unsigned short, int);
        fn = (void *(*)(void *, const char *, unsigned short, int))(*((void ***)material))[3];
        *(void **)(*(int *)(self + 0x14) + i * 4) = fn(material, (const char *)(base + *offsets), 0x6d67, 0);
    }
    count = info->texCount;
    *(void **)(self + 0x18) = (void *)MEMAllocFromAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], count << 4);
    if (*(int *)(self + 0x18) == 0)
        return;
    *(unsigned short *)(self + 0x1c) = info->texCount;
    memset(*(void **)(self + 0x18), 0, info->texCount << 4);
    for (i = 0; i < info->texCount; i++) {
        unsigned char *p = (unsigned char *)*(int *)(self + 0x18) + (i << 4);
        if (p != 0) {
            *(int *)(p + 0) = 0;
            *(int *)(p + 4) = 0;
            *(unsigned char *)(p + 0xe) = 0;
            *(int *)(p + 8) = 0;
            *(unsigned short *)(p + 0xc) = 0;
        }
    }
}

extern void fn_80443A7C(void *, void *);
void fn_8043CFF0(unsigned char **self, void *manager, int arg)
{
    unsigned char *base = self[3];
    unsigned int *offsets = (unsigned int *)(base + *(unsigned int *)(base + 0x10));
    unsigned short i;

    for (i = 0; i < *(unsigned short *)(self[3] + 0xe); i++) {
        unsigned char *item = self[3] + offsets[i];
        void *obj;
        if (item[0x15] == 0) {
            obj = (*(void *(***)(void *, void *, int))manager)[15](manager, item, arg);
            if (obj) {
                void **entry = (void **)self[6] + i * 4;
                entry[2] = self;
                *(unsigned short *)(entry + 3) = i;
                fn_80443A7C(obj, self[6] + i * 16);
            }
        } else {
            obj = (*(void *(***)(void *, void *, int))manager)[16](manager, item, arg);
            if (obj) {
                void **entry = (void **)self[6] + i * 4;
                entry[2] = self;
                *(unsigned short *)(entry + 3) = i;
                fn_80442CF4(obj, self[6] + i * 16);
            }
        }
    }
}

void fn_8043D0F0(char *self, char *arg) {
    char *obj;
    char *e;
    unsigned short i;
    for (i = 0; i < *(unsigned short *)(*(char **)(self + 0xc) + 0xe); i++) {
        obj = arg + *(int *)((*(char **)(self + 0xc) + *(int *)(*(char **)(self + 0xc) + 0x10)) + i * 4);
        if (*(unsigned char *)(obj + 0x15) != 1)
            continue;
        if (EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(arg + 4) == 0)
            continue;
        e = *(char **)(self + 0x18) + i * 16;
        *(char **)(e + 8) = self;
        *(unsigned short *)(e + 0xc) = i;
        fn_80442CF4(arg, *(char **)(self + 0x18) + i * 16);
    }
}

extern float lbl_80495D94[];
extern unsigned short fn_8043CB24(const StepKey *keys, unsigned int count, float frame);
extern unsigned short fn_8043278(const StepKey *keys, unsigned int count, float frame);
void fn_8043D1AC(unsigned char *self, unsigned int group, unsigned char *pane, unsigned char *out)
{
    char *data = *(char **)(self + 0xc);
    int *offsets = (int *)(data + *(int *)(data + 0x10));
    char *entry = data + offsets[group];
    unsigned char *p;
    int i;

    for (i = 0, p = (unsigned char *)(entry + 0x18); i < *(unsigned char *)(entry + 0x14); i++, p += 4) {
        int rel = *(int *)p;
        unsigned int type = *(unsigned int *)(entry + rel);
        char *m = entry + rel;
        unsigned int *m8 = (unsigned int *)(m + 8);
        float frame = *(float *)(self + 0x10);

        switch (type) {
        case 'AP':
            {
                int j;
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    float v = (unsigned short)fn_8043CC14((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    *(float *)(out + 0x2c + *(unsigned char *)(k + 1) * 4) = v;
                }
            }
            break;
        case 'RL':
            {
                int j;
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    unsigned short r = fn_8043CB24((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    unsigned char b = out[0xcf];
                    b = (b & ~2u) | (((-r) | r) & 1) << 1;
                    out[0xcf] = b;
                }
            }
            break;
        case 'RC':
            {
                int j;
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    unsigned short v = fn_8043CC14((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    v = v + lbl_80495D94[0];
                    (*(void (**)(unsigned char *, int, int))(*(char **)out + 0x30))(out, *(unsigned char *)(k + 1), (int)v);
                }
            }
            break;
        }
    }
}

unsigned short fn_8043CC14(const StepKey *keys, unsigned int count, float frame);
unsigned short fn_8043CB24(const StepKey *keys, unsigned int count, float frame);
int fn_804417F4(void *p);
int fn_80441828(void *p);
void fn_80441A64(void *self, unsigned char index, void *arg);
void fn_80441B3C(void *self, int a, int b);
void fn_8043D39C(unsigned int *self, unsigned int group, unsigned char *pane, unsigned char *out)
{
    char *data = *(char **)(self + 3);
    int *offsets = (int *)(data + *(int *)(data + 0x10));
    char *entry = data + offsets[group];
    unsigned char *p;
    int i;

    for (i = 0, p = (unsigned char *)(entry + 0x18); i < *(unsigned char *)(entry + 0x14); i++, p += 4) {
        int rel = *(int *)p;
        char *m = entry + rel;
        unsigned int type = *(unsigned int *)m;
        unsigned int *m8 = (unsigned int *)(m + 8);

        switch (type) {
        case 'AP':
            {
                int j;
                float frame = *(float *)((char *)self + 0x10);
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    float v = (unsigned short)fn_8043CC14((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    *(float *)(out + 0x2c + *(unsigned char *)(k + 1) * 4) = v;
                }
            }
            break;
        case 'RL':
            {
                int j;
                float frame = *(float *)((char *)self + 0x10);
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    unsigned short r = fn_8043CB24((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    unsigned char b = out[0xcf];
                    b = (b & ~2u) | (((-r) | r) & 1) << 1;
                    out[0xcf] = b;
                }
            }
            break;
        case 'RC':
            {
                int j;
                float frame = *(float *)((char *)self + 0x10);
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    unsigned short v = fn_8043CC14((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    float f = v + lbl_80495D94[0];
                    (*(void (**)(unsigned char *, int, int))(*(char **)out + 0x30))(out, *(unsigned char *)(k + 1), (int)f);
                }
            }
            break;
        case 'MI':
            {
                int j;
                float frame = *(float *)((char *)self + 0x10);
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    float v = (unsigned short)fn_8043CC14((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    char *o = (char *)out + *(int *)((char *)out + 0x4c);
                    (*(void (**)())(o + 0x30))();
                    *(float *)(o + 0x2c) = v;
                }
            }
            break;
        case 'MS':
            {
                int j;
                float frame = *(float *)((char *)self + 0x10);
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    unsigned short r = fn_8043CB24((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    char *o = (char *)out + *(int *)((char *)out + 0x4c);
                    o[0x30 + 0xcf] = (o[0x30 + 0xcf] & ~2u) | (((-r) | r) & 1) << 1;
                }
            }
            break;
        case 'MC':
            {
                int j;
                float frame = *(float *)((char *)self + 0x10);
                for (j = 0; j < *(unsigned char *)(m + 4); j++) {
                    char *k = m + m8[j];
                    unsigned short v = fn_8043CC14((const StepKey *)(k + *(int *)(k + 8)), *(unsigned short *)(k + 4), frame);
                    float f = v + lbl_80495D94[0];
                    (*(void (**)(unsigned char *, int, int))(*(char **)(out + *(int *)((char *)out + 0x4c)) + 0x30))(out, *(unsigned char *)(k + 1), (int)f);
                }
            }
            break;
        }
    }
}

#pragma global_optimizer reset
unsigned int *fn_8043D68C(char *p, unsigned int key)
{
    unsigned int *node = *(unsigned int **)(p + 4);
    unsigned int *end = (unsigned int *)(p + 4);
    for (; node != end; node = (unsigned int *)*node) {
        if (*(unsigned int *)((char *)node + 8) == key)
            return node;
    }
    return 0;
}

int strcasecmp(const signed char *left, const signed char *right);
extern unsigned char lbl_804D2FD0[];
#define WUD_ARCHIVE_ROOT ((const char *)lbl_804D2FD0)
extern unsigned char lbl_804D2FD4[];
int fn_8043D6C0(unsigned char *self, int id)
{
    int out[4];
    int entry[4];
    int result;

    result = -1;
    ARCOpenDir(lbl_804D2FD0, (int)out, (int *)self);
    while (ARCReadDir(out, entry)) {
        if (entry[2]) {
            ARCChangeDir(self);
            result = fn_8043D6C0(self, id);
            ARCChangeDir(lbl_804D2FD4);
            if (result == -1)
                continue;
        } else if (strcasecmp((const signed char *)id, (const signed char *)entry[3]) != 0) {
            continue;
        } else {
            result = entry[1];
        }
        break;
    }
    ARCCloseDir();
    return result;
}

void *fn_8043D8E4(int *self)
{
    int *node;
    fn_80444378(self);
    node = self + 10;
    *(volatile int *)(node) = 0;
    self[0] = (int)lbl_804D2FD8;
    *(volatile int *)(node + 1) = 0;
    self[8] = 0;
    self[9] = 0;
    self[10] = (int)node;
    self[11] = (int)node;
    return self;
}

#pragma global_optimizer off
int fn_8043D940(char *self, unsigned int *handle, const char *name)
{
    int result;
    if (!ARCInitHandle(handle, (unsigned int *)(self + 4)))
        return 0;
    *(unsigned int **)(self + 0x20) = handle;
    strncpy(self + 0x30, name, 0x7f);
    result = 1;
    self[0xaf] = 0;
    return result;
}
#pragma global_optimizer reset
extern void fn_8043D79C(void*, void*, int, int, int);
void fn_8043D9BC(unsigned char* self, int a, int b, int c)
{
    fn_8043D79C(self + 4, self + 0x30, a, b, c);
}

extern int strcmp(const char *, const char *);
int fn_8043D9DC(char *self, char *name)
{
    int *node = *(int **)(self + 0x28);
    int *end = (int *)(self + 0x28);
    for (; node != end; node = (int *)*node) {
        if (strcmp(name, (char *)(node + 2)) == 0)
            return node[0x22];
    }
    return 0;
}

extern void* fn_80442E8C(void*);
extern char lbl_804D3050[];
void* fn_8043DA4C(void** p)
{
    fn_80442E8C(p);
    *p = lbl_804D3050;
    return p;
}

extern void fn_80442FB4(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_8043DA88(void *p, int flag)
{
    if (p != 0) {
        fn_80442FB4(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

extern long long fn_80443CE8(void *);
extern void DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(long long *, void *, int *);
void fn_8043DAE0(char *self, char *other)
{
    void (*fn)(char *);
    long long r;
    int color;
    if ((other[0x50] >> 3) & 1) {
        fn = ((void (**)(char *))(*(void ***)self))[0x18];
        fn(self);
        color = 0xff00ff;
        r = fn_80443CE8(self);
        DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(&r, self + 0x4c, &color);
    }
}

void *fn_8043DB50(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern char lbl_805541D0[];
void *fn_8043DB90(void)
{
    return lbl_805541D0;
}

char* nandGetHomeDir(void);

extern void wcsncpy(unsigned short *, const unsigned short *, int);
extern int wcscmp(const unsigned short *, const unsigned short *);
extern unsigned short lbl_805572A4[];
extern unsigned char lbl_805572A0[];
void NANDInitBanner(void *arg0, int arg1, const unsigned short *arg2, const unsigned short *arg3);

#pragma global_optimizer off
static int isPatchedSeqId(int id)
{
    return id == 0x17 || id == 4 || id == 0x19;
}

void *fn_80433BFC(int id)
{
    char *base;
    char **list;
    void *seq;
    int i;
    int count;
    char *entry;

    base = lbl_80554198;
    if (id == 0x17 || id == 4 || id == 0x19) {
        list = (char **)(base + 0x1433c);
        count = 3;
        entry = base + 0x14750;
    } else {
        list = (char **)(base + 0x14334);
        count = 4;
        entry = base;
    }
    seq = 0;
    for (i = 0; i < count; i++) {
        if (entry[0x2e1c] == 0) {
            seq = entry;
            entry[0x2e1c] = 1;
            break;
        }
        entry += 0x2e2c;
    }
    if (seq == 0)
        return 0;
    base = lbl_80554198;
    if (*(int *)((char *)seq + 0x2e28) == 0x17 || *(int *)((char *)seq + 0x2e28) == 4 || *(int *)((char *)seq + 0x2e28) == 0x19)
        list = (char **)(base + 0x1433c);
    else
        list = (char **)(base + 0x14334);
    seq = *list;
    if (seq == 0)
        return 0;
    if (*(int *)((char *)seq + 0x2e28) == 0x17 || *(int *)((char *)seq + 0x2e28) == 4 || *(int *)((char *)seq + 0x2e28) == 0x19)
        list = (char **)(base + 0x1433c);
    else
        list = (char **)(base + 0x14334);
    HBMSEQSetState(seq, 0);
    HBMSEQRemoveSequence(seq);
    ((unsigned char *)seq)[0x2e1c] = 0;
    if (*(void **)((char *)seq + 0x2e24) == 0)
        *list = *(char **)((char *)seq + 0x2e20);
    else
        *(void **)(*(char **)((char *)seq + 0x2e24) + 0x2e20) = *(void **)((char *)seq + 0x2e20);
    if (*(void **)((char *)seq + 0x2e20) == 0)
        list[1] = *(char **)((char *)seq + 0x2e24);
    else
        *(void **)(*(char **)((char *)seq + 0x2e20) + 0x2e24) = *(void **)((char *)seq + 0x2e24);
    *(void **)((char *)seq + 0x2e20) = 0;
    *(void **)((char *)seq + 0x2e24) = 0;
    ((unsigned char *)seq)[0x2e1c] = 1;
    return *(void **)list;
}
#pragma global_optimizer reset
#pragma pop

#pragma push
static inline void itemDo395C8(unsigned char *self, const char *name, int idx)
{
    unsigned char *a;
    unsigned char *b;
    int on;

    on = 0;
    a = *(unsigned char **)(self + 0x238);
    a = *(unsigned char **)(a + 0x10);
    a = *(unsigned char **)a;
    ((void (*)(void *, const char *, int))(*(void **)(*(unsigned char **)a + 0x3c)))(a, name, 1);
    if (idx == 9)
        on = 1;
    b = *(unsigned char **)(self + 0x250);
    b = (unsigned char *)((void *(*)(void *, void *))(*(void **)(*(unsigned char **)b + 0x4c)))(b, a);
    ((void (*)(void *, const char *, int))(*(void **)(*(unsigned char **)b + 0x50)))(b, name, on);
}
#pragma pop

// --- auto/text_8042C858.c
typedef struct { unsigned int unk0; unsigned int unk4; } WUObj_8042C858;
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float unk1C;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
} WUEntry_8042C858;
extern void GXInitTexObj(unsigned int *, unsigned int, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, int);
extern void GXInitTexObjLOD(unsigned int *, unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, float);
