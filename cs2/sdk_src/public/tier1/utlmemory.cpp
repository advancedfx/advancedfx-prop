#include "utlmemory.h"

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

namespace SOURCESDK {
namespace CS2 {


HMODULE GetTier0DllHandle() {
    static HMODULE hModule = GetModuleHandleA("tier0.dll");
    return hModule;
}

int UtlMemory_CalcNewAllocationCount( int nAllocationCount, int nGrowSize, int nNewSize, int nBytesItem ) {
    static int (* pFn)(int,int,int,int) = []() {
        HMODULE h = GetTier0DllHandle();
        auto fn = (int(*)(int,int,int,int)) GetProcAddress(h, "UtlVectorMemory_CalcNewAllocationCount");
        if (!fn) fn = (int(*)(int,int,int,int)) GetProcAddress(h, "UtlMemory_CalcNewAllocationCount");
        return fn;
    }();
    if(pFn) return pFn(nAllocationCount,nGrowSize,nNewSize,nBytesItem);
    return nNewSize;
}
void*	UtlMemory_Alloc( void* pMem, bool bRealloc, int nNewSize, int nOldSize ) {
    static void* (* pFn)(void*,bool,size_t,size_t) = []() {
        HMODULE h = GetTier0DllHandle();
        auto fn = (void*(*)(void*,bool,size_t,size_t)) GetProcAddress(h, "UtlVectorMemory_Alloc");
        if (!fn) fn = (void*(*)(void*,bool,size_t,size_t)) GetProcAddress(h, "UtlMemory_Alloc");
        return fn;
    }();
    if(pFn) return pFn(pMem,bRealloc,(size_t)nNewSize,(size_t)nOldSize);
    return nullptr;

}
void UtlMemory_FailedAllocation( int nTotalElements, int nNewElements ) {
    static void (* pFn)(int,int) = []() {
        HMODULE h = GetTier0DllHandle();
        auto fn = (void(*)(int,int)) GetProcAddress(h, "UtlVectorMemory_FailedAllocation");
        if (!fn) fn = (void(*)(int,int)) GetProcAddress(h, "UtlMemory_FailedAllocation");
        return fn;
    }();
    if(pFn) return pFn(nTotalElements,nNewElements);
    return;
}

}
}