/* Minimal steam_api.dll replacement for Super Hexagon (32-bit).
 * Build: gcc -m32 -shared -O2 -o steam_api.dll steam_stub.c
 *
 * Exported functions are __cdecl (as imported by the game). Interface methods
 * are __thiscall (callee pops the pushed arguments), matching Steamworks.
 */
#include <windows.h>

static const char kBanner[] = "WHITE HACKER GEO - CRACKEDDD";

/* ---- generic no-op thiscall methods with exact stack cleanup ---- */
static long long __attribute__((thiscall)) stub0(void *s) { (void)s; return 0; }
static long long __attribute__((thiscall)) stub1(void *s, int a1) { (void)s; (void)a1; return 0; }
static long long __attribute__((thiscall)) stub2(void *s, int a1, int a2) { (void)s; (void)a1; (void)a2; return 0; }
static long long __attribute__((thiscall)) stub3(void *s, int a1, int a2, int a3)
{ (void)s; (void)a1; (void)a2; (void)a3; return 0; }
static long long __attribute__((thiscall)) stub5(void *s, int a1, int a2, int a3, int a4, int a5)
{ (void)s; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; return 0; }

/* ---- methods that must return our banner ---- */
static const char *__attribute__((thiscall)) persona0(void *s)
{ (void)s; return kBanner; }
static const char *__attribute__((thiscall)) persona2(void *s, int a1, int a2)
{ (void)s; (void)a1; (void)a2; return kBanner; }

/* ---- ISteamUser::GetSteamID(CSteamID *out) ---- */
static void __attribute__((thiscall)) getsteamid(void *s, void *out)
{ (void)s; if (out) *(unsigned long long *)out = 0; }

/* ---- fake interface objects ---- */
typedef struct { void *vt; } Obj;
static Obj g_user, g_stats, g_friends, g_remote;
static void *vt_user[160], *vt_stats[160], *vt_friends[160], *vt_remote[160];

static void fill(void **vt)
{
    int i;
    for (i = 0; i < 160; ++i) vt[i] = (void *)stub0;
}

/* ---- exported flat API ---- */
__declspec(dllexport) int __cdecl SteamAPI_Init(void) { return 1; }
__declspec(dllexport) int __cdecl SteamAPI_RestartAppIfNecessary(unsigned int appid)
{ (void)appid; return 0; }
__declspec(dllexport) void __cdecl SteamAPI_RunCallbacks(void) { }
__declspec(dllexport) void __cdecl SteamAPI_RegisterCallResult(void *a, void *b, void *c)
{ (void)a; (void)b; (void)c; }
__declspec(dllexport) void __cdecl SteamAPI_UnregisterCallResult(void *a, void *b, void *c)
{ (void)a; (void)b; (void)c; }
__declspec(dllexport) void *__cdecl SteamUser(void) { return &g_user; }
__declspec(dllexport) void *__cdecl SteamUserStats(void) { return &g_stats; }
__declspec(dllexport) void *__cdecl SteamFriends(void) { return &g_friends; }
__declspec(dllexport) void *__cdecl SteamRemoteStorage(void) { return &g_remote; }

BOOL APIENTRY DllMain(HMODULE h, DWORD reason, LPVOID reserved)
{
    (void)h; (void)reserved;
    if (reason != DLL_PROCESS_ATTACH) return TRUE;

    fill(vt_user);
    fill(vt_stats);
    fill(vt_friends);
    fill(vt_remote);

    /* ISteamUser */
    vt_user[2] = (void *)getsteamid;            /* +8  GetSteamID */

    /* ISteamUserStats (byte offsets from decompilation) */
    vt_stats[7]  = (void *)stub1;               /* +28 SetAchievement(name) */
    vt_stats[10] = (void *)stub0;               /* +40 StoreStats() */
    vt_stats[23] = (void *)stub1;               /* +92 FindLeaderboard(name) */
    vt_stats[28] = (void *)stub5;               /* +112 FindOrCreateLeaderboard(...) */

    /* ISteamFriends */
    vt_friends[0] = (void *)persona0;           /* +0  GetPersonaName() */
    vt_friends[7] = (void *)persona2;           /* +28 GetFriendPersonaName(id) */

    /* ISteamRemoteStorage: cloud disabled -> game skips cloud paths */
    vt_remote[18] = (void *)stub0;              /* +72 IsCloudEnabledForAccount() */
    vt_remote[19] = (void *)stub0;              /* +76 IsCloudEnabledForApp() */
    vt_remote[1]  = (void *)stub3;              /* +4  FileRead(...) */
    vt_remote[10] = (void *)stub1;              /* +40 FileExists(name) */

    g_user.vt = vt_user;
    g_stats.vt = vt_stats;
    g_friends.vt = vt_friends;
    g_remote.vt = vt_remote;
    return TRUE;
}
