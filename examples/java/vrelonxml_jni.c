#include <jni.h>
#include <stdint.h>
#include <stdio.h>
#include <stddef.h>

extern const char* vrelonxml_version(void);
extern uint64_t vrelonxml_session_new(void);
extern int vrelonxml_session_close(uint64_t);
extern int vrelonxml_session_set_property(uint64_t, const char*, const char*);
extern int vrelonxml_session_set_event_callback(uint64_t, int (*cb)(uint64_t, uint32_t, const char*, void*), void*);
extern char* vrelonxml_session_load(uint64_t, const char*, size_t); extern void vrelonxml_free_string(char*);

static int g_events = 0;
static int on_ev(uint64_t h, uint32_t ev, const char* p, void* u) { (void)h;(void)ev;(void)p;(void)u; g_events++; return 0; }

JNIEXPORT jstring JNICALL Java_VrelonXmlSdk_nativeSelfTest(JNIEnv* env, jclass cls) {
    (void)cls;
    g_events = 0;
    const char* ver = vrelonxml_version();
    uint64_t h = vrelonxml_session_new();
    vrelonxml_session_set_event_callback(h, on_ev, NULL);
    vrelonxml_session_set_property(h, "max_depth", "64");
    char* r = vrelonxml_session_load(h, "<r><v>42</v></r>", 15); if (r) vrelonxml_free_string(r);
    vrelonxml_session_close(h);
    char buf[256];
    snprintf(buf, sizeof(buf), "JAVA_OK ver=%s events=%d", ver ? ver : "?", g_events);
    return (*env)->NewStringUTF(env, buf);
}
