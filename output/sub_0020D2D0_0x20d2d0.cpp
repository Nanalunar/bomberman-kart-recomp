#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0020D2D0
// Address: 0x20d2d0 - 0x20dc00
void sub_0020D2D0_0x20d2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D2D0_0x20d2d0");
#endif

    switch (ctx->pc) {
        case 0x20d2d0u: goto label_20d2d0;
        case 0x20d2d4u: goto label_20d2d4;
        case 0x20d2d8u: goto label_20d2d8;
        case 0x20d2dcu: goto label_20d2dc;
        case 0x20d2e0u: goto label_20d2e0;
        case 0x20d2e4u: goto label_20d2e4;
        case 0x20d2e8u: goto label_20d2e8;
        case 0x20d2ecu: goto label_20d2ec;
        case 0x20d2f0u: goto label_20d2f0;
        case 0x20d2f4u: goto label_20d2f4;
        case 0x20d2f8u: goto label_20d2f8;
        case 0x20d2fcu: goto label_20d2fc;
        case 0x20d300u: goto label_20d300;
        case 0x20d304u: goto label_20d304;
        case 0x20d308u: goto label_20d308;
        case 0x20d30cu: goto label_20d30c;
        case 0x20d310u: goto label_20d310;
        case 0x20d314u: goto label_20d314;
        case 0x20d318u: goto label_20d318;
        case 0x20d31cu: goto label_20d31c;
        case 0x20d320u: goto label_20d320;
        case 0x20d324u: goto label_20d324;
        case 0x20d328u: goto label_20d328;
        case 0x20d32cu: goto label_20d32c;
        case 0x20d330u: goto label_20d330;
        case 0x20d334u: goto label_20d334;
        case 0x20d338u: goto label_20d338;
        case 0x20d33cu: goto label_20d33c;
        case 0x20d340u: goto label_20d340;
        case 0x20d344u: goto label_20d344;
        case 0x20d348u: goto label_20d348;
        case 0x20d34cu: goto label_20d34c;
        case 0x20d350u: goto label_20d350;
        case 0x20d354u: goto label_20d354;
        case 0x20d358u: goto label_20d358;
        case 0x20d35cu: goto label_20d35c;
        case 0x20d360u: goto label_20d360;
        case 0x20d364u: goto label_20d364;
        case 0x20d368u: goto label_20d368;
        case 0x20d36cu: goto label_20d36c;
        case 0x20d370u: goto label_20d370;
        case 0x20d374u: goto label_20d374;
        case 0x20d378u: goto label_20d378;
        case 0x20d37cu: goto label_20d37c;
        case 0x20d380u: goto label_20d380;
        case 0x20d384u: goto label_20d384;
        case 0x20d388u: goto label_20d388;
        case 0x20d38cu: goto label_20d38c;
        case 0x20d390u: goto label_20d390;
        case 0x20d394u: goto label_20d394;
        case 0x20d398u: goto label_20d398;
        case 0x20d39cu: goto label_20d39c;
        case 0x20d3a0u: goto label_20d3a0;
        case 0x20d3a4u: goto label_20d3a4;
        case 0x20d3a8u: goto label_20d3a8;
        case 0x20d3acu: goto label_20d3ac;
        case 0x20d3b0u: goto label_20d3b0;
        case 0x20d3b4u: goto label_20d3b4;
        case 0x20d3b8u: goto label_20d3b8;
        case 0x20d3bcu: goto label_20d3bc;
        case 0x20d3c0u: goto label_20d3c0;
        case 0x20d3c4u: goto label_20d3c4;
        case 0x20d3c8u: goto label_20d3c8;
        case 0x20d3ccu: goto label_20d3cc;
        case 0x20d3d0u: goto label_20d3d0;
        case 0x20d3d4u: goto label_20d3d4;
        case 0x20d3d8u: goto label_20d3d8;
        case 0x20d3dcu: goto label_20d3dc;
        case 0x20d3e0u: goto label_20d3e0;
        case 0x20d3e4u: goto label_20d3e4;
        case 0x20d3e8u: goto label_20d3e8;
        case 0x20d3ecu: goto label_20d3ec;
        case 0x20d3f0u: goto label_20d3f0;
        case 0x20d3f4u: goto label_20d3f4;
        case 0x20d3f8u: goto label_20d3f8;
        case 0x20d3fcu: goto label_20d3fc;
        case 0x20d400u: goto label_20d400;
        case 0x20d404u: goto label_20d404;
        case 0x20d408u: goto label_20d408;
        case 0x20d40cu: goto label_20d40c;
        case 0x20d410u: goto label_20d410;
        case 0x20d414u: goto label_20d414;
        case 0x20d418u: goto label_20d418;
        case 0x20d41cu: goto label_20d41c;
        case 0x20d420u: goto label_20d420;
        case 0x20d424u: goto label_20d424;
        case 0x20d428u: goto label_20d428;
        case 0x20d42cu: goto label_20d42c;
        case 0x20d430u: goto label_20d430;
        case 0x20d434u: goto label_20d434;
        case 0x20d438u: goto label_20d438;
        case 0x20d43cu: goto label_20d43c;
        case 0x20d440u: goto label_20d440;
        case 0x20d444u: goto label_20d444;
        case 0x20d448u: goto label_20d448;
        case 0x20d44cu: goto label_20d44c;
        case 0x20d450u: goto label_20d450;
        case 0x20d454u: goto label_20d454;
        case 0x20d458u: goto label_20d458;
        case 0x20d45cu: goto label_20d45c;
        case 0x20d460u: goto label_20d460;
        case 0x20d464u: goto label_20d464;
        case 0x20d468u: goto label_20d468;
        case 0x20d46cu: goto label_20d46c;
        case 0x20d470u: goto label_20d470;
        case 0x20d474u: goto label_20d474;
        case 0x20d478u: goto label_20d478;
        case 0x20d47cu: goto label_20d47c;
        case 0x20d480u: goto label_20d480;
        case 0x20d484u: goto label_20d484;
        case 0x20d488u: goto label_20d488;
        case 0x20d48cu: goto label_20d48c;
        case 0x20d490u: goto label_20d490;
        case 0x20d494u: goto label_20d494;
        case 0x20d498u: goto label_20d498;
        case 0x20d49cu: goto label_20d49c;
        case 0x20d4a0u: goto label_20d4a0;
        case 0x20d4a4u: goto label_20d4a4;
        case 0x20d4a8u: goto label_20d4a8;
        case 0x20d4acu: goto label_20d4ac;
        case 0x20d4b0u: goto label_20d4b0;
        case 0x20d4b4u: goto label_20d4b4;
        case 0x20d4b8u: goto label_20d4b8;
        case 0x20d4bcu: goto label_20d4bc;
        case 0x20d4c0u: goto label_20d4c0;
        case 0x20d4c4u: goto label_20d4c4;
        case 0x20d4c8u: goto label_20d4c8;
        case 0x20d4ccu: goto label_20d4cc;
        case 0x20d4d0u: goto label_20d4d0;
        case 0x20d4d4u: goto label_20d4d4;
        case 0x20d4d8u: goto label_20d4d8;
        case 0x20d4dcu: goto label_20d4dc;
        case 0x20d4e0u: goto label_20d4e0;
        case 0x20d4e4u: goto label_20d4e4;
        case 0x20d4e8u: goto label_20d4e8;
        case 0x20d4ecu: goto label_20d4ec;
        case 0x20d4f0u: goto label_20d4f0;
        case 0x20d4f4u: goto label_20d4f4;
        case 0x20d4f8u: goto label_20d4f8;
        case 0x20d4fcu: goto label_20d4fc;
        case 0x20d500u: goto label_20d500;
        case 0x20d504u: goto label_20d504;
        case 0x20d508u: goto label_20d508;
        case 0x20d50cu: goto label_20d50c;
        case 0x20d510u: goto label_20d510;
        case 0x20d514u: goto label_20d514;
        case 0x20d518u: goto label_20d518;
        case 0x20d51cu: goto label_20d51c;
        case 0x20d520u: goto label_20d520;
        case 0x20d524u: goto label_20d524;
        case 0x20d528u: goto label_20d528;
        case 0x20d52cu: goto label_20d52c;
        case 0x20d530u: goto label_20d530;
        case 0x20d534u: goto label_20d534;
        case 0x20d538u: goto label_20d538;
        case 0x20d53cu: goto label_20d53c;
        case 0x20d540u: goto label_20d540;
        case 0x20d544u: goto label_20d544;
        case 0x20d548u: goto label_20d548;
        case 0x20d54cu: goto label_20d54c;
        case 0x20d550u: goto label_20d550;
        case 0x20d554u: goto label_20d554;
        case 0x20d558u: goto label_20d558;
        case 0x20d55cu: goto label_20d55c;
        case 0x20d560u: goto label_20d560;
        case 0x20d564u: goto label_20d564;
        case 0x20d568u: goto label_20d568;
        case 0x20d56cu: goto label_20d56c;
        case 0x20d570u: goto label_20d570;
        case 0x20d574u: goto label_20d574;
        case 0x20d578u: goto label_20d578;
        case 0x20d57cu: goto label_20d57c;
        case 0x20d580u: goto label_20d580;
        case 0x20d584u: goto label_20d584;
        case 0x20d588u: goto label_20d588;
        case 0x20d58cu: goto label_20d58c;
        case 0x20d590u: goto label_20d590;
        case 0x20d594u: goto label_20d594;
        case 0x20d598u: goto label_20d598;
        case 0x20d59cu: goto label_20d59c;
        case 0x20d5a0u: goto label_20d5a0;
        case 0x20d5a4u: goto label_20d5a4;
        case 0x20d5a8u: goto label_20d5a8;
        case 0x20d5acu: goto label_20d5ac;
        case 0x20d5b0u: goto label_20d5b0;
        case 0x20d5b4u: goto label_20d5b4;
        case 0x20d5b8u: goto label_20d5b8;
        case 0x20d5bcu: goto label_20d5bc;
        case 0x20d5c0u: goto label_20d5c0;
        case 0x20d5c4u: goto label_20d5c4;
        case 0x20d5c8u: goto label_20d5c8;
        case 0x20d5ccu: goto label_20d5cc;
        case 0x20d5d0u: goto label_20d5d0;
        case 0x20d5d4u: goto label_20d5d4;
        case 0x20d5d8u: goto label_20d5d8;
        case 0x20d5dcu: goto label_20d5dc;
        case 0x20d5e0u: goto label_20d5e0;
        case 0x20d5e4u: goto label_20d5e4;
        case 0x20d5e8u: goto label_20d5e8;
        case 0x20d5ecu: goto label_20d5ec;
        case 0x20d5f0u: goto label_20d5f0;
        case 0x20d5f4u: goto label_20d5f4;
        case 0x20d5f8u: goto label_20d5f8;
        case 0x20d5fcu: goto label_20d5fc;
        case 0x20d600u: goto label_20d600;
        case 0x20d604u: goto label_20d604;
        case 0x20d608u: goto label_20d608;
        case 0x20d60cu: goto label_20d60c;
        case 0x20d610u: goto label_20d610;
        case 0x20d614u: goto label_20d614;
        case 0x20d618u: goto label_20d618;
        case 0x20d61cu: goto label_20d61c;
        case 0x20d620u: goto label_20d620;
        case 0x20d624u: goto label_20d624;
        case 0x20d628u: goto label_20d628;
        case 0x20d62cu: goto label_20d62c;
        case 0x20d630u: goto label_20d630;
        case 0x20d634u: goto label_20d634;
        case 0x20d638u: goto label_20d638;
        case 0x20d63cu: goto label_20d63c;
        case 0x20d640u: goto label_20d640;
        case 0x20d644u: goto label_20d644;
        case 0x20d648u: goto label_20d648;
        case 0x20d64cu: goto label_20d64c;
        case 0x20d650u: goto label_20d650;
        case 0x20d654u: goto label_20d654;
        case 0x20d658u: goto label_20d658;
        case 0x20d65cu: goto label_20d65c;
        case 0x20d660u: goto label_20d660;
        case 0x20d664u: goto label_20d664;
        case 0x20d668u: goto label_20d668;
        case 0x20d66cu: goto label_20d66c;
        case 0x20d670u: goto label_20d670;
        case 0x20d674u: goto label_20d674;
        case 0x20d678u: goto label_20d678;
        case 0x20d67cu: goto label_20d67c;
        case 0x20d680u: goto label_20d680;
        case 0x20d684u: goto label_20d684;
        case 0x20d688u: goto label_20d688;
        case 0x20d68cu: goto label_20d68c;
        case 0x20d690u: goto label_20d690;
        case 0x20d694u: goto label_20d694;
        case 0x20d698u: goto label_20d698;
        case 0x20d69cu: goto label_20d69c;
        case 0x20d6a0u: goto label_20d6a0;
        case 0x20d6a4u: goto label_20d6a4;
        case 0x20d6a8u: goto label_20d6a8;
        case 0x20d6acu: goto label_20d6ac;
        case 0x20d6b0u: goto label_20d6b0;
        case 0x20d6b4u: goto label_20d6b4;
        case 0x20d6b8u: goto label_20d6b8;
        case 0x20d6bcu: goto label_20d6bc;
        case 0x20d6c0u: goto label_20d6c0;
        case 0x20d6c4u: goto label_20d6c4;
        case 0x20d6c8u: goto label_20d6c8;
        case 0x20d6ccu: goto label_20d6cc;
        case 0x20d6d0u: goto label_20d6d0;
        case 0x20d6d4u: goto label_20d6d4;
        case 0x20d6d8u: goto label_20d6d8;
        case 0x20d6dcu: goto label_20d6dc;
        case 0x20d6e0u: goto label_20d6e0;
        case 0x20d6e4u: goto label_20d6e4;
        case 0x20d6e8u: goto label_20d6e8;
        case 0x20d6ecu: goto label_20d6ec;
        case 0x20d6f0u: goto label_20d6f0;
        case 0x20d6f4u: goto label_20d6f4;
        case 0x20d6f8u: goto label_20d6f8;
        case 0x20d6fcu: goto label_20d6fc;
        case 0x20d700u: goto label_20d700;
        case 0x20d704u: goto label_20d704;
        case 0x20d708u: goto label_20d708;
        case 0x20d70cu: goto label_20d70c;
        case 0x20d710u: goto label_20d710;
        case 0x20d714u: goto label_20d714;
        case 0x20d718u: goto label_20d718;
        case 0x20d71cu: goto label_20d71c;
        case 0x20d720u: goto label_20d720;
        case 0x20d724u: goto label_20d724;
        case 0x20d728u: goto label_20d728;
        case 0x20d72cu: goto label_20d72c;
        case 0x20d730u: goto label_20d730;
        case 0x20d734u: goto label_20d734;
        case 0x20d738u: goto label_20d738;
        case 0x20d73cu: goto label_20d73c;
        case 0x20d740u: goto label_20d740;
        case 0x20d744u: goto label_20d744;
        case 0x20d748u: goto label_20d748;
        case 0x20d74cu: goto label_20d74c;
        case 0x20d750u: goto label_20d750;
        case 0x20d754u: goto label_20d754;
        case 0x20d758u: goto label_20d758;
        case 0x20d75cu: goto label_20d75c;
        case 0x20d760u: goto label_20d760;
        case 0x20d764u: goto label_20d764;
        case 0x20d768u: goto label_20d768;
        case 0x20d76cu: goto label_20d76c;
        case 0x20d770u: goto label_20d770;
        case 0x20d774u: goto label_20d774;
        case 0x20d778u: goto label_20d778;
        case 0x20d77cu: goto label_20d77c;
        case 0x20d780u: goto label_20d780;
        case 0x20d784u: goto label_20d784;
        case 0x20d788u: goto label_20d788;
        case 0x20d78cu: goto label_20d78c;
        case 0x20d790u: goto label_20d790;
        case 0x20d794u: goto label_20d794;
        case 0x20d798u: goto label_20d798;
        case 0x20d79cu: goto label_20d79c;
        case 0x20d7a0u: goto label_20d7a0;
        case 0x20d7a4u: goto label_20d7a4;
        case 0x20d7a8u: goto label_20d7a8;
        case 0x20d7acu: goto label_20d7ac;
        case 0x20d7b0u: goto label_20d7b0;
        case 0x20d7b4u: goto label_20d7b4;
        case 0x20d7b8u: goto label_20d7b8;
        case 0x20d7bcu: goto label_20d7bc;
        case 0x20d7c0u: goto label_20d7c0;
        case 0x20d7c4u: goto label_20d7c4;
        case 0x20d7c8u: goto label_20d7c8;
        case 0x20d7ccu: goto label_20d7cc;
        case 0x20d7d0u: goto label_20d7d0;
        case 0x20d7d4u: goto label_20d7d4;
        case 0x20d7d8u: goto label_20d7d8;
        case 0x20d7dcu: goto label_20d7dc;
        case 0x20d7e0u: goto label_20d7e0;
        case 0x20d7e4u: goto label_20d7e4;
        case 0x20d7e8u: goto label_20d7e8;
        case 0x20d7ecu: goto label_20d7ec;
        case 0x20d7f0u: goto label_20d7f0;
        case 0x20d7f4u: goto label_20d7f4;
        case 0x20d7f8u: goto label_20d7f8;
        case 0x20d7fcu: goto label_20d7fc;
        case 0x20d800u: goto label_20d800;
        case 0x20d804u: goto label_20d804;
        case 0x20d808u: goto label_20d808;
        case 0x20d80cu: goto label_20d80c;
        case 0x20d810u: goto label_20d810;
        case 0x20d814u: goto label_20d814;
        case 0x20d818u: goto label_20d818;
        case 0x20d81cu: goto label_20d81c;
        case 0x20d820u: goto label_20d820;
        case 0x20d824u: goto label_20d824;
        case 0x20d828u: goto label_20d828;
        case 0x20d82cu: goto label_20d82c;
        case 0x20d830u: goto label_20d830;
        case 0x20d834u: goto label_20d834;
        case 0x20d838u: goto label_20d838;
        case 0x20d83cu: goto label_20d83c;
        case 0x20d840u: goto label_20d840;
        case 0x20d844u: goto label_20d844;
        case 0x20d848u: goto label_20d848;
        case 0x20d84cu: goto label_20d84c;
        case 0x20d850u: goto label_20d850;
        case 0x20d854u: goto label_20d854;
        case 0x20d858u: goto label_20d858;
        case 0x20d85cu: goto label_20d85c;
        case 0x20d860u: goto label_20d860;
        case 0x20d864u: goto label_20d864;
        case 0x20d868u: goto label_20d868;
        case 0x20d86cu: goto label_20d86c;
        case 0x20d870u: goto label_20d870;
        case 0x20d874u: goto label_20d874;
        case 0x20d878u: goto label_20d878;
        case 0x20d87cu: goto label_20d87c;
        case 0x20d880u: goto label_20d880;
        case 0x20d884u: goto label_20d884;
        case 0x20d888u: goto label_20d888;
        case 0x20d88cu: goto label_20d88c;
        case 0x20d890u: goto label_20d890;
        case 0x20d894u: goto label_20d894;
        case 0x20d898u: goto label_20d898;
        case 0x20d89cu: goto label_20d89c;
        case 0x20d8a0u: goto label_20d8a0;
        case 0x20d8a4u: goto label_20d8a4;
        case 0x20d8a8u: goto label_20d8a8;
        case 0x20d8acu: goto label_20d8ac;
        case 0x20d8b0u: goto label_20d8b0;
        case 0x20d8b4u: goto label_20d8b4;
        case 0x20d8b8u: goto label_20d8b8;
        case 0x20d8bcu: goto label_20d8bc;
        case 0x20d8c0u: goto label_20d8c0;
        case 0x20d8c4u: goto label_20d8c4;
        case 0x20d8c8u: goto label_20d8c8;
        case 0x20d8ccu: goto label_20d8cc;
        case 0x20d8d0u: goto label_20d8d0;
        case 0x20d8d4u: goto label_20d8d4;
        case 0x20d8d8u: goto label_20d8d8;
        case 0x20d8dcu: goto label_20d8dc;
        case 0x20d8e0u: goto label_20d8e0;
        case 0x20d8e4u: goto label_20d8e4;
        case 0x20d8e8u: goto label_20d8e8;
        case 0x20d8ecu: goto label_20d8ec;
        case 0x20d8f0u: goto label_20d8f0;
        case 0x20d8f4u: goto label_20d8f4;
        case 0x20d8f8u: goto label_20d8f8;
        case 0x20d8fcu: goto label_20d8fc;
        case 0x20d900u: goto label_20d900;
        case 0x20d904u: goto label_20d904;
        case 0x20d908u: goto label_20d908;
        case 0x20d90cu: goto label_20d90c;
        case 0x20d910u: goto label_20d910;
        case 0x20d914u: goto label_20d914;
        case 0x20d918u: goto label_20d918;
        case 0x20d91cu: goto label_20d91c;
        case 0x20d920u: goto label_20d920;
        case 0x20d924u: goto label_20d924;
        case 0x20d928u: goto label_20d928;
        case 0x20d92cu: goto label_20d92c;
        case 0x20d930u: goto label_20d930;
        case 0x20d934u: goto label_20d934;
        case 0x20d938u: goto label_20d938;
        case 0x20d93cu: goto label_20d93c;
        case 0x20d940u: goto label_20d940;
        case 0x20d944u: goto label_20d944;
        case 0x20d948u: goto label_20d948;
        case 0x20d94cu: goto label_20d94c;
        case 0x20d950u: goto label_20d950;
        case 0x20d954u: goto label_20d954;
        case 0x20d958u: goto label_20d958;
        case 0x20d95cu: goto label_20d95c;
        case 0x20d960u: goto label_20d960;
        case 0x20d964u: goto label_20d964;
        case 0x20d968u: goto label_20d968;
        case 0x20d96cu: goto label_20d96c;
        case 0x20d970u: goto label_20d970;
        case 0x20d974u: goto label_20d974;
        case 0x20d978u: goto label_20d978;
        case 0x20d97cu: goto label_20d97c;
        case 0x20d980u: goto label_20d980;
        case 0x20d984u: goto label_20d984;
        case 0x20d988u: goto label_20d988;
        case 0x20d98cu: goto label_20d98c;
        case 0x20d990u: goto label_20d990;
        case 0x20d994u: goto label_20d994;
        case 0x20d998u: goto label_20d998;
        case 0x20d99cu: goto label_20d99c;
        case 0x20d9a0u: goto label_20d9a0;
        case 0x20d9a4u: goto label_20d9a4;
        case 0x20d9a8u: goto label_20d9a8;
        case 0x20d9acu: goto label_20d9ac;
        case 0x20d9b0u: goto label_20d9b0;
        case 0x20d9b4u: goto label_20d9b4;
        case 0x20d9b8u: goto label_20d9b8;
        case 0x20d9bcu: goto label_20d9bc;
        case 0x20d9c0u: goto label_20d9c0;
        case 0x20d9c4u: goto label_20d9c4;
        case 0x20d9c8u: goto label_20d9c8;
        case 0x20d9ccu: goto label_20d9cc;
        case 0x20d9d0u: goto label_20d9d0;
        case 0x20d9d4u: goto label_20d9d4;
        case 0x20d9d8u: goto label_20d9d8;
        case 0x20d9dcu: goto label_20d9dc;
        case 0x20d9e0u: goto label_20d9e0;
        case 0x20d9e4u: goto label_20d9e4;
        case 0x20d9e8u: goto label_20d9e8;
        case 0x20d9ecu: goto label_20d9ec;
        case 0x20d9f0u: goto label_20d9f0;
        case 0x20d9f4u: goto label_20d9f4;
        case 0x20d9f8u: goto label_20d9f8;
        case 0x20d9fcu: goto label_20d9fc;
        case 0x20da00u: goto label_20da00;
        case 0x20da04u: goto label_20da04;
        case 0x20da08u: goto label_20da08;
        case 0x20da0cu: goto label_20da0c;
        case 0x20da10u: goto label_20da10;
        case 0x20da14u: goto label_20da14;
        case 0x20da18u: goto label_20da18;
        case 0x20da1cu: goto label_20da1c;
        case 0x20da20u: goto label_20da20;
        case 0x20da24u: goto label_20da24;
        case 0x20da28u: goto label_20da28;
        case 0x20da2cu: goto label_20da2c;
        case 0x20da30u: goto label_20da30;
        case 0x20da34u: goto label_20da34;
        case 0x20da38u: goto label_20da38;
        case 0x20da3cu: goto label_20da3c;
        case 0x20da40u: goto label_20da40;
        case 0x20da44u: goto label_20da44;
        case 0x20da48u: goto label_20da48;
        case 0x20da4cu: goto label_20da4c;
        case 0x20da50u: goto label_20da50;
        case 0x20da54u: goto label_20da54;
        case 0x20da58u: goto label_20da58;
        case 0x20da5cu: goto label_20da5c;
        case 0x20da60u: goto label_20da60;
        case 0x20da64u: goto label_20da64;
        case 0x20da68u: goto label_20da68;
        case 0x20da6cu: goto label_20da6c;
        case 0x20da70u: goto label_20da70;
        case 0x20da74u: goto label_20da74;
        case 0x20da78u: goto label_20da78;
        case 0x20da7cu: goto label_20da7c;
        case 0x20da80u: goto label_20da80;
        case 0x20da84u: goto label_20da84;
        case 0x20da88u: goto label_20da88;
        case 0x20da8cu: goto label_20da8c;
        case 0x20da90u: goto label_20da90;
        case 0x20da94u: goto label_20da94;
        case 0x20da98u: goto label_20da98;
        case 0x20da9cu: goto label_20da9c;
        case 0x20daa0u: goto label_20daa0;
        case 0x20daa4u: goto label_20daa4;
        case 0x20daa8u: goto label_20daa8;
        case 0x20daacu: goto label_20daac;
        case 0x20dab0u: goto label_20dab0;
        case 0x20dab4u: goto label_20dab4;
        case 0x20dab8u: goto label_20dab8;
        case 0x20dabcu: goto label_20dabc;
        case 0x20dac0u: goto label_20dac0;
        case 0x20dac4u: goto label_20dac4;
        case 0x20dac8u: goto label_20dac8;
        case 0x20daccu: goto label_20dacc;
        case 0x20dad0u: goto label_20dad0;
        case 0x20dad4u: goto label_20dad4;
        case 0x20dad8u: goto label_20dad8;
        case 0x20dadcu: goto label_20dadc;
        case 0x20dae0u: goto label_20dae0;
        case 0x20dae4u: goto label_20dae4;
        case 0x20dae8u: goto label_20dae8;
        case 0x20daecu: goto label_20daec;
        case 0x20daf0u: goto label_20daf0;
        case 0x20daf4u: goto label_20daf4;
        case 0x20daf8u: goto label_20daf8;
        case 0x20dafcu: goto label_20dafc;
        case 0x20db00u: goto label_20db00;
        case 0x20db04u: goto label_20db04;
        case 0x20db08u: goto label_20db08;
        case 0x20db0cu: goto label_20db0c;
        case 0x20db10u: goto label_20db10;
        case 0x20db14u: goto label_20db14;
        case 0x20db18u: goto label_20db18;
        case 0x20db1cu: goto label_20db1c;
        case 0x20db20u: goto label_20db20;
        case 0x20db24u: goto label_20db24;
        case 0x20db28u: goto label_20db28;
        case 0x20db2cu: goto label_20db2c;
        case 0x20db30u: goto label_20db30;
        case 0x20db34u: goto label_20db34;
        case 0x20db38u: goto label_20db38;
        case 0x20db3cu: goto label_20db3c;
        case 0x20db40u: goto label_20db40;
        case 0x20db44u: goto label_20db44;
        case 0x20db48u: goto label_20db48;
        case 0x20db4cu: goto label_20db4c;
        case 0x20db50u: goto label_20db50;
        case 0x20db54u: goto label_20db54;
        case 0x20db58u: goto label_20db58;
        case 0x20db5cu: goto label_20db5c;
        case 0x20db60u: goto label_20db60;
        case 0x20db64u: goto label_20db64;
        case 0x20db68u: goto label_20db68;
        case 0x20db6cu: goto label_20db6c;
        case 0x20db70u: goto label_20db70;
        case 0x20db74u: goto label_20db74;
        case 0x20db78u: goto label_20db78;
        case 0x20db7cu: goto label_20db7c;
        case 0x20db80u: goto label_20db80;
        case 0x20db84u: goto label_20db84;
        case 0x20db88u: goto label_20db88;
        case 0x20db8cu: goto label_20db8c;
        case 0x20db90u: goto label_20db90;
        case 0x20db94u: goto label_20db94;
        case 0x20db98u: goto label_20db98;
        case 0x20db9cu: goto label_20db9c;
        case 0x20dba0u: goto label_20dba0;
        case 0x20dba4u: goto label_20dba4;
        case 0x20dba8u: goto label_20dba8;
        case 0x20dbacu: goto label_20dbac;
        case 0x20dbb0u: goto label_20dbb0;
        case 0x20dbb4u: goto label_20dbb4;
        case 0x20dbb8u: goto label_20dbb8;
        case 0x20dbbcu: goto label_20dbbc;
        case 0x20dbc0u: goto label_20dbc0;
        case 0x20dbc4u: goto label_20dbc4;
        case 0x20dbc8u: goto label_20dbc8;
        case 0x20dbccu: goto label_20dbcc;
        case 0x20dbd0u: goto label_20dbd0;
        case 0x20dbd4u: goto label_20dbd4;
        case 0x20dbd8u: goto label_20dbd8;
        case 0x20dbdcu: goto label_20dbdc;
        case 0x20dbe0u: goto label_20dbe0;
        case 0x20dbe4u: goto label_20dbe4;
        case 0x20dbe8u: goto label_20dbe8;
        case 0x20dbecu: goto label_20dbec;
        case 0x20dbf0u: goto label_20dbf0;
        case 0x20dbf4u: goto label_20dbf4;
        case 0x20dbf8u: goto label_20dbf8;
        case 0x20dbfcu: goto label_20dbfc;
        default: break;
    }

    ctx->pc = 0x20d2d0u;

label_20d2d0:
    // 0x20d2d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x20d2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_20d2d4:
    // 0x20d2d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x20d2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_20d2d8:
    // 0x20d2d8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x20d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_20d2dc:
    // 0x20d2dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x20d2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_20d2e0:
    // 0x20d2e0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20d2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_20d2e4:
    // 0x20d2e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20d2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_20d2e8:
    // 0x20d2e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20d2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_20d2ec:
    // 0x20d2ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20d2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_20d2f0:
    // 0x20d2f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20d2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_20d2f4:
    // 0x20d2f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20d2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_20d2f8:
    // 0x20d2f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_20d2fc:
    // 0x20d2fc: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20d2fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_20d300:
    // 0x20d300: 0x90232030  lbu         $v1, 0x2030($at)
    ctx->pc = 0x20d300u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8240)));
label_20d304:
    // 0x20d304: 0xa3a300bc  sb          $v1, 0xBC($sp)
    ctx->pc = 0x20d304u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 188), (uint8_t)GPR_U32(ctx, 3));
label_20d308:
    // 0x20d308: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20d308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_20d30c:
    // 0x20d30c: 0x90232031  lbu         $v1, 0x2031($at)
    ctx->pc = 0x20d30cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8241)));
label_20d310:
    // 0x20d310: 0xa3a300bd  sb          $v1, 0xBD($sp)
    ctx->pc = 0x20d310u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 189), (uint8_t)GPR_U32(ctx, 3));
label_20d314:
    // 0x20d314: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20d314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_20d318:
    // 0x20d318: 0x90232032  lbu         $v1, 0x2032($at)
    ctx->pc = 0x20d318u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8242)));
label_20d31c:
    // 0x20d31c: 0xa3a300be  sb          $v1, 0xBE($sp)
    ctx->pc = 0x20d31cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 190), (uint8_t)GPR_U32(ctx, 3));
label_20d320:
    // 0x20d320: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x20d320u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
label_20d324:
    // 0x20d324: 0x2484e200  addiu       $a0, $a0, -0x1E00
    ctx->pc = 0x20d324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959616));
label_20d328:
    // 0x20d328: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x20d328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
label_20d32c:
    // 0x20d32c: 0xc084b78  jal         func_212DE0
label_20d330:
    if (ctx->pc == 0x20D330u) {
        ctx->pc = 0x20D334u;
        goto label_20d334;
    }
    ctx->pc = 0x20D32Cu;
    SET_GPR_U32(ctx, 31, 0x20D334u);
    ctx->pc = 0x212DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DE0u, 0x20D32Cu, 0x20D334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D334u;
label_20d334:
    // 0x20d334: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20d334u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20d338:
    // 0x20d338: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x20d338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_20d33c:
    // 0x20d33c: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x20d33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
label_20d340:
    // 0x20d340: 0xc083d18  jal         func_20F460
label_20d344:
    if (ctx->pc == 0x20D344u) {
        ctx->pc = 0x20D348u;
        goto label_20d348;
    }
    ctx->pc = 0x20D340u;
    SET_GPR_U32(ctx, 31, 0x20D348u);
    ctx->pc = 0x20F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F460u, 0x20D340u, 0x20D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D348u;
label_20d348:
    // 0x20d348: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20d348u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20d34c:
    // 0x20d34c: 0x8f8585f8  lw          $a1, -0x7A08($gp)
    ctx->pc = 0x20d34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936056)));
label_20d350:
    // 0x20d350: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x20d350u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20d354:
    // 0x20d354: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x20d354u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20d358:
    // 0x20d358: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x20d358u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20d35c:
    // 0x20d35c: 0x10000215  b           . + 4 + (0x215 << 2)
label_20d360:
    if (ctx->pc == 0x20D360u) {
        ctx->pc = 0x20D364u;
        goto label_20d364;
    }
    ctx->pc = 0x20D35Cu;
    {
        const bool branch_taken_0x20d35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d35c) {
            ctx->pc = 0x20DBB4u;
            goto label_20dbb4;
        }
    }
    ctx->pc = 0x20D364u;
label_20d364:
    // 0x20d364: 0x8663044e  lh          $v1, 0x44E($s3)
    ctx->pc = 0x20d364u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1102)));
label_20d368:
    // 0x20d368: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20d36c:
    // 0x20d36c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d36cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20d370:
    // 0x20d370: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20d370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20d374:
    // 0x20d374: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_20d378:
    if (ctx->pc == 0x20D378u) {
        ctx->pc = 0x20D37Cu;
        goto label_20d37c;
    }
    ctx->pc = 0x20D374u;
    {
        const bool branch_taken_0x20d374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d374) {
            ctx->pc = 0x20D38Cu;
            goto label_20d38c;
        }
    }
    ctx->pc = 0x20D37Cu;
label_20d37c:
    // 0x20d37c: 0x27c4000a  addiu       $a0, $fp, 0xA
    ctx->pc = 0x20d37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 10));
label_20d380:
    // 0x20d380: 0xa664044c  sh          $a0, 0x44C($s3)
    ctx->pc = 0x20d380u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 1100), (uint16_t)GPR_U32(ctx, 4));
label_20d384:
    // 0x20d384: 0x10000004  b           . + 4 + (0x4 << 2)
label_20d388:
    if (ctx->pc == 0x20D388u) {
        ctx->pc = 0x20D38Cu;
        goto label_20d38c;
    }
    ctx->pc = 0x20D384u;
    {
        const bool branch_taken_0x20d384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d384) {
            ctx->pc = 0x20D398u;
            goto label_20d398;
        }
    }
    ctx->pc = 0x20D38Cu;
label_20d38c:
    // 0x20d38c: 0x0  nop
    ctx->pc = 0x20d38cu;
    // NOP
label_20d390:
    // 0x20d390: 0x8663044e  lh          $v1, 0x44E($s3)
    ctx->pc = 0x20d390u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1102)));
label_20d394:
    // 0x20d394: 0xa663044c  sh          $v1, 0x44C($s3)
    ctx->pc = 0x20d394u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 1100), (uint16_t)GPR_U32(ctx, 3));
label_20d398:
    // 0x20d398: 0x27c3ffff  addiu       $v1, $fp, -0x1
    ctx->pc = 0x20d398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
label_20d39c:
    // 0x20d39c: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x20d39cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20d3a0:
    // 0x20d3a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20d3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20d3a4:
    // 0x20d3a4: 0x8663044a  lh          $v1, 0x44A($s3)
    ctx->pc = 0x20d3a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1098)));
label_20d3a8:
    // 0x20d3a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20d3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20d3ac:
    // 0x20d3ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d3acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20d3b0:
    // 0x20d3b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20d3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_20d3b4:
    // 0x20d3b4: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x20d3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_20d3b8:
    // 0x20d3b8: 0x8c7003e0  lw          $s0, 0x3E0($v1)
    ctx->pc = 0x20d3b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 992)));
label_20d3bc:
    // 0x20d3bc: 0x200f809  jalr        $s0
label_20d3c0:
    if (ctx->pc == 0x20D3C0u) {
        ctx->pc = 0x20D3C4u;
        goto label_20d3c4;
    }
    ctx->pc = 0x20D3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x20D3C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D3BCu, 0x20D3C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20D3C4u;
label_20d3c4:
    // 0x20d3c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20d3c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20d3c8:
    // 0x20d3c8: 0x9271046e  lbu         $s1, 0x46E($s3)
    ctx->pc = 0x20d3c8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1134)));
label_20d3cc:
    // 0x20d3cc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x20d3ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_20d3d0:
    // 0x20d3d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d3d4:
    // 0x20d3d4: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
label_20d3d8:
    if (ctx->pc == 0x20D3D8u) {
        ctx->pc = 0x20D3DCu;
        goto label_20d3dc;
    }
    ctx->pc = 0x20D3D4u;
    {
        const bool branch_taken_0x20d3d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d3d4) {
            ctx->pc = 0x20D410u;
            goto label_20d410;
        }
    }
    ctx->pc = 0x20D3DCu;
label_20d3dc:
    // 0x20d3dc: 0x86640438  lh          $a0, 0x438($s3)
    ctx->pc = 0x20d3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1080)));
label_20d3e0:
    // 0x20d3e0: 0x9663043c  lhu         $v1, 0x43C($s3)
    ctx->pc = 0x20d3e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1084)));
label_20d3e4:
    // 0x20d3e4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20d3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20d3e8:
    // 0x20d3e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d3e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20d3ec:
    // 0x20d3ec: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20d3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_20d3f0:
    // 0x20d3f0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x20d3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_20d3f4:
    // 0x20d3f4: 0x2464ff58  addiu       $a0, $v1, -0xA8
    ctx->pc = 0x20d3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967128));
label_20d3f8:
    // 0x20d3f8: 0x8e630428  lw          $v1, 0x428($s3)
    ctx->pc = 0x20d3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1064)));
label_20d3fc:
    // 0x20d3fc: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x20d3fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
label_20d400:
    // 0x20d400: 0x8663043a  lh          $v1, 0x43A($s3)
    ctx->pc = 0x20d400u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1082)));
label_20d404:
    // 0x20d404: 0x2470ff88  addiu       $s0, $v1, -0x78
    ctx->pc = 0x20d404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
label_20d408:
    // 0x20d408: 0x8e630428  lw          $v1, 0x428($s3)
    ctx->pc = 0x20d408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1064)));
label_20d40c:
    // 0x20d40c: 0xa4700006  sh          $s0, 0x6($v1)
    ctx->pc = 0x20d40cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 16));
label_20d410:
    // 0x20d410: 0x9271046f  lbu         $s1, 0x46F($s3)
    ctx->pc = 0x20d410u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1135)));
label_20d414:
    // 0x20d414: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x20d414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_20d418:
    // 0x20d418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d41c:
    // 0x20d41c: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
label_20d420:
    if (ctx->pc == 0x20D420u) {
        ctx->pc = 0x20D424u;
        goto label_20d424;
    }
    ctx->pc = 0x20D41Cu;
    {
        const bool branch_taken_0x20d41c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d41c) {
            ctx->pc = 0x20D46Cu;
            goto label_20d46c;
        }
    }
    ctx->pc = 0x20D424u;
label_20d424:
    // 0x20d424: 0x86640438  lh          $a0, 0x438($s3)
    ctx->pc = 0x20d424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1080)));
label_20d428:
    // 0x20d428: 0x9663043c  lhu         $v1, 0x43C($s3)
    ctx->pc = 0x20d428u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1084)));
label_20d42c:
    // 0x20d42c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20d42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_20d430:
    // 0x20d430: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d430u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20d434:
    // 0x20d434: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x20d434u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_20d438:
    // 0x20d438: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x20d438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_20d43c:
    // 0x20d43c: 0x2464ff58  addiu       $a0, $v1, -0xA8
    ctx->pc = 0x20d43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967128));
label_20d440:
    // 0x20d440: 0x8e63042c  lw          $v1, 0x42C($s3)
    ctx->pc = 0x20d440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1068)));
label_20d444:
    // 0x20d444: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x20d444u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
label_20d448:
    // 0x20d448: 0x8664043a  lh          $a0, 0x43A($s3)
    ctx->pc = 0x20d448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1082)));
label_20d44c:
    // 0x20d44c: 0x9670043e  lhu         $s0, 0x43E($s3)
    ctx->pc = 0x20d44cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1086)));
label_20d450:
    // 0x20d450: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x20d450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_20d454:
    // 0x20d454: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d454u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20d458:
    // 0x20d458: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x20d458u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_20d45c:
    // 0x20d45c: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x20d45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_20d460:
    // 0x20d460: 0x2472ff77  addiu       $s2, $v1, -0x89
    ctx->pc = 0x20d460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967159));
label_20d464:
    // 0x20d464: 0x8e62042c  lw          $v0, 0x42C($s3)
    ctx->pc = 0x20d464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1068)));
label_20d468:
    // 0x20d468: 0xa4520006  sh          $s2, 0x6($v0)
    ctx->pc = 0x20d468u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 18));
label_20d46c:
    // 0x20d46c: 0x0  nop
    ctx->pc = 0x20d46cu;
    // NOP
label_20d470:
    // 0x20d470: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20d470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20d474:
    // 0x20d474: 0xc083404  jal         func_20D010
label_20d478:
    if (ctx->pc == 0x20D478u) {
        ctx->pc = 0x20D47Cu;
        goto label_20d47c;
    }
    ctx->pc = 0x20D474u;
    SET_GPR_U32(ctx, 31, 0x20D47Cu);
    ctx->pc = 0x20D010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D010u, 0x20D474u, 0x20D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D47Cu;
label_20d47c:
    // 0x20d47c: 0x8663046c  lh          $v1, 0x46C($s3)
    ctx->pc = 0x20d47cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1132)));
label_20d480:
    // 0x20d480: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20d484:
    // 0x20d484: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d484u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20d488:
    // 0x20d488: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20d488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20d48c:
    // 0x20d48c: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
label_20d490:
    if (ctx->pc == 0x20D490u) {
        ctx->pc = 0x20D494u;
        goto label_20d494;
    }
    ctx->pc = 0x20D48Cu;
    {
        const bool branch_taken_0x20d48c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d48c) {
            ctx->pc = 0x20D4BCu;
            goto label_20d4bc;
        }
    }
    ctx->pc = 0x20D494u;
label_20d494:
    // 0x20d494: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20d494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20d498:
    // 0x20d498: 0xc086108  jal         func_218420
label_20d49c:
    if (ctx->pc == 0x20D49Cu) {
        ctx->pc = 0x20D4A0u;
        goto label_20d4a0;
    }
    ctx->pc = 0x20D498u;
    SET_GPR_U32(ctx, 31, 0x20D4A0u);
    ctx->pc = 0x218420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218420u, 0x20D498u, 0x20D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D4A0u;
label_20d4a0:
    // 0x20d4a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20d4a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20d4a4:
    // 0x20d4a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20d4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20d4a8:
    // 0x20d4a8: 0xc08624c  jal         func_218930
label_20d4ac:
    if (ctx->pc == 0x20D4ACu) {
        ctx->pc = 0x20D4B0u;
        goto label_20d4b0;
    }
    ctx->pc = 0x20D4A8u;
    SET_GPR_U32(ctx, 31, 0x20D4B0u);
    ctx->pc = 0x218930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218930u, 0x20D4A8u, 0x20D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D4B0u;
label_20d4b0:
    // 0x20d4b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20d4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20d4b4:
    // 0x20d4b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d4b8:
    // 0x20d4b8: 0xa662046c  sh          $v0, 0x46C($s3)
    ctx->pc = 0x20d4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 1132), (uint16_t)GPR_U32(ctx, 2));
label_20d4bc:
    // 0x20d4bc: 0x0  nop
    ctx->pc = 0x20d4bcu;
    // NOP
label_20d4c0:
    // 0x20d4c0: 0x8664046c  lh          $a0, 0x46C($s3)
    ctx->pc = 0x20d4c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1132)));
label_20d4c4:
    // 0x20d4c4: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x20d4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_20d4c8:
    // 0x20d4c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d4c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20d4cc:
    // 0x20d4cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d4d0:
    // 0x20d4d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_20d4d4:
    if (ctx->pc == 0x20D4D4u) {
        ctx->pc = 0x20D4D8u;
        goto label_20d4d8;
    }
    ctx->pc = 0x20D4D0u;
    {
        const bool branch_taken_0x20d4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20d4d0) {
            ctx->pc = 0x20D4E4u;
            goto label_20d4e4;
        }
    }
    ctx->pc = 0x20D4D8u;
label_20d4d8:
    // 0x20d4d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20d4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20d4dc:
    // 0x20d4dc: 0xc08330c  jal         func_20CC30
label_20d4e0:
    if (ctx->pc == 0x20D4E0u) {
        ctx->pc = 0x20D4E4u;
        goto label_20d4e4;
    }
    ctx->pc = 0x20D4DCu;
    SET_GPR_U32(ctx, 31, 0x20D4E4u);
    ctx->pc = 0x20CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CC30u, 0x20D4DCu, 0x20D4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D4E4u;
label_20d4e4:
    // 0x20d4e4: 0x0  nop
    ctx->pc = 0x20d4e4u;
    // NOP
label_20d4e8:
    // 0x20d4e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20d4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20d4ec:
    // 0x20d4ec: 0xc0838d4  jal         func_20E350
label_20d4f0:
    if (ctx->pc == 0x20D4F0u) {
        ctx->pc = 0x20D4F4u;
        goto label_20d4f4;
    }
    ctx->pc = 0x20D4ECu;
    SET_GPR_U32(ctx, 31, 0x20D4F4u);
    ctx->pc = 0x20E350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E350u, 0x20D4ECu, 0x20D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D4F4u;
label_20d4f4:
    // 0x20d4f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20d4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20d4f8:
    // 0x20d4f8: 0xc083d18  jal         func_20F460
label_20d4fc:
    if (ctx->pc == 0x20D4FCu) {
        ctx->pc = 0x20D500u;
        goto label_20d500;
    }
    ctx->pc = 0x20D4F8u;
    SET_GPR_U32(ctx, 31, 0x20D500u);
    ctx->pc = 0x20F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F460u, 0x20D4F8u, 0x20D500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D500u;
label_20d500:
    // 0x20d500: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20d500u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20d504:
    // 0x20d504: 0x9263046e  lbu         $v1, 0x46E($s3)
    ctx->pc = 0x20d504u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1134)));
label_20d508:
    // 0x20d508: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_20d50c:
    if (ctx->pc == 0x20D50Cu) {
        ctx->pc = 0x20D510u;
        goto label_20d510;
    }
    ctx->pc = 0x20D508u;
    {
        const bool branch_taken_0x20d508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d508) {
            ctx->pc = 0x20D52Cu;
            goto label_20d52c;
        }
    }
    ctx->pc = 0x20D510u;
label_20d510:
    // 0x20d510: 0x92630473  lbu         $v1, 0x473($s3)
    ctx->pc = 0x20d510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1139)));
label_20d514:
    // 0x20d514: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x20d514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_20d518:
    // 0x20d518: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_20d51c:
    if (ctx->pc == 0x20D51Cu) {
        ctx->pc = 0x20D520u;
        goto label_20d520;
    }
    ctx->pc = 0x20D518u;
    {
        const bool branch_taken_0x20d518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d518) {
            ctx->pc = 0x20D52Cu;
            goto label_20d52c;
        }
    }
    ctx->pc = 0x20D520u;
label_20d520:
    // 0x20d520: 0x8e640428  lw          $a0, 0x428($s3)
    ctx->pc = 0x20d520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1064)));
label_20d524:
    // 0x20d524: 0xc08259c  jal         func_209670
label_20d528:
    if (ctx->pc == 0x20D528u) {
        ctx->pc = 0x20D52Cu;
        goto label_20d52c;
    }
    ctx->pc = 0x20D524u;
    SET_GPR_U32(ctx, 31, 0x20D52Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x20D524u, 0x20D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D52Cu;
label_20d52c:
    // 0x20d52c: 0x0  nop
    ctx->pc = 0x20d52cu;
    // NOP
label_20d530:
    // 0x20d530: 0x9263046f  lbu         $v1, 0x46F($s3)
    ctx->pc = 0x20d530u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1135)));
label_20d534:
    // 0x20d534: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_20d538:
    if (ctx->pc == 0x20D538u) {
        ctx->pc = 0x20D53Cu;
        goto label_20d53c;
    }
    ctx->pc = 0x20D534u;
    {
        const bool branch_taken_0x20d534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d534) {
            ctx->pc = 0x20D55Cu;
            goto label_20d55c;
        }
    }
    ctx->pc = 0x20D53Cu;
label_20d53c:
    // 0x20d53c: 0x92630473  lbu         $v1, 0x473($s3)
    ctx->pc = 0x20d53cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1139)));
label_20d540:
    // 0x20d540: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x20d540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_20d544:
    // 0x20d544: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_20d548:
    if (ctx->pc == 0x20D548u) {
        ctx->pc = 0x20D54Cu;
        goto label_20d54c;
    }
    ctx->pc = 0x20D544u;
    {
        const bool branch_taken_0x20d544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d544) {
            ctx->pc = 0x20D55Cu;
            goto label_20d55c;
        }
    }
    ctx->pc = 0x20D54Cu;
label_20d54c:
    // 0x20d54c: 0x8e65042c  lw          $a1, 0x42C($s3)
    ctx->pc = 0x20d54cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1068)));
label_20d550:
    // 0x20d550: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x20d550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20d554:
    // 0x20d554: 0xc08259c  jal         func_209670
label_20d558:
    if (ctx->pc == 0x20D558u) {
        ctx->pc = 0x20D55Cu;
        goto label_20d55c;
    }
    ctx->pc = 0x20D554u;
    SET_GPR_U32(ctx, 31, 0x20D55Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x20D554u, 0x20D55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D55Cu;
label_20d55c:
    // 0x20d55c: 0x0  nop
    ctx->pc = 0x20d55cu;
    // NOP
label_20d560:
    // 0x20d560: 0x86640438  lh          $a0, 0x438($s3)
    ctx->pc = 0x20d560u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1080)));
label_20d564:
    // 0x20d564: 0x2483ff60  addiu       $v1, $a0, -0xA0
    ctx->pc = 0x20d564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967136));
label_20d568:
    // 0x20d568: 0xa66300a4  sh          $v1, 0xA4($s3)
    ctx->pc = 0x20d568u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 164), (uint16_t)GPR_U32(ctx, 3));
label_20d56c:
    // 0x20d56c: 0x8663043a  lh          $v1, 0x43A($s3)
    ctx->pc = 0x20d56cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1082)));
label_20d570:
    // 0x20d570: 0x2463ff88  addiu       $v1, $v1, -0x78
    ctx->pc = 0x20d570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
label_20d574:
    // 0x20d574: 0xa66300a6  sh          $v1, 0xA6($s3)
    ctx->pc = 0x20d574u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 166), (uint16_t)GPR_U32(ctx, 3));
label_20d578:
    // 0x20d578: 0x86640438  lh          $a0, 0x438($s3)
    ctx->pc = 0x20d578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1080)));
label_20d57c:
    // 0x20d57c: 0x2483ff58  addiu       $v1, $a0, -0xA8
    ctx->pc = 0x20d57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967128));
label_20d580:
    // 0x20d580: 0xa66300a8  sh          $v1, 0xA8($s3)
    ctx->pc = 0x20d580u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 168), (uint16_t)GPR_U32(ctx, 3));
label_20d584:
    // 0x20d584: 0x8663043a  lh          $v1, 0x43A($s3)
    ctx->pc = 0x20d584u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1082)));
label_20d588:
    // 0x20d588: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x20d588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
label_20d58c:
    // 0x20d58c: 0xa66300aa  sh          $v1, 0xAA($s3)
    ctx->pc = 0x20d58cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 170), (uint16_t)GPR_U32(ctx, 3));
label_20d590:
    // 0x20d590: 0x86650438  lh          $a1, 0x438($s3)
    ctx->pc = 0x20d590u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1080)));
label_20d594:
    // 0x20d594: 0x96640440  lhu         $a0, 0x440($s3)
    ctx->pc = 0x20d594u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1088)));
label_20d598:
    // 0x20d598: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x20d598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_20d59c:
    // 0x20d59c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d59cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20d5a0:
    // 0x20d5a0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x20d5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_20d5a4:
    // 0x20d5a4: 0x2463ff60  addiu       $v1, $v1, -0xA0
    ctx->pc = 0x20d5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
label_20d5a8:
    // 0x20d5a8: 0xa66300ac  sh          $v1, 0xAC($s3)
    ctx->pc = 0x20d5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 172), (uint16_t)GPR_U32(ctx, 3));
label_20d5ac:
    // 0x20d5ac: 0x8666043a  lh          $a2, 0x43A($s3)
    ctx->pc = 0x20d5acu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1082)));
label_20d5b0:
    // 0x20d5b0: 0x96650442  lhu         $a1, 0x442($s3)
    ctx->pc = 0x20d5b0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1090)));
label_20d5b4:
    // 0x20d5b4: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x20d5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
label_20d5b8:
    // 0x20d5b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d5b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20d5bc:
    // 0x20d5bc: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x20d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_20d5c0:
    // 0x20d5c0: 0x24a3ff88  addiu       $v1, $a1, -0x78
    ctx->pc = 0x20d5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967176));
label_20d5c4:
    // 0x20d5c4: 0xa66300ae  sh          $v1, 0xAE($s3)
    ctx->pc = 0x20d5c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 174), (uint16_t)GPR_U32(ctx, 3));
label_20d5c8:
    // 0x20d5c8: 0x86640438  lh          $a0, 0x438($s3)
    ctx->pc = 0x20d5c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1080)));
label_20d5cc:
    // 0x20d5cc: 0x96630440  lhu         $v1, 0x440($s3)
    ctx->pc = 0x20d5ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1088)));
label_20d5d0:
    // 0x20d5d0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x20d5d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
label_20d5d4:
    // 0x20d5d4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x20d5d4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_20d5d8:
    // 0x20d5d8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x20d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_20d5dc:
    // 0x20d5dc: 0x2463ff58  addiu       $v1, $v1, -0xA8
    ctx->pc = 0x20d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967128));
label_20d5e0:
    // 0x20d5e0: 0xa66300b0  sh          $v1, 0xB0($s3)
    ctx->pc = 0x20d5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 176), (uint16_t)GPR_U32(ctx, 3));
label_20d5e4:
    // 0x20d5e4: 0x8664043a  lh          $a0, 0x43A($s3)
    ctx->pc = 0x20d5e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1082)));
label_20d5e8:
    // 0x20d5e8: 0x96740442  lhu         $s4, 0x442($s3)
    ctx->pc = 0x20d5e8u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 1090)));
label_20d5ec:
    // 0x20d5ec: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x20d5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
label_20d5f0:
    // 0x20d5f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20d5f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_20d5f4:
    // 0x20d5f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20d5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20d5f8:
    // 0x20d5f8: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x20d5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
label_20d5fc:
    // 0x20d5fc: 0xa66300b2  sh          $v1, 0xB2($s3)
    ctx->pc = 0x20d5fcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 178), (uint16_t)GPR_U32(ctx, 3));
label_20d600:
    // 0x20d600: 0x866300a4  lh          $v1, 0xA4($s3)
    ctx->pc = 0x20d600u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 164)));
label_20d604:
    // 0x20d604: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x20d604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_20d608:
    // 0x20d608: 0xa66300b4  sh          $v1, 0xB4($s3)
    ctx->pc = 0x20d608u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 180), (uint16_t)GPR_U32(ctx, 3));
label_20d60c:
    // 0x20d60c: 0x866300a6  lh          $v1, 0xA6($s3)
    ctx->pc = 0x20d60cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 166)));
label_20d610:
    // 0x20d610: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x20d610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_20d614:
    // 0x20d614: 0xa66300b6  sh          $v1, 0xB6($s3)
    ctx->pc = 0x20d614u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 182), (uint16_t)GPR_U32(ctx, 3));
label_20d618:
    // 0x20d618: 0x866300ac  lh          $v1, 0xAC($s3)
    ctx->pc = 0x20d618u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 172)));
label_20d61c:
    // 0x20d61c: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x20d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
label_20d620:
    // 0x20d620: 0xa66300b8  sh          $v1, 0xB8($s3)
    ctx->pc = 0x20d620u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 184), (uint16_t)GPR_U32(ctx, 3));
label_20d624:
    // 0x20d624: 0x866300ae  lh          $v1, 0xAE($s3)
    ctx->pc = 0x20d624u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 174)));
label_20d628:
    // 0x20d628: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x20d628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_20d62c:
    // 0x20d62c: 0xa66300ba  sh          $v1, 0xBA($s3)
    ctx->pc = 0x20d62cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 186), (uint16_t)GPR_U32(ctx, 3));
label_20d630:
    // 0x20d630: 0x26720024  addiu       $s2, $s3, 0x24
    ctx->pc = 0x20d630u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_20d634:
    // 0x20d634: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x20d634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_20d638:
    // 0x20d638: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x20d638u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
label_20d63c:
    // 0x20d63c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x20d63cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_20d640:
    // 0x20d640: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x20d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_20d644:
    // 0x20d644: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x20d644u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
label_20d648:
    // 0x20d648: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x20d648u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_20d64c:
    // 0x20d64c: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x20d64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_20d650:
    // 0x20d650: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x20d650u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
label_20d654:
    // 0x20d654: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x20d654u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_20d658:
    // 0x20d658: 0x92630524  lbu         $v1, 0x524($s3)
    ctx->pc = 0x20d658u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1316)));
label_20d65c:
    // 0x20d65c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20d65cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d660:
    // 0x20d660: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d664:
    // 0x20d664: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
label_20d668:
    if (ctx->pc == 0x20D668u) {
        ctx->pc = 0x20D66Cu;
        goto label_20d66c;
    }
    ctx->pc = 0x20D664u;
    {
        const bool branch_taken_0x20d664 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d664) {
            ctx->pc = 0x20D69Cu;
            goto label_20d69c;
        }
    }
    ctx->pc = 0x20D66Cu;
label_20d66c:
    // 0x20d66c: 0xa2550018  sb          $s5, 0x18($s2)
    ctx->pc = 0x20d66cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 21));
label_20d670:
    // 0x20d670: 0xa255001b  sb          $s5, 0x1B($s2)
    ctx->pc = 0x20d670u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 27), (uint8_t)GPR_U32(ctx, 21));
label_20d674:
    // 0x20d674: 0xa255001e  sb          $s5, 0x1E($s2)
    ctx->pc = 0x20d674u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 21));
label_20d678:
    // 0x20d678: 0xa2550021  sb          $s5, 0x21($s2)
    ctx->pc = 0x20d678u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 21));
label_20d67c:
    // 0x20d67c: 0xa2560019  sb          $s6, 0x19($s2)
    ctx->pc = 0x20d67cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 25), (uint8_t)GPR_U32(ctx, 22));
label_20d680:
    // 0x20d680: 0xa256001c  sb          $s6, 0x1C($s2)
    ctx->pc = 0x20d680u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 22));
label_20d684:
    // 0x20d684: 0xa256001f  sb          $s6, 0x1F($s2)
    ctx->pc = 0x20d684u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 22));
label_20d688:
    // 0x20d688: 0xa2560022  sb          $s6, 0x22($s2)
    ctx->pc = 0x20d688u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 34), (uint8_t)GPR_U32(ctx, 22));
label_20d68c:
    // 0x20d68c: 0xa257001a  sb          $s7, 0x1A($s2)
    ctx->pc = 0x20d68cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 26), (uint8_t)GPR_U32(ctx, 23));
label_20d690:
    // 0x20d690: 0xa257001d  sb          $s7, 0x1D($s2)
    ctx->pc = 0x20d690u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 23));
label_20d694:
    // 0x20d694: 0xa2570020  sb          $s7, 0x20($s2)
    ctx->pc = 0x20d694u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 23));
label_20d698:
    // 0x20d698: 0xa2570023  sb          $s7, 0x23($s2)
    ctx->pc = 0x20d698u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 35), (uint8_t)GPR_U32(ctx, 23));
label_20d69c:
    // 0x20d69c: 0x0  nop
    ctx->pc = 0x20d69cu;
    // NOP
label_20d6a0:
    // 0x20d6a0: 0x26720024  addiu       $s2, $s3, 0x24
    ctx->pc = 0x20d6a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_20d6a4:
    // 0x20d6a4: 0x86630436  lh          $v1, 0x436($s3)
    ctx->pc = 0x20d6a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1078)));
label_20d6a8:
    // 0x20d6a8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d6a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20d6ac:
    // 0x20d6ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d6acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20d6b0:
    // 0x20d6b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d6b4:
    // 0x20d6b4: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_20d6b8:
    if (ctx->pc == 0x20D6B8u) {
        ctx->pc = 0x20D6BCu;
        goto label_20d6bc;
    }
    ctx->pc = 0x20D6B4u;
    {
        const bool branch_taken_0x20d6b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d6b4) {
            ctx->pc = 0x20D6D4u;
            goto label_20d6d4;
        }
    }
    ctx->pc = 0x20D6BCu;
label_20d6bc:
    // 0x20d6bc: 0x86630436  lh          $v1, 0x436($s3)
    ctx->pc = 0x20d6bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1078)));
label_20d6c0:
    // 0x20d6c0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d6c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20d6c4:
    // 0x20d6c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d6c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20d6c8:
    // 0x20d6c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20d6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20d6cc:
    // 0x20d6cc: 0x148300d3  bne         $a0, $v1, . + 4 + (0xD3 << 2)
label_20d6d0:
    if (ctx->pc == 0x20D6D0u) {
        ctx->pc = 0x20D6D4u;
        goto label_20d6d4;
    }
    ctx->pc = 0x20D6CCu;
    {
        const bool branch_taken_0x20d6cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d6cc) {
            ctx->pc = 0x20DA1Cu;
            goto label_20da1c;
        }
    }
    ctx->pc = 0x20D6D4u;
label_20d6d4:
    // 0x20d6d4: 0x0  nop
    ctx->pc = 0x20d6d4u;
    // NOP
label_20d6d8:
    // 0x20d6d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20d6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20d6dc:
    // 0x20d6dc: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_20d6e0:
    if (ctx->pc == 0x20D6E0u) {
        ctx->pc = 0x20D6E4u;
        goto label_20d6e4;
    }
    ctx->pc = 0x20D6DCu;
    {
        const bool branch_taken_0x20d6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d6dc) {
            ctx->pc = 0x20D9A0u;
            goto label_20d9a0;
        }
    }
    ctx->pc = 0x20D6E4u;
label_20d6e4:
    // 0x20d6e4: 0x0  nop
    ctx->pc = 0x20d6e4u;
    // NOP
label_20d6e8:
    // 0x20d6e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20d6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20d6ec:
    // 0x20d6ec: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_20d6f0:
    if (ctx->pc == 0x20D6F0u) {
        ctx->pc = 0x20D6F4u;
        goto label_20d6f4;
    }
    ctx->pc = 0x20D6ECu;
    {
        const bool branch_taken_0x20d6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d6ec) {
            ctx->pc = 0x20D98Cu;
            goto label_20d98c;
        }
    }
    ctx->pc = 0x20D6F4u;
label_20d6f4:
    // 0x20d6f4: 0x0  nop
    ctx->pc = 0x20d6f4u;
    // NOP
label_20d6f8:
    // 0x20d6f8: 0x86630436  lh          $v1, 0x436($s3)
    ctx->pc = 0x20d6f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1078)));
label_20d6fc:
    // 0x20d6fc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d6fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20d700:
    // 0x20d700: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d700u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20d704:
    // 0x20d704: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d708:
    // 0x20d708: 0x1483004c  bne         $a0, $v1, . + 4 + (0x4C << 2)
label_20d70c:
    if (ctx->pc == 0x20D70Cu) {
        ctx->pc = 0x20D710u;
        goto label_20d710;
    }
    ctx->pc = 0x20D708u;
    {
        const bool branch_taken_0x20d708 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d708) {
            ctx->pc = 0x20D83Cu;
            goto label_20d83c;
        }
    }
    ctx->pc = 0x20D710u;
label_20d710:
    // 0x20d710: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d714:
    // 0x20d714: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d718:
    // 0x20d718: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d71c:
    // 0x20d71c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d720:
    // 0x20d720: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x20d720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
label_20d724:
    // 0x20d724: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20d724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d728:
    // 0x20d728: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d72c:
    // 0x20d72c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d730:
    // 0x20d730: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d734:
    // 0x20d734: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d738:
    // 0x20d738: 0x90630018  lbu         $v1, 0x18($v1)
    ctx->pc = 0x20d738u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_20d73c:
    // 0x20d73c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20d73cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d740:
    // 0x20d740: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x20d740u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_20d744:
    // 0x20d744: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_20d748:
    if (ctx->pc == 0x20D748u) {
        ctx->pc = 0x20D74Cu;
        goto label_20d74c;
    }
    ctx->pc = 0x20D744u;
    {
        const bool branch_taken_0x20d744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d744) {
            ctx->pc = 0x20D774u;
            goto label_20d774;
        }
    }
    ctx->pc = 0x20D74Cu;
label_20d74c:
    // 0x20d74c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x20d74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20d750:
    // 0x20d750: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d754:
    // 0x20d754: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d758:
    // 0x20d758: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20d758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_20d75c:
    // 0x20d75c: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x20d75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d760:
    // 0x20d760: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x20d760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_20d764:
    // 0x20d764: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20d764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20d768:
    // 0x20d768: 0xa4650024  sh          $a1, 0x24($v1)
    ctx->pc = 0x20d768u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 5));
label_20d76c:
    // 0x20d76c: 0x10000012  b           . + 4 + (0x12 << 2)
label_20d770:
    if (ctx->pc == 0x20D770u) {
        ctx->pc = 0x20D774u;
        goto label_20d774;
    }
    ctx->pc = 0x20D76Cu;
    {
        const bool branch_taken_0x20d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d76c) {
            ctx->pc = 0x20D7B8u;
            goto label_20d7b8;
        }
    }
    ctx->pc = 0x20D774u;
label_20d774:
    // 0x20d774: 0x0  nop
    ctx->pc = 0x20d774u;
    // NOP
label_20d778:
    // 0x20d778: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d77c:
    // 0x20d77c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d780:
    // 0x20d780: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d784:
    // 0x20d784: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d788:
    // 0x20d788: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x20d788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
label_20d78c:
    // 0x20d78c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20d78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d790:
    // 0x20d790: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_20d794:
    if (ctx->pc == 0x20D794u) {
        ctx->pc = 0x20D798u;
        goto label_20d798;
    }
    ctx->pc = 0x20D790u;
    {
        const bool branch_taken_0x20d790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d790) {
            ctx->pc = 0x20D7B8u;
            goto label_20d7b8;
        }
    }
    ctx->pc = 0x20D798u;
label_20d798:
    // 0x20d798: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20d798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d79c:
    // 0x20d79c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d7a0:
    // 0x20d7a0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d7a4:
    // 0x20d7a4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20d7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_20d7a8:
    // 0x20d7a8: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x20d7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d7ac:
    // 0x20d7ac: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x20d7acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_20d7b0:
    // 0x20d7b0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20d7b4:
    // 0x20d7b4: 0xa4650024  sh          $a1, 0x24($v1)
    ctx->pc = 0x20d7b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 5));
label_20d7b8:
    // 0x20d7b8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d7bc:
    // 0x20d7bc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d7c0:
    // 0x20d7c0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d7c4:
    // 0x20d7c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d7c8:
    // 0x20d7c8: 0x90630018  lbu         $v1, 0x18($v1)
    ctx->pc = 0x20d7c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_20d7cc:
    // 0x20d7cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20d7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d7d0:
    // 0x20d7d0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_20d7d4:
    if (ctx->pc == 0x20D7D4u) {
        ctx->pc = 0x20D7D8u;
        goto label_20d7d8;
    }
    ctx->pc = 0x20D7D0u;
    {
        const bool branch_taken_0x20d7d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d7d0) {
            ctx->pc = 0x20D81Cu;
            goto label_20d81c;
        }
    }
    ctx->pc = 0x20D7D8u;
label_20d7d8:
    // 0x20d7d8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d7dc:
    // 0x20d7dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d7e0:
    // 0x20d7e0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20d7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_20d7e4:
    // 0x20d7e4: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x20d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d7e8:
    // 0x20d7e8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x20d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_20d7ec:
    // 0x20d7ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20d7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20d7f0:
    // 0x20d7f0: 0x80630024  lb          $v1, 0x24($v1)
    ctx->pc = 0x20d7f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
label_20d7f4:
    // 0x20d7f4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20d7f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d7f8:
    // 0x20d7f8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d7fc:
    // 0x20d7fc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d800:
    // 0x20d800: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d804:
    // 0x20d804: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x20d804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d808:
    // 0x20d808: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x20d808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_20d80c:
    // 0x20d80c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20d80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_20d810:
    // 0x20d810: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x20d810u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
label_20d814:
    // 0x20d814: 0x1000005b  b           . + 4 + (0x5B << 2)
label_20d818:
    if (ctx->pc == 0x20D818u) {
        ctx->pc = 0x20D81Cu;
        goto label_20d81c;
    }
    ctx->pc = 0x20D814u;
    {
        const bool branch_taken_0x20d814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d814) {
            ctx->pc = 0x20D984u;
            goto label_20d984;
        }
    }
    ctx->pc = 0x20D81Cu;
label_20d81c:
    // 0x20d81c: 0x0  nop
    ctx->pc = 0x20d81cu;
    // NOP
label_20d820:
    // 0x20d820: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d824:
    // 0x20d824: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d828:
    // 0x20d828: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d82c:
    // 0x20d82c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d830:
    // 0x20d830: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x20d830u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
label_20d834:
    // 0x20d834: 0x10000053  b           . + 4 + (0x53 << 2)
label_20d838:
    if (ctx->pc == 0x20D838u) {
        ctx->pc = 0x20D83Cu;
        goto label_20d83c;
    }
    ctx->pc = 0x20D834u;
    {
        const bool branch_taken_0x20d834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d834) {
            ctx->pc = 0x20D984u;
            goto label_20d984;
        }
    }
    ctx->pc = 0x20D83Cu;
label_20d83c:
    // 0x20d83c: 0x0  nop
    ctx->pc = 0x20d83cu;
    // NOP
label_20d840:
    // 0x20d840: 0x86630436  lh          $v1, 0x436($s3)
    ctx->pc = 0x20d840u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 1078)));
label_20d844:
    // 0x20d844: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20d844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_20d848:
    // 0x20d848: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20d848u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_20d84c:
    // 0x20d84c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20d850:
    // 0x20d850: 0x1483004c  bne         $a0, $v1, . + 4 + (0x4C << 2)
label_20d854:
    if (ctx->pc == 0x20D854u) {
        ctx->pc = 0x20D858u;
        goto label_20d858;
    }
    ctx->pc = 0x20D850u;
    {
        const bool branch_taken_0x20d850 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20d850) {
            ctx->pc = 0x20D984u;
            goto label_20d984;
        }
    }
    ctx->pc = 0x20D858u;
label_20d858:
    // 0x20d858: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d85c:
    // 0x20d85c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d860:
    // 0x20d860: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d864:
    // 0x20d864: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d868:
    // 0x20d868: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x20d868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
label_20d86c:
    // 0x20d86c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20d86cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d870:
    // 0x20d870: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d874:
    // 0x20d874: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d878:
    // 0x20d878: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d87c:
    // 0x20d87c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d880:
    // 0x20d880: 0x90630018  lbu         $v1, 0x18($v1)
    ctx->pc = 0x20d880u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_20d884:
    // 0x20d884: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20d884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d888:
    // 0x20d888: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20d888u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_20d88c:
    // 0x20d88c: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_20d890:
    if (ctx->pc == 0x20D890u) {
        ctx->pc = 0x20D894u;
        goto label_20d894;
    }
    ctx->pc = 0x20D88Cu;
    {
        const bool branch_taken_0x20d88c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d88c) {
            ctx->pc = 0x20D8BCu;
            goto label_20d8bc;
        }
    }
    ctx->pc = 0x20D894u;
label_20d894:
    // 0x20d894: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20d894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20d898:
    // 0x20d898: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d89c:
    // 0x20d89c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d8a0:
    // 0x20d8a0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20d8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_20d8a4:
    // 0x20d8a4: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x20d8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d8a8:
    // 0x20d8a8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x20d8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_20d8ac:
    // 0x20d8ac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20d8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20d8b0:
    // 0x20d8b0: 0xa4650024  sh          $a1, 0x24($v1)
    ctx->pc = 0x20d8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 5));
label_20d8b4:
    // 0x20d8b4: 0x10000013  b           . + 4 + (0x13 << 2)
label_20d8b8:
    if (ctx->pc == 0x20D8B8u) {
        ctx->pc = 0x20D8BCu;
        goto label_20d8bc;
    }
    ctx->pc = 0x20D8B4u;
    {
        const bool branch_taken_0x20d8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d8b4) {
            ctx->pc = 0x20D904u;
            goto label_20d904;
        }
    }
    ctx->pc = 0x20D8BCu;
label_20d8bc:
    // 0x20d8bc: 0x0  nop
    ctx->pc = 0x20d8bcu;
    // NOP
label_20d8c0:
    // 0x20d8c0: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d8c4:
    // 0x20d8c4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d8c8:
    // 0x20d8c8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d8cc:
    // 0x20d8cc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d8d0:
    // 0x20d8d0: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x20d8d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
label_20d8d4:
    // 0x20d8d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20d8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d8d8:
    // 0x20d8d8: 0x286300ff  slti        $v1, $v1, 0xFF
    ctx->pc = 0x20d8d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
label_20d8dc:
    // 0x20d8dc: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_20d8e0:
    if (ctx->pc == 0x20D8E0u) {
        ctx->pc = 0x20D8E4u;
        goto label_20d8e4;
    }
    ctx->pc = 0x20D8DCu;
    {
        const bool branch_taken_0x20d8dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d8dc) {
            ctx->pc = 0x20D904u;
            goto label_20d904;
        }
    }
    ctx->pc = 0x20D8E4u;
label_20d8e4:
    // 0x20d8e4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x20d8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20d8e8:
    // 0x20d8e8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d8ec:
    // 0x20d8ec: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d8f0:
    // 0x20d8f0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20d8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_20d8f4:
    // 0x20d8f4: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x20d8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d8f8:
    // 0x20d8f8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x20d8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_20d8fc:
    // 0x20d8fc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20d8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20d900:
    // 0x20d900: 0xa4650024  sh          $a1, 0x24($v1)
    ctx->pc = 0x20d900u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 5));
label_20d904:
    // 0x20d904: 0x0  nop
    ctx->pc = 0x20d904u;
    // NOP
label_20d908:
    // 0x20d908: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d90c:
    // 0x20d90c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d910:
    // 0x20d910: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d914:
    // 0x20d914: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d918:
    // 0x20d918: 0x90630018  lbu         $v1, 0x18($v1)
    ctx->pc = 0x20d918u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_20d91c:
    // 0x20d91c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20d91cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d920:
    // 0x20d920: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x20d920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_20d924:
    // 0x20d924: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
label_20d928:
    if (ctx->pc == 0x20D928u) {
        ctx->pc = 0x20D92Cu;
        goto label_20d92c;
    }
    ctx->pc = 0x20D924u;
    {
        const bool branch_taken_0x20d924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20d924) {
            ctx->pc = 0x20D970u;
            goto label_20d970;
        }
    }
    ctx->pc = 0x20D92Cu;
label_20d92c:
    // 0x20d92c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d930:
    // 0x20d930: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d934:
    // 0x20d934: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20d934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_20d938:
    // 0x20d938: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x20d938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d93c:
    // 0x20d93c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x20d93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_20d940:
    // 0x20d940: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x20d940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_20d944:
    // 0x20d944: 0x80830024  lb          $v1, 0x24($a0)
    ctx->pc = 0x20d944u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
label_20d948:
    // 0x20d948: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20d948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20d94c:
    // 0x20d94c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d950:
    // 0x20d950: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x20d950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d954:
    // 0x20d954: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x20d954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_20d958:
    // 0x20d958: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x20d958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d95c:
    // 0x20d95c: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x20d95cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_20d960:
    // 0x20d960: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20d960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_20d964:
    // 0x20d964: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x20d964u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
label_20d968:
    // 0x20d968: 0x10000006  b           . + 4 + (0x6 << 2)
label_20d96c:
    if (ctx->pc == 0x20D96Cu) {
        ctx->pc = 0x20D970u;
        goto label_20d970;
    }
    ctx->pc = 0x20D968u;
    {
        const bool branch_taken_0x20d968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d968) {
            ctx->pc = 0x20D984u;
            goto label_20d984;
        }
    }
    ctx->pc = 0x20D970u;
label_20d970:
    // 0x20d970: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d974:
    // 0x20d974: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x20d974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d978:
    // 0x20d978: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20d978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20d97c:
    // 0x20d97c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d980:
    // 0x20d980: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x20d980u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
label_20d984:
    // 0x20d984: 0x0  nop
    ctx->pc = 0x20d984u;
    // NOP
label_20d988:
    // 0x20d988: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20d988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20d98c:
    // 0x20d98c: 0x0  nop
    ctx->pc = 0x20d98cu;
    // NOP
label_20d990:
    // 0x20d990: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x20d990u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_20d994:
    // 0x20d994: 0x1460ff57  bnez        $v1, . + 4 + (-0xA9 << 2)
label_20d998:
    if (ctx->pc == 0x20D998u) {
        ctx->pc = 0x20D99Cu;
        goto label_20d99c;
    }
    ctx->pc = 0x20D994u;
    {
        const bool branch_taken_0x20d994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d994) {
            ctx->pc = 0x20D6F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d6f4;
        }
    }
    ctx->pc = 0x20D99Cu;
label_20d99c:
    // 0x20d99c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20d99cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20d9a0:
    // 0x20d9a0: 0x2a240004  slti        $a0, $s1, 0x4
    ctx->pc = 0x20d9a0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_20d9a4:
    // 0x20d9a4: 0x1480ff4f  bnez        $a0, . + 4 + (-0xB1 << 2)
label_20d9a8:
    if (ctx->pc == 0x20D9A8u) {
        ctx->pc = 0x20D9ACu;
        goto label_20d9ac;
    }
    ctx->pc = 0x20D9A4u;
    {
        const bool branch_taken_0x20d9a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d9a4) {
            ctx->pc = 0x20D6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d6e4;
        }
    }
    ctx->pc = 0x20D9ACu;
label_20d9ac:
    // 0x20d9ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20d9acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20d9b0:
    // 0x20d9b0: 0x10000015  b           . + 4 + (0x15 << 2)
label_20d9b4:
    if (ctx->pc == 0x20D9B4u) {
        ctx->pc = 0x20D9B8u;
        goto label_20d9b8;
    }
    ctx->pc = 0x20D9B0u;
    {
        const bool branch_taken_0x20d9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d9b0) {
            ctx->pc = 0x20DA08u;
            goto label_20da08;
        }
    }
    ctx->pc = 0x20D9B8u;
label_20d9b8:
    // 0x20d9b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20d9b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20d9bc:
    // 0x20d9bc: 0x1000000d  b           . + 4 + (0xD << 2)
label_20d9c0:
    if (ctx->pc == 0x20D9C0u) {
        ctx->pc = 0x20D9C4u;
        goto label_20d9c4;
    }
    ctx->pc = 0x20D9BCu;
    {
        const bool branch_taken_0x20d9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20d9bc) {
            ctx->pc = 0x20D9F4u;
            goto label_20d9f4;
        }
    }
    ctx->pc = 0x20D9C4u;
label_20d9c4:
    // 0x20d9c4: 0x0  nop
    ctx->pc = 0x20d9c4u;
    // NOP
label_20d9c8:
    // 0x20d9c8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d9cc:
    // 0x20d9cc: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x20d9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d9d0:
    // 0x20d9d0: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x20d9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_20d9d4:
    // 0x20d9d4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20d9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20d9d8:
    // 0x20d9d8: 0x9065000c  lbu         $a1, 0xC($v1)
    ctx->pc = 0x20d9d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
label_20d9dc:
    // 0x20d9dc: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20d9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20d9e0:
    // 0x20d9e0: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x20d9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20d9e4:
    // 0x20d9e4: 0x9d1821  addu        $v1, $a0, $sp
    ctx->pc = 0x20d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_20d9e8:
    // 0x20d9e8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x20d9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_20d9ec:
    // 0x20d9ec: 0xa06500a8  sb          $a1, 0xA8($v1)
    ctx->pc = 0x20d9ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 168), (uint8_t)GPR_U32(ctx, 5));
label_20d9f0:
    // 0x20d9f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20d9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20d9f4:
    // 0x20d9f4: 0x0  nop
    ctx->pc = 0x20d9f4u;
    // NOP
label_20d9f8:
    // 0x20d9f8: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x20d9f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_20d9fc:
    // 0x20d9fc: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
label_20da00:
    if (ctx->pc == 0x20DA00u) {
        ctx->pc = 0x20DA04u;
        goto label_20da04;
    }
    ctx->pc = 0x20D9FCu;
    {
        const bool branch_taken_0x20d9fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d9fc) {
            ctx->pc = 0x20D9C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d9c4;
        }
    }
    ctx->pc = 0x20DA04u;
label_20da04:
    // 0x20da04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20da04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20da08:
    // 0x20da08: 0x2a240004  slti        $a0, $s1, 0x4
    ctx->pc = 0x20da08u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_20da0c:
    // 0x20da0c: 0x1480ffea  bnez        $a0, . + 4 + (-0x16 << 2)
label_20da10:
    if (ctx->pc == 0x20DA10u) {
        ctx->pc = 0x20DA14u;
        goto label_20da14;
    }
    ctx->pc = 0x20DA0Cu;
    {
        const bool branch_taken_0x20da0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x20da0c) {
            ctx->pc = 0x20D9B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d9b8;
        }
    }
    ctx->pc = 0x20DA14u;
label_20da14:
    // 0x20da14: 0x1000001d  b           . + 4 + (0x1D << 2)
label_20da18:
    if (ctx->pc == 0x20DA18u) {
        ctx->pc = 0x20DA1Cu;
        goto label_20da1c;
    }
    ctx->pc = 0x20DA14u;
    {
        const bool branch_taken_0x20da14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20da14) {
            ctx->pc = 0x20DA8Cu;
            goto label_20da8c;
        }
    }
    ctx->pc = 0x20DA1Cu;
label_20da1c:
    // 0x20da1c: 0x0  nop
    ctx->pc = 0x20da1cu;
    // NOP
label_20da20:
    // 0x20da20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20da20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20da24:
    // 0x20da24: 0x10000016  b           . + 4 + (0x16 << 2)
label_20da28:
    if (ctx->pc == 0x20DA28u) {
        ctx->pc = 0x20DA2Cu;
        goto label_20da2c;
    }
    ctx->pc = 0x20DA24u;
    {
        const bool branch_taken_0x20da24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20da24) {
            ctx->pc = 0x20DA80u;
            goto label_20da80;
        }
    }
    ctx->pc = 0x20DA2Cu;
label_20da2c:
    // 0x20da2c: 0x0  nop
    ctx->pc = 0x20da2cu;
    // NOP
label_20da30:
    // 0x20da30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20da30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20da34:
    // 0x20da34: 0x1000000d  b           . + 4 + (0xD << 2)
label_20da38:
    if (ctx->pc == 0x20DA38u) {
        ctx->pc = 0x20DA3Cu;
        goto label_20da3c;
    }
    ctx->pc = 0x20DA34u;
    {
        const bool branch_taken_0x20da34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20da34) {
            ctx->pc = 0x20DA6Cu;
            goto label_20da6c;
        }
    }
    ctx->pc = 0x20DA3Cu;
label_20da3c:
    // 0x20da3c: 0x0  nop
    ctx->pc = 0x20da3cu;
    // NOP
label_20da40:
    // 0x20da40: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20da40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20da44:
    // 0x20da44: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x20da44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20da48:
    // 0x20da48: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x20da48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_20da4c:
    // 0x20da4c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20da4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20da50:
    // 0x20da50: 0x90650018  lbu         $a1, 0x18($v1)
    ctx->pc = 0x20da50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_20da54:
    // 0x20da54: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x20da54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_20da58:
    // 0x20da58: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x20da58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_20da5c:
    // 0x20da5c: 0x9d1821  addu        $v1, $a0, $sp
    ctx->pc = 0x20da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
label_20da60:
    // 0x20da60: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x20da60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_20da64:
    // 0x20da64: 0xa08500a8  sb          $a1, 0xA8($a0)
    ctx->pc = 0x20da64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 168), (uint8_t)GPR_U32(ctx, 5));
label_20da68:
    // 0x20da68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20da68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20da6c:
    // 0x20da6c: 0x0  nop
    ctx->pc = 0x20da6cu;
    // NOP
label_20da70:
    // 0x20da70: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x20da70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_20da74:
    // 0x20da74: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
label_20da78:
    if (ctx->pc == 0x20DA78u) {
        ctx->pc = 0x20DA7Cu;
        goto label_20da7c;
    }
    ctx->pc = 0x20DA74u;
    {
        const bool branch_taken_0x20da74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20da74) {
            ctx->pc = 0x20DA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20da3c;
        }
    }
    ctx->pc = 0x20DA7Cu;
label_20da7c:
    // 0x20da7c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20da7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20da80:
    // 0x20da80: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x20da80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_20da84:
    // 0x20da84: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
label_20da88:
    if (ctx->pc == 0x20DA88u) {
        ctx->pc = 0x20DA8Cu;
        goto label_20da8c;
    }
    ctx->pc = 0x20DA84u;
    {
        const bool branch_taken_0x20da84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20da84) {
            ctx->pc = 0x20DA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20da2c;
        }
    }
    ctx->pc = 0x20DA8Cu;
label_20da8c:
    // 0x20da8c: 0x0  nop
    ctx->pc = 0x20da8cu;
    // NOP
label_20da90:
    // 0x20da90: 0x26720024  addiu       $s2, $s3, 0x24
    ctx->pc = 0x20da90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_20da94:
    // 0x20da94: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x20da94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20da98:
    // 0x20da98: 0x10000040  b           . + 4 + (0x40 << 2)
label_20da9c:
    if (ctx->pc == 0x20DA9Cu) {
        ctx->pc = 0x20DAA0u;
        goto label_20daa0;
    }
    ctx->pc = 0x20DA98u;
    {
        const bool branch_taken_0x20da98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20da98) {
            ctx->pc = 0x20DB9Cu;
            goto label_20db9c;
        }
    }
    ctx->pc = 0x20DAA0u;
label_20daa0:
    // 0x20daa0: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20daa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_20daa4:
    // 0x20daa4: 0x90222030  lbu         $v0, 0x2030($at)
    ctx->pc = 0x20daa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8240)));
label_20daa8:
    // 0x20daa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20daa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20daac:
    // 0x20daac: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x20daacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20dab0:
    // 0x20dab0: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x20dab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_20dab4:
    // 0x20dab4: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x20dab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_20dab8:
    // 0x20dab8: 0x90630018  lbu         $v1, 0x18($v1)
    ctx->pc = 0x20dab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_20dabc:
    // 0x20dabc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20dabcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20dac0:
    // 0x20dac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20dac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20dac4:
    // 0x20dac4: 0xc0820b0  jal         func_2082C0
label_20dac8:
    if (ctx->pc == 0x20DAC8u) {
        ctx->pc = 0x20DACCu;
        goto label_20dacc;
    }
    ctx->pc = 0x20DAC4u;
    SET_GPR_U32(ctx, 31, 0x20DACCu);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x20DAC4u, 0x20DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DACCu;
label_20dacc:
    // 0x20dacc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x20daccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20dad0:
    // 0x20dad0: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x20dad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20dad4:
    // 0x20dad4: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x20dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_20dad8:
    // 0x20dad8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x20dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_20dadc:
    // 0x20dadc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x20dadcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_20dae0:
    // 0x20dae0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x20dae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_20dae4:
    // 0x20dae4: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x20dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20dae8:
    // 0x20dae8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_20daec:
    // 0x20daec: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20daecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20daf0:
    // 0x20daf0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x20daf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_20daf4:
    // 0x20daf4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20daf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_20daf8:
    // 0x20daf8: 0x90232031  lbu         $v1, 0x2031($at)
    ctx->pc = 0x20daf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8241)));
label_20dafc:
    // 0x20dafc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20dafcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20db00:
    // 0x20db00: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x20db00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20db04:
    // 0x20db04: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x20db04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_20db08:
    // 0x20db08: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20db08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20db0c:
    // 0x20db0c: 0x90630019  lbu         $v1, 0x19($v1)
    ctx->pc = 0x20db0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
label_20db10:
    // 0x20db10: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20db10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20db14:
    // 0x20db14: 0xc0820b0  jal         func_2082C0
label_20db18:
    if (ctx->pc == 0x20DB18u) {
        ctx->pc = 0x20DB1Cu;
        goto label_20db1c;
    }
    ctx->pc = 0x20DB14u;
    SET_GPR_U32(ctx, 31, 0x20DB1Cu);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x20DB14u, 0x20DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DB1Cu;
label_20db1c:
    // 0x20db1c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x20db1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20db20:
    // 0x20db20: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x20db20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20db24:
    // 0x20db24: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20db24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_20db28:
    // 0x20db28: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20db28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20db2c:
    // 0x20db2c: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x20db2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
label_20db30:
    // 0x20db30: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x20db30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_20db34:
    // 0x20db34: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x20db34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20db38:
    // 0x20db38: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20db38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_20db3c:
    // 0x20db3c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20db40:
    // 0x20db40: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x20db40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
label_20db44:
    // 0x20db44: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x20db44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
label_20db48:
    // 0x20db48: 0x90252032  lbu         $a1, 0x2032($at)
    ctx->pc = 0x20db48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 8242)));
label_20db4c:
    // 0x20db4c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x20db4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_20db50:
    // 0x20db50: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x20db50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20db54:
    // 0x20db54: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20db54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_20db58:
    // 0x20db58: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x20db58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20db5c:
    // 0x20db5c: 0x9066001a  lbu         $a2, 0x1A($v1)
    ctx->pc = 0x20db5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
label_20db60:
    // 0x20db60: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x20db60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_20db64:
    // 0x20db64: 0xc0820b0  jal         func_2082C0
label_20db68:
    if (ctx->pc == 0x20DB68u) {
        ctx->pc = 0x20DB6Cu;
        goto label_20db6c;
    }
    ctx->pc = 0x20DB64u;
    SET_GPR_U32(ctx, 31, 0x20DB6Cu);
    ctx->pc = 0x2082C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2082C0u, 0x20DB64u, 0x20DB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DB6Cu;
label_20db6c:
    // 0x20db6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20db6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20db70:
    // 0x20db70: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20db70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_20db74:
    // 0x20db74: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x20db74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20db78:
    // 0x20db78: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x20db78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_20db7c:
    // 0x20db7c: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x20db7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_20db80:
    // 0x20db80: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x20db80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
label_20db84:
    // 0x20db84: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x20db84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_20db88:
    // 0x20db88: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x20db88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_20db8c:
    // 0x20db8c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_20db90:
    // 0x20db90: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x20db90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_20db94:
    // 0x20db94: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x20db94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
label_20db98:
    // 0x20db98: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x20db98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_20db9c:
    // 0x20db9c: 0x0  nop
    ctx->pc = 0x20db9cu;
    // NOP
label_20dba0:
    // 0x20dba0: 0x2a830004  slti        $v1, $s4, 0x4
    ctx->pc = 0x20dba0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
label_20dba4:
    // 0x20dba4: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
label_20dba8:
    if (ctx->pc == 0x20DBA8u) {
        ctx->pc = 0x20DBACu;
        goto label_20dbac;
    }
    ctx->pc = 0x20DBA4u;
    {
        const bool branch_taken_0x20dba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dba4) {
            ctx->pc = 0x20DAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20daa0;
        }
    }
    ctx->pc = 0x20DBACu;
label_20dbac:
    // 0x20dbac: 0x8e630408  lw          $v1, 0x408($s3)
    ctx->pc = 0x20dbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1032)));
label_20dbb0:
    // 0x20dbb0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x20dbb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20dbb4:
    // 0x20dbb4: 0x0  nop
    ctx->pc = 0x20dbb4u;
    // NOP
label_20dbb8:
    // 0x20dbb8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20dbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20dbbc:
    // 0x20dbbc: 0x1663fde9  bne         $s3, $v1, . + 4 + (-0x217 << 2)
label_20dbc0:
    if (ctx->pc == 0x20DBC0u) {
        ctx->pc = 0x20DBC4u;
        goto label_20dbc4;
    }
    ctx->pc = 0x20DBBCu;
    {
        const bool branch_taken_0x20dbbc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x20dbbc) {
            ctx->pc = 0x20D364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d364;
        }
    }
    ctx->pc = 0x20DBC4u;
label_20dbc4:
    // 0x20dbc4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x20dbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_20dbc8:
    // 0x20dbc8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x20dbc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_20dbcc:
    // 0x20dbcc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x20dbccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_20dbd0:
    // 0x20dbd0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20dbd0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_20dbd4:
    // 0x20dbd4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20dbd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_20dbd8:
    // 0x20dbd8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20dbd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_20dbdc:
    // 0x20dbdc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20dbdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_20dbe0:
    // 0x20dbe0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20dbe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20dbe4:
    // 0x20dbe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20dbe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20dbe8:
    // 0x20dbe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20dbe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_20dbec:
    // 0x20dbec: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x20dbecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_20dbf0:
    // 0x20dbf0: 0x3e00008  jr          $ra
label_20dbf4:
    if (ctx->pc == 0x20DBF4u) {
        ctx->pc = 0x20DBF8u;
        goto label_20dbf8;
    }
    ctx->pc = 0x20DBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DBF8u;
label_20dbf8:
    // 0x20dbf8: 0x0  nop
    ctx->pc = 0x20dbf8u;
    // NOP
label_20dbfc:
    // 0x20dbfc: 0x0  nop
    ctx->pc = 0x20dbfcu;
    // NOP
    ctx->pc = 0x20dc00u;
}
