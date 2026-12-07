//===== Copyright 1996-2005, Valve Corporation, All rights reserved. ======//
//
// Purpose: Interfaces between the client.dll and engine
//
//===========================================================================//

#ifndef SOURCESDK_CS2_CDLL_INT_H
#define SOURCESDK_CS2_CDLL_INT_H
#ifdef _WIN32
#pragma once
#endif

#include <math.h>

namespace SOURCESDK {
namespace CS2 {

SOURCESDK_abstract_class IDemoFile
{
public:
    virtual void _Unknown_000(void) = 0;
    virtual void _Unknown_001(void) = 0;

    virtual int GetDemoStartTick(void) = 0; //:002

    virtual int GetDemoTick(void) = 0; //:003

    virtual void _Unknown_004(void) = 0;
    virtual void _Unknown_005(void) = 0;

    virtual void _Unknown_006(void) = 0;
    virtual void _Unknown_007(void) = 0;
    virtual void _Unknown_008(void) = 0;
    virtual void _Unknown_009(void) = 0;
    virtual void _Unknown_010(void) = 0;
    virtual bool IsPlayingDemo(void) = 0; //:011
    virtual bool IsDemoPaused(void) = 0; //:012
    virtual void _Unknown_013(void) = 0;
    virtual void _Unknown_014(void) = 0;
    virtual void _Unknown_015(void) = 0;
    virtual void _Unknown_016(void) = 0;
    virtual void _Unknown_017(void) = 0;
    virtual void _Unknown_018(void) = 0;
    virtual void _Unknown_019(void) = 0;
    virtual void _Unknown_020(void) = 0;
    virtual void _Unknown_021(void) = 0;
    virtual void _Unknown_022(void) = 0;
    virtual void _Unknown_023(void) = 0;
    virtual void _Unknown_024(void) = 0;
    virtual void _Unknown_025(void) = 0;
    virtual void _Unknown_026(void) = 0;
    virtual void _Unknown_027(void) = 0;
    virtual void _Unknown_028(void) = 0;
    virtual void _Unknown_029(void) = 0;
    virtual void _Unknown_030(void) = 0;
    virtual void _Unknown_031(void) = 0;
    virtual void _Unknown_032(void) = 0;
    virtual void _Unknown_033(void) = 0;
    // Search the engine2.dll for "Demo %s finished", then find the 6310 byte offset checked in the EOF path.
    // CDemoPlayer vtable slot 34 sets that flag, which prevents returning to the menu.
    //
    // LABEL_247:
    // if (LoggingSystem_IsChannelEnabled(dword_1807377F0, 2)) {
    //     if (*(pDemoPlayer + 40))
    //         v6 = *(pDemoPlayer + 40);
    //     LoggingSystem_Log(dword_1807377F0, 2, "Demo %s finished\n", v6);
    // }
    // if (!*(pDemoPlayer + 6310)) { <-- setPauseAtEnd sets this offset
    //     (*(*g_pHostStateMgr001 + 96LL))(g_pHostStateMgr001, 0);
    //     return 0;
    // }
    virtual void SetPauseAtEnd(IDemoFile* This, bool b) = 0; //:034

    // ...
};

// change this when the new version is incompatable with the old
#define SOURCESDK_CS2_ENGINE_TO_CLIENT_INTERFACE_VERSION "Source2EngineToClient001"

//-----------------------------------------------------------------------------
// Purpose: Interface exposed from the engine to the client .dll
//-----------------------------------------------------------------------------
SOURCESDK_abstract_class ISource2EngineToClient
{
public:
    virtual void _Unknown_000(void) = 0;
    virtual void _Unknown_001(void) = 0;
    virtual void _Unknown_002(void) = 0;
    virtual void _Unknown_003(void) = 0;
    virtual void _Unknown_004(void) = 0;
    virtual void _Unknown_005(void) = 0;
    virtual void _Unknown_006(void) = 0;
    virtual void _Unknown_007(void) = 0;
    virtual void _Unknown_008(void) = 0;
    virtual void _Unknown_009(void) = 0;
    virtual void _Unknown_010(void) = 0;
    virtual void _Unknown_011(void) = 0;
    virtual void _Unknown_012(void) = 0;
    virtual void _Unknown_013(void) = 0;
    virtual void _Unknown_014(void) = 0;
    virtual void _Unknown_015(void) = 0;
    virtual void _Unknown_016(void) = 0;
    virtual void _Unknown_017(void) = 0;
    virtual void _Unknown_018(void) = 0;
    virtual void _Unknown_019(void) = 0;
    virtual void _Unknown_020(void) = 0;
    virtual void _Unknown_021(void) = 0;
    virtual void _Unknown_022(void) = 0;
    virtual void _Unknown_023(void) = 0;
    virtual void _Unknown_024(void) = 0;

    virtual void _Unknown_025(void) = 0;
    virtual void _Unknown_026(void) = 0;
    virtual void _Unknown_027(void) = 0;
    virtual void _Unknown_028(void) = 0;
    virtual void _Unknown_029(void) = 0;
    virtual void _Unknown_030(void) = 0;
    virtual void _Unknown_031(void) = 0;
    virtual void _Unknown_032(void) = 0;
    virtual void _Unknown_033(void) = 0;
    virtual void _Unknown_034(void) = 0;
    virtual void _Unknown_035(void) = 0;
    virtual void _Unknown_036(void) = 0;
    virtual void _Unknown_037(void) = 0;
    virtual void _Unknown_038(void) = 0;
    virtual void _Unknown_039(void) = 0;
    virtual void _Unknown_040(void) = 0;
    virtual void _Unknown_041(void) = 0;

    virtual bool IsPlayingDemo(void) = 0; //:042

    virtual const char * GetDemoFilePath(void) = 0; //:043
    
    virtual void _Unknown_044(void) = 0;
    virtual void _Unknown_045(void) = 0; // Demo related
    virtual void _Unknown_046(void) = 0;
    virtual void _Unknown_047(void) = 0;
    virtual void _Unknown_048(void) = 0;
    virtual void _Unknown_049(void) = 0;
    virtual void _Unknown_050(void) = 0;

    virtual void ExecuteClientCmd(int iUnk0MaybeSplitScreenSlotSetTo0, const char * pszCommands, bool bUnk2SetToTrue, double unk2 = NAN, unsigned __int64 nRequiredFlags = 0) = 0; //:051

    virtual void _Unknown_052(void) = 0;
    virtual void _Unknown_053(void) = 0;
    virtual void _Unknown_054(void) = 0;
    virtual void _Unknown_055(void) = 0;
    virtual void _Unknown_056(void) = 0;
    virtual void _Unknown_057(void) = 0;
    virtual void _Unknown_058(void) = 0;
    virtual void _Unknown_059(void) = 0;
    virtual void _Unknown_060(void) = 0;
    virtual void _Unknown_061(void) = 0;
    virtual void _Unknown_062(void) = 0;
    virtual void _Unknown_063(void) = 0;

	virtual char const	*GetLevelName( void ) = 0; //:064
	virtual char const	*GetLevelNameShort( void ) = 0; //:065

    virtual void _Unknown_066(void) = 0;
    virtual void _Unknown_067(void) = 0;
    virtual void _Unknown_068(void) = 0;
    virtual IDemoFile* GetDemoFile(void) = 0; //:069

};

enum ClientFrameStage_t
{
	FRAME_UNDEFINED=-1,     // (haven't run any frames yet)
	FRAME_RENDER_PASS = 12   // Render a frame for display
    // There are more values in-between, but their meanings have changed and we did not confirm them yet.
};

} // namespace CS2 {
} // namespace SOURCESDK {

#endif // SOURCESDK_CS2_CDLL_INT_H
