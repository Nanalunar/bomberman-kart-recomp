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

// Function: sub_001FB0E8
// Address: 0x1fb0e8 - 0x1fb628
void sub_001FB0E8_0x1fb0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB0E8_0x1fb0e8");
#endif

    switch (ctx->pc) {
        case 0x1fb0e8u: goto label_1fb0e8;
        case 0x1fb0ecu: goto label_1fb0ec;
        case 0x1fb0f0u: goto label_1fb0f0;
        case 0x1fb0f4u: goto label_1fb0f4;
        case 0x1fb0f8u: goto label_1fb0f8;
        case 0x1fb0fcu: goto label_1fb0fc;
        case 0x1fb100u: goto label_1fb100;
        case 0x1fb104u: goto label_1fb104;
        case 0x1fb108u: goto label_1fb108;
        case 0x1fb10cu: goto label_1fb10c;
        case 0x1fb110u: goto label_1fb110;
        case 0x1fb114u: goto label_1fb114;
        case 0x1fb118u: goto label_1fb118;
        case 0x1fb11cu: goto label_1fb11c;
        case 0x1fb120u: goto label_1fb120;
        case 0x1fb124u: goto label_1fb124;
        case 0x1fb128u: goto label_1fb128;
        case 0x1fb12cu: goto label_1fb12c;
        case 0x1fb130u: goto label_1fb130;
        case 0x1fb134u: goto label_1fb134;
        case 0x1fb138u: goto label_1fb138;
        case 0x1fb13cu: goto label_1fb13c;
        case 0x1fb140u: goto label_1fb140;
        case 0x1fb144u: goto label_1fb144;
        case 0x1fb148u: goto label_1fb148;
        case 0x1fb14cu: goto label_1fb14c;
        case 0x1fb150u: goto label_1fb150;
        case 0x1fb154u: goto label_1fb154;
        case 0x1fb158u: goto label_1fb158;
        case 0x1fb15cu: goto label_1fb15c;
        case 0x1fb160u: goto label_1fb160;
        case 0x1fb164u: goto label_1fb164;
        case 0x1fb168u: goto label_1fb168;
        case 0x1fb16cu: goto label_1fb16c;
        case 0x1fb170u: goto label_1fb170;
        case 0x1fb174u: goto label_1fb174;
        case 0x1fb178u: goto label_1fb178;
        case 0x1fb17cu: goto label_1fb17c;
        case 0x1fb180u: goto label_1fb180;
        case 0x1fb184u: goto label_1fb184;
        case 0x1fb188u: goto label_1fb188;
        case 0x1fb18cu: goto label_1fb18c;
        case 0x1fb190u: goto label_1fb190;
        case 0x1fb194u: goto label_1fb194;
        case 0x1fb198u: goto label_1fb198;
        case 0x1fb19cu: goto label_1fb19c;
        case 0x1fb1a0u: goto label_1fb1a0;
        case 0x1fb1a4u: goto label_1fb1a4;
        case 0x1fb1a8u: goto label_1fb1a8;
        case 0x1fb1acu: goto label_1fb1ac;
        case 0x1fb1b0u: goto label_1fb1b0;
        case 0x1fb1b4u: goto label_1fb1b4;
        case 0x1fb1b8u: goto label_1fb1b8;
        case 0x1fb1bcu: goto label_1fb1bc;
        case 0x1fb1c0u: goto label_1fb1c0;
        case 0x1fb1c4u: goto label_1fb1c4;
        case 0x1fb1c8u: goto label_1fb1c8;
        case 0x1fb1ccu: goto label_1fb1cc;
        case 0x1fb1d0u: goto label_1fb1d0;
        case 0x1fb1d4u: goto label_1fb1d4;
        case 0x1fb1d8u: goto label_1fb1d8;
        case 0x1fb1dcu: goto label_1fb1dc;
        case 0x1fb1e0u: goto label_1fb1e0;
        case 0x1fb1e4u: goto label_1fb1e4;
        case 0x1fb1e8u: goto label_1fb1e8;
        case 0x1fb1ecu: goto label_1fb1ec;
        case 0x1fb1f0u: goto label_1fb1f0;
        case 0x1fb1f4u: goto label_1fb1f4;
        case 0x1fb1f8u: goto label_1fb1f8;
        case 0x1fb1fcu: goto label_1fb1fc;
        case 0x1fb200u: goto label_1fb200;
        case 0x1fb204u: goto label_1fb204;
        case 0x1fb208u: goto label_1fb208;
        case 0x1fb20cu: goto label_1fb20c;
        case 0x1fb210u: goto label_1fb210;
        case 0x1fb214u: goto label_1fb214;
        case 0x1fb218u: goto label_1fb218;
        case 0x1fb21cu: goto label_1fb21c;
        case 0x1fb220u: goto label_1fb220;
        case 0x1fb224u: goto label_1fb224;
        case 0x1fb228u: goto label_1fb228;
        case 0x1fb22cu: goto label_1fb22c;
        case 0x1fb230u: goto label_1fb230;
        case 0x1fb234u: goto label_1fb234;
        case 0x1fb238u: goto label_1fb238;
        case 0x1fb23cu: goto label_1fb23c;
        case 0x1fb240u: goto label_1fb240;
        case 0x1fb244u: goto label_1fb244;
        case 0x1fb248u: goto label_1fb248;
        case 0x1fb24cu: goto label_1fb24c;
        case 0x1fb250u: goto label_1fb250;
        case 0x1fb254u: goto label_1fb254;
        case 0x1fb258u: goto label_1fb258;
        case 0x1fb25cu: goto label_1fb25c;
        case 0x1fb260u: goto label_1fb260;
        case 0x1fb264u: goto label_1fb264;
        case 0x1fb268u: goto label_1fb268;
        case 0x1fb26cu: goto label_1fb26c;
        case 0x1fb270u: goto label_1fb270;
        case 0x1fb274u: goto label_1fb274;
        case 0x1fb278u: goto label_1fb278;
        case 0x1fb27cu: goto label_1fb27c;
        case 0x1fb280u: goto label_1fb280;
        case 0x1fb284u: goto label_1fb284;
        case 0x1fb288u: goto label_1fb288;
        case 0x1fb28cu: goto label_1fb28c;
        case 0x1fb290u: goto label_1fb290;
        case 0x1fb294u: goto label_1fb294;
        case 0x1fb298u: goto label_1fb298;
        case 0x1fb29cu: goto label_1fb29c;
        case 0x1fb2a0u: goto label_1fb2a0;
        case 0x1fb2a4u: goto label_1fb2a4;
        case 0x1fb2a8u: goto label_1fb2a8;
        case 0x1fb2acu: goto label_1fb2ac;
        case 0x1fb2b0u: goto label_1fb2b0;
        case 0x1fb2b4u: goto label_1fb2b4;
        case 0x1fb2b8u: goto label_1fb2b8;
        case 0x1fb2bcu: goto label_1fb2bc;
        case 0x1fb2c0u: goto label_1fb2c0;
        case 0x1fb2c4u: goto label_1fb2c4;
        case 0x1fb2c8u: goto label_1fb2c8;
        case 0x1fb2ccu: goto label_1fb2cc;
        case 0x1fb2d0u: goto label_1fb2d0;
        case 0x1fb2d4u: goto label_1fb2d4;
        case 0x1fb2d8u: goto label_1fb2d8;
        case 0x1fb2dcu: goto label_1fb2dc;
        case 0x1fb2e0u: goto label_1fb2e0;
        case 0x1fb2e4u: goto label_1fb2e4;
        case 0x1fb2e8u: goto label_1fb2e8;
        case 0x1fb2ecu: goto label_1fb2ec;
        case 0x1fb2f0u: goto label_1fb2f0;
        case 0x1fb2f4u: goto label_1fb2f4;
        case 0x1fb2f8u: goto label_1fb2f8;
        case 0x1fb2fcu: goto label_1fb2fc;
        case 0x1fb300u: goto label_1fb300;
        case 0x1fb304u: goto label_1fb304;
        case 0x1fb308u: goto label_1fb308;
        case 0x1fb30cu: goto label_1fb30c;
        case 0x1fb310u: goto label_1fb310;
        case 0x1fb314u: goto label_1fb314;
        case 0x1fb318u: goto label_1fb318;
        case 0x1fb31cu: goto label_1fb31c;
        case 0x1fb320u: goto label_1fb320;
        case 0x1fb324u: goto label_1fb324;
        case 0x1fb328u: goto label_1fb328;
        case 0x1fb32cu: goto label_1fb32c;
        case 0x1fb330u: goto label_1fb330;
        case 0x1fb334u: goto label_1fb334;
        case 0x1fb338u: goto label_1fb338;
        case 0x1fb33cu: goto label_1fb33c;
        case 0x1fb340u: goto label_1fb340;
        case 0x1fb344u: goto label_1fb344;
        case 0x1fb348u: goto label_1fb348;
        case 0x1fb34cu: goto label_1fb34c;
        case 0x1fb350u: goto label_1fb350;
        case 0x1fb354u: goto label_1fb354;
        case 0x1fb358u: goto label_1fb358;
        case 0x1fb35cu: goto label_1fb35c;
        case 0x1fb360u: goto label_1fb360;
        case 0x1fb364u: goto label_1fb364;
        case 0x1fb368u: goto label_1fb368;
        case 0x1fb36cu: goto label_1fb36c;
        case 0x1fb370u: goto label_1fb370;
        case 0x1fb374u: goto label_1fb374;
        case 0x1fb378u: goto label_1fb378;
        case 0x1fb37cu: goto label_1fb37c;
        case 0x1fb380u: goto label_1fb380;
        case 0x1fb384u: goto label_1fb384;
        case 0x1fb388u: goto label_1fb388;
        case 0x1fb38cu: goto label_1fb38c;
        case 0x1fb390u: goto label_1fb390;
        case 0x1fb394u: goto label_1fb394;
        case 0x1fb398u: goto label_1fb398;
        case 0x1fb39cu: goto label_1fb39c;
        case 0x1fb3a0u: goto label_1fb3a0;
        case 0x1fb3a4u: goto label_1fb3a4;
        case 0x1fb3a8u: goto label_1fb3a8;
        case 0x1fb3acu: goto label_1fb3ac;
        case 0x1fb3b0u: goto label_1fb3b0;
        case 0x1fb3b4u: goto label_1fb3b4;
        case 0x1fb3b8u: goto label_1fb3b8;
        case 0x1fb3bcu: goto label_1fb3bc;
        case 0x1fb3c0u: goto label_1fb3c0;
        case 0x1fb3c4u: goto label_1fb3c4;
        case 0x1fb3c8u: goto label_1fb3c8;
        case 0x1fb3ccu: goto label_1fb3cc;
        case 0x1fb3d0u: goto label_1fb3d0;
        case 0x1fb3d4u: goto label_1fb3d4;
        case 0x1fb3d8u: goto label_1fb3d8;
        case 0x1fb3dcu: goto label_1fb3dc;
        case 0x1fb3e0u: goto label_1fb3e0;
        case 0x1fb3e4u: goto label_1fb3e4;
        case 0x1fb3e8u: goto label_1fb3e8;
        case 0x1fb3ecu: goto label_1fb3ec;
        case 0x1fb3f0u: goto label_1fb3f0;
        case 0x1fb3f4u: goto label_1fb3f4;
        case 0x1fb3f8u: goto label_1fb3f8;
        case 0x1fb3fcu: goto label_1fb3fc;
        case 0x1fb400u: goto label_1fb400;
        case 0x1fb404u: goto label_1fb404;
        case 0x1fb408u: goto label_1fb408;
        case 0x1fb40cu: goto label_1fb40c;
        case 0x1fb410u: goto label_1fb410;
        case 0x1fb414u: goto label_1fb414;
        case 0x1fb418u: goto label_1fb418;
        case 0x1fb41cu: goto label_1fb41c;
        case 0x1fb420u: goto label_1fb420;
        case 0x1fb424u: goto label_1fb424;
        case 0x1fb428u: goto label_1fb428;
        case 0x1fb42cu: goto label_1fb42c;
        case 0x1fb430u: goto label_1fb430;
        case 0x1fb434u: goto label_1fb434;
        case 0x1fb438u: goto label_1fb438;
        case 0x1fb43cu: goto label_1fb43c;
        case 0x1fb440u: goto label_1fb440;
        case 0x1fb444u: goto label_1fb444;
        case 0x1fb448u: goto label_1fb448;
        case 0x1fb44cu: goto label_1fb44c;
        case 0x1fb450u: goto label_1fb450;
        case 0x1fb454u: goto label_1fb454;
        case 0x1fb458u: goto label_1fb458;
        case 0x1fb45cu: goto label_1fb45c;
        case 0x1fb460u: goto label_1fb460;
        case 0x1fb464u: goto label_1fb464;
        case 0x1fb468u: goto label_1fb468;
        case 0x1fb46cu: goto label_1fb46c;
        case 0x1fb470u: goto label_1fb470;
        case 0x1fb474u: goto label_1fb474;
        case 0x1fb478u: goto label_1fb478;
        case 0x1fb47cu: goto label_1fb47c;
        case 0x1fb480u: goto label_1fb480;
        case 0x1fb484u: goto label_1fb484;
        case 0x1fb488u: goto label_1fb488;
        case 0x1fb48cu: goto label_1fb48c;
        case 0x1fb490u: goto label_1fb490;
        case 0x1fb494u: goto label_1fb494;
        case 0x1fb498u: goto label_1fb498;
        case 0x1fb49cu: goto label_1fb49c;
        case 0x1fb4a0u: goto label_1fb4a0;
        case 0x1fb4a4u: goto label_1fb4a4;
        case 0x1fb4a8u: goto label_1fb4a8;
        case 0x1fb4acu: goto label_1fb4ac;
        case 0x1fb4b0u: goto label_1fb4b0;
        case 0x1fb4b4u: goto label_1fb4b4;
        case 0x1fb4b8u: goto label_1fb4b8;
        case 0x1fb4bcu: goto label_1fb4bc;
        case 0x1fb4c0u: goto label_1fb4c0;
        case 0x1fb4c4u: goto label_1fb4c4;
        case 0x1fb4c8u: goto label_1fb4c8;
        case 0x1fb4ccu: goto label_1fb4cc;
        case 0x1fb4d0u: goto label_1fb4d0;
        case 0x1fb4d4u: goto label_1fb4d4;
        case 0x1fb4d8u: goto label_1fb4d8;
        case 0x1fb4dcu: goto label_1fb4dc;
        case 0x1fb4e0u: goto label_1fb4e0;
        case 0x1fb4e4u: goto label_1fb4e4;
        case 0x1fb4e8u: goto label_1fb4e8;
        case 0x1fb4ecu: goto label_1fb4ec;
        case 0x1fb4f0u: goto label_1fb4f0;
        case 0x1fb4f4u: goto label_1fb4f4;
        case 0x1fb4f8u: goto label_1fb4f8;
        case 0x1fb4fcu: goto label_1fb4fc;
        case 0x1fb500u: goto label_1fb500;
        case 0x1fb504u: goto label_1fb504;
        case 0x1fb508u: goto label_1fb508;
        case 0x1fb50cu: goto label_1fb50c;
        case 0x1fb510u: goto label_1fb510;
        case 0x1fb514u: goto label_1fb514;
        case 0x1fb518u: goto label_1fb518;
        case 0x1fb51cu: goto label_1fb51c;
        case 0x1fb520u: goto label_1fb520;
        case 0x1fb524u: goto label_1fb524;
        case 0x1fb528u: goto label_1fb528;
        case 0x1fb52cu: goto label_1fb52c;
        case 0x1fb530u: goto label_1fb530;
        case 0x1fb534u: goto label_1fb534;
        case 0x1fb538u: goto label_1fb538;
        case 0x1fb53cu: goto label_1fb53c;
        case 0x1fb540u: goto label_1fb540;
        case 0x1fb544u: goto label_1fb544;
        case 0x1fb548u: goto label_1fb548;
        case 0x1fb54cu: goto label_1fb54c;
        case 0x1fb550u: goto label_1fb550;
        case 0x1fb554u: goto label_1fb554;
        case 0x1fb558u: goto label_1fb558;
        case 0x1fb55cu: goto label_1fb55c;
        case 0x1fb560u: goto label_1fb560;
        case 0x1fb564u: goto label_1fb564;
        case 0x1fb568u: goto label_1fb568;
        case 0x1fb56cu: goto label_1fb56c;
        case 0x1fb570u: goto label_1fb570;
        case 0x1fb574u: goto label_1fb574;
        case 0x1fb578u: goto label_1fb578;
        case 0x1fb57cu: goto label_1fb57c;
        case 0x1fb580u: goto label_1fb580;
        case 0x1fb584u: goto label_1fb584;
        case 0x1fb588u: goto label_1fb588;
        case 0x1fb58cu: goto label_1fb58c;
        case 0x1fb590u: goto label_1fb590;
        case 0x1fb594u: goto label_1fb594;
        case 0x1fb598u: goto label_1fb598;
        case 0x1fb59cu: goto label_1fb59c;
        case 0x1fb5a0u: goto label_1fb5a0;
        case 0x1fb5a4u: goto label_1fb5a4;
        case 0x1fb5a8u: goto label_1fb5a8;
        case 0x1fb5acu: goto label_1fb5ac;
        case 0x1fb5b0u: goto label_1fb5b0;
        case 0x1fb5b4u: goto label_1fb5b4;
        case 0x1fb5b8u: goto label_1fb5b8;
        case 0x1fb5bcu: goto label_1fb5bc;
        case 0x1fb5c0u: goto label_1fb5c0;
        case 0x1fb5c4u: goto label_1fb5c4;
        case 0x1fb5c8u: goto label_1fb5c8;
        case 0x1fb5ccu: goto label_1fb5cc;
        case 0x1fb5d0u: goto label_1fb5d0;
        case 0x1fb5d4u: goto label_1fb5d4;
        case 0x1fb5d8u: goto label_1fb5d8;
        case 0x1fb5dcu: goto label_1fb5dc;
        case 0x1fb5e0u: goto label_1fb5e0;
        case 0x1fb5e4u: goto label_1fb5e4;
        case 0x1fb5e8u: goto label_1fb5e8;
        case 0x1fb5ecu: goto label_1fb5ec;
        case 0x1fb5f0u: goto label_1fb5f0;
        case 0x1fb5f4u: goto label_1fb5f4;
        case 0x1fb5f8u: goto label_1fb5f8;
        case 0x1fb5fcu: goto label_1fb5fc;
        case 0x1fb600u: goto label_1fb600;
        case 0x1fb604u: goto label_1fb604;
        case 0x1fb608u: goto label_1fb608;
        case 0x1fb60cu: goto label_1fb60c;
        case 0x1fb610u: goto label_1fb610;
        case 0x1fb614u: goto label_1fb614;
        case 0x1fb618u: goto label_1fb618;
        case 0x1fb61cu: goto label_1fb61c;
        case 0x1fb620u: goto label_1fb620;
        case 0x1fb624u: goto label_1fb624;
        default: break;
    }

    ctx->pc = 0x1fb0e8u;

label_1fb0e8:
    // 0x1fb0e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1fb0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1fb0ec:
    // 0x1fb0ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fb0ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb0f0:
    // 0x1fb0f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fb0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1fb0f4:
    // 0x1fb0f4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1fb0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1fb0f8:
    // 0x1fb0f8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1fb0f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fb0fc:
    // 0x1fb0fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fb0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fb100:
    // 0x1fb100: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fb100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1fb104:
    // 0x1fb104: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fb104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1fb108:
    // 0x1fb108: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fb108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1fb10c:
    // 0x1fb10c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1fb10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1fb110:
    // 0x1fb110: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1fb110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1fb114:
    // 0x1fb114: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1fb114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1fb118:
    // 0x1fb118: 0x8ed20008  lw          $s2, 0x8($s6)
    ctx->pc = 0x1fb118u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1fb11c:
    // 0x1fb11c: 0x124000df  beqz        $s2, . + 4 + (0xDF << 2)
label_1fb120:
    if (ctx->pc == 0x1FB120u) {
        ctx->pc = 0x1FB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB11Cu;
        // 0x1fb120: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB124u;
        goto label_1fb124;
    }
    ctx->pc = 0x1FB11Cu;
    {
        const bool branch_taken_0x1fb11c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB11Cu;
        // 0x1fb120: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb11c) {
            ctx->pc = 0x1FB49Cu;
            goto label_1fb49c;
        }
    }
    ctx->pc = 0x1FB124u;
label_1fb124:
    // 0x1fb124: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x1fb124u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1fb128:
    // 0x1fb128: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x1fb128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_1fb12c:
    // 0x1fb12c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1fb130:
    if (ctx->pc == 0x1FB130u) {
        ctx->pc = 0x1FB134u;
        goto label_1fb134;
    }
    ctx->pc = 0x1FB12Cu;
    {
        const bool branch_taken_0x1fb12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb12c) {
            ctx->pc = 0x1FB140u;
            goto label_1fb140;
        }
    }
    ctx->pc = 0x1FB134u;
label_1fb134:
    // 0x1fb134: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1fb134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1fb138:
    // 0x1fb138: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1fb13c:
    if (ctx->pc == 0x1FB13Cu) {
        ctx->pc = 0x1FB13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB138u;
        // 0x1fb13c: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB140u;
        goto label_1fb140;
    }
    ctx->pc = 0x1FB138u;
    {
        const bool branch_taken_0x1fb138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB138u;
        // 0x1fb13c: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb138) {
            ctx->pc = 0x1FB158u;
            goto label_1fb158;
        }
    }
    ctx->pc = 0x1FB140u;
label_1fb140:
    // 0x1fb140: 0xc08002a  jal         func_2000A8
label_1fb144:
    if (ctx->pc == 0x1FB144u) {
        ctx->pc = 0x1FB148u;
        goto label_1fb148;
    }
    ctx->pc = 0x1FB140u;
    SET_GPR_U32(ctx, 31, 0x1FB148u);
    ctx->pc = 0x2000A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000A8u, 0x1FB140u, 0x1FB148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB148u;
label_1fb148:
    // 0x1fb148: 0x144000d4  bnez        $v0, . + 4 + (0xD4 << 2)
label_1fb14c:
    if (ctx->pc == 0x1FB14Cu) {
        ctx->pc = 0x1FB14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB148u;
        // 0x1fb14c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB150u;
        goto label_1fb150;
    }
    ctx->pc = 0x1FB148u;
    {
        const bool branch_taken_0x1fb148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB148u;
        // 0x1fb14c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb148) {
            ctx->pc = 0x1FB49Cu;
            goto label_1fb49c;
        }
    }
    ctx->pc = 0x1FB150u;
label_1fb150:
    // 0x1fb150: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x1fb150u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1fb154:
    // 0x1fb154: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x1fb154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1fb158:
    // 0x1fb158: 0x8ed40000  lw          $s4, 0x0($s6)
    ctx->pc = 0x1fb158u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1fb15c:
    // 0x1fb15c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_1fb160:
    if (ctx->pc == 0x1FB160u) {
        ctx->pc = 0x1FB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB15Cu;
        // 0x1fb160: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB164u;
        goto label_1fb164;
    }
    ctx->pc = 0x1FB15Cu;
    {
        const bool branch_taken_0x1fb15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB15Cu;
        // 0x1fb160: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb15c) {
            ctx->pc = 0x1FB1D8u;
            goto label_1fb1d8;
        }
    }
    ctx->pc = 0x1FB164u;
label_1fb164:
    // 0x1fb164: 0x24150400  addiu       $s5, $zero, 0x400
    ctx->pc = 0x1fb164u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1fb168:
    // 0x1fb168: 0x56400009  bnel        $s2, $zero, . + 4 + (0x9 << 2)
label_1fb16c:
    if (ctx->pc == 0x1FB16Cu) {
        ctx->pc = 0x1FB16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB168u;
        // 0x1fb16c: 0x2e430401  sltiu       $v1, $s2, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB170u;
        goto label_1fb170;
    }
    ctx->pc = 0x1FB168u;
    {
        const bool branch_taken_0x1fb168 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb168) {
            ctx->pc = 0x1FB16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB168u;
            // 0x1fb16c: 0x2e430401  sltiu       $v1, $s2, 0x401 (Delay Slot)
            SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB190u;
            goto label_1fb190;
        }
    }
    ctx->pc = 0x1FB170u;
label_1fb170:
    // 0x1fb170: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x1fb170u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1fb174:
    // 0x1fb174: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1fb174u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1fb178:
    // 0x1fb178: 0x0  nop
    ctx->pc = 0x1fb178u;
    // NOP
label_1fb17c:
    // 0x1fb17c: 0x0  nop
    ctx->pc = 0x1fb17cu;
    // NOP
label_1fb180:
    // 0x1fb180: 0x0  nop
    ctx->pc = 0x1fb180u;
    // NOP
label_1fb184:
    // 0x1fb184: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_1fb188:
    if (ctx->pc == 0x1FB188u) {
        ctx->pc = 0x1FB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB184u;
        // 0x1fb188: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB18Cu;
        goto label_1fb18c;
    }
    ctx->pc = 0x1FB184u;
    {
        const bool branch_taken_0x1fb184 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB184u;
        // 0x1fb188: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb184) {
            ctx->pc = 0x1FB170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb170;
        }
    }
    ctx->pc = 0x1FB18Cu;
label_1fb18c:
    // 0x1fb18c: 0x2e430401  sltiu       $v1, $s2, 0x401
    ctx->pc = 0x1fb18cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_1fb190:
    // 0x1fb190: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1fb190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1fb194:
    // 0x1fb194: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1fb194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1fb198:
    // 0x1fb198: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1fb198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1fb19c:
    // 0x1fb19c: 0x243300b  movn        $a2, $s2, $v1
    ctx->pc = 0x1fb19cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 18));
label_1fb1a0:
    // 0x1fb1a0: 0x40f809  jalr        $v0
label_1fb1a4:
    if (ctx->pc == 0x1FB1A4u) {
        ctx->pc = 0x1FB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1A0u;
        // 0x1fb1a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB1A8u;
        goto label_1fb1a8;
    }
    ctx->pc = 0x1FB1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FB1A8u);
        ctx->pc = 0x1FB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1A0u;
        // 0x1fb1a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB1A0u, 0x1FB1A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB1A8u;
label_1fb1a8:
    // 0x1fb1a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb1a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb1ac:
    // 0x1fb1ac: 0x5a0000b8  blezl       $s0, . + 4 + (0xB8 << 2)
label_1fb1b0:
    if (ctx->pc == 0x1FB1B0u) {
        ctx->pc = 0x1FB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1ACu;
        // 0x1fb1b0: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB1B4u;
        goto label_1fb1b4;
    }
    ctx->pc = 0x1FB1ACu;
    {
        const bool branch_taken_0x1fb1ac = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1fb1ac) {
            ctx->pc = 0x1FB1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB1ACu;
            // 0x1fb1b0: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB490u;
            goto label_1fb490;
        }
    }
    ctx->pc = 0x1FB1B4u;
label_1fb1b4:
    // 0x1fb1b4: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x1fb1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1fb1b8:
    // 0x1fb1b8: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x1fb1b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1fb1bc:
    // 0x1fb1bc: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1fb1bcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1fb1c0:
    // 0x1fb1c0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1fb1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fb1c4:
    // 0x1fb1c4: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_1fb1c8:
    if (ctx->pc == 0x1FB1C8u) {
        ctx->pc = 0x1FB1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1C4u;
        // 0x1fb1c8: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB1CCu;
        goto label_1fb1cc;
    }
    ctx->pc = 0x1FB1C4u;
    {
        const bool branch_taken_0x1fb1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1C4u;
        // 0x1fb1c8: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb1c4) {
            ctx->pc = 0x1FB168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb168;
        }
    }
    ctx->pc = 0x1FB1CCu;
label_1fb1cc:
    // 0x1fb1cc: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_1fb1d0:
    if (ctx->pc == 0x1FB1D0u) {
        ctx->pc = 0x1FB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1CCu;
        // 0x1fb1d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB1D4u;
        goto label_1fb1d4;
    }
    ctx->pc = 0x1FB1CCu;
    {
        const bool branch_taken_0x1fb1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1CCu;
        // 0x1fb1d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb1cc) {
            ctx->pc = 0x1FB49Cu;
            goto label_1fb49c;
        }
    }
    ctx->pc = 0x1FB1D4u;
label_1fb1d4:
    // 0x1fb1d4: 0x0  nop
    ctx->pc = 0x1fb1d4u;
    // NOP
label_1fb1d8:
    // 0x1fb1d8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1fb1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1fb1dc:
    // 0x1fb1dc: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_1fb1e0:
    if (ctx->pc == 0x1FB1E0u) {
        ctx->pc = 0x1FB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1DCu;
        // 0x1fb1e0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB1E4u;
        goto label_1fb1e4;
    }
    ctx->pc = 0x1FB1DCu;
    {
        const bool branch_taken_0x1fb1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1DCu;
        // 0x1fb1e0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb1dc) {
            ctx->pc = 0x1FB328u;
            goto label_1fb328;
        }
    }
    ctx->pc = 0x1FB1E4u;
label_1fb1e4:
    // 0x1fb1e4: 0x10000004  b           . + 4 + (0x4 << 2)
label_1fb1e8:
    if (ctx->pc == 0x1FB1E8u) {
        ctx->pc = 0x1FB1ECu;
        goto label_1fb1ec;
    }
    ctx->pc = 0x1FB1E4u;
    {
        const bool branch_taken_0x1fb1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb1e4) {
            ctx->pc = 0x1FB1F8u;
            goto label_1fb1f8;
        }
    }
    ctx->pc = 0x1FB1ECu;
label_1fb1ec:
    // 0x1fb1ec: 0x0  nop
    ctx->pc = 0x1fb1ecu;
    // NOP
label_1fb1f0:
    // 0x1fb1f0: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x1fb1f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1fb1f4:
    // 0x1fb1f4: 0x0  nop
    ctx->pc = 0x1fb1f4u;
    // NOP
label_1fb1f8:
    // 0x1fb1f8: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
label_1fb1fc:
    if (ctx->pc == 0x1FB1FCu) {
        ctx->pc = 0x1FB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1F8u;
        // 0x1fb1fc: 0x30620200  andi        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB200u;
        goto label_1fb200;
    }
    ctx->pc = 0x1FB1F8u;
    {
        const bool branch_taken_0x1fb1f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1F8u;
        // 0x1fb1fc: 0x30620200  andi        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb1f8) {
            ctx->pc = 0x1FB220u;
            goto label_1fb220;
        }
    }
    ctx->pc = 0x1FB200u;
label_1fb200:
    // 0x1fb200: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x1fb200u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1fb204:
    // 0x1fb204: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1fb204u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1fb208:
    // 0x1fb208: 0x0  nop
    ctx->pc = 0x1fb208u;
    // NOP
label_1fb20c:
    // 0x1fb20c: 0x0  nop
    ctx->pc = 0x1fb20cu;
    // NOP
label_1fb210:
    // 0x1fb210: 0x0  nop
    ctx->pc = 0x1fb210u;
    // NOP
label_1fb214:
    // 0x1fb214: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_1fb218:
    if (ctx->pc == 0x1FB218u) {
        ctx->pc = 0x1FB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB214u;
        // 0x1fb218: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB21Cu;
        goto label_1fb21c;
    }
    ctx->pc = 0x1FB214u;
    {
        const bool branch_taken_0x1fb214 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB214u;
        // 0x1fb218: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb214) {
            ctx->pc = 0x1FB200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb200;
        }
    }
    ctx->pc = 0x1FB21Cu;
label_1fb21c:
    // 0x1fb21c: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x1fb21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1fb220:
    // 0x1fb220: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1fb224:
    if (ctx->pc == 0x1FB224u) {
        ctx->pc = 0x1FB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB220u;
        // 0x1fb224: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB228u;
        goto label_1fb228;
    }
    ctx->pc = 0x1FB220u;
    {
        const bool branch_taken_0x1fb220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB220u;
        // 0x1fb224: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb220) {
            ctx->pc = 0x1FB258u;
            goto label_1fb258;
        }
    }
    ctx->pc = 0x1FB228u;
label_1fb228:
    // 0x1fb228: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x1fb228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1fb22c:
    // 0x1fb22c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1fb22cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb230:
    // 0x1fb230: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x1fb230u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
label_1fb234:
    // 0x1fb234: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1fb234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fb238:
    // 0x1fb238: 0xc07f120  jal         func_1FC480
label_1fb23c:
    if (ctx->pc == 0x1FB23Cu) {
        ctx->pc = 0x1FB23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB238u;
        // 0x1fb23c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB240u;
        goto label_1fb240;
    }
    ctx->pc = 0x1FB238u;
    SET_GPR_U32(ctx, 31, 0x1FB240u);
    ctx->pc = 0x1FB23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB238u;
    // 0x1fb23c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC480u, 0x1FB238u, 0x1FB240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB240u;
label_1fb240:
    // 0x1fb240: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1fb240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1fb244:
    // 0x1fb244: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1fb244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb248:
    // 0x1fb248: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1fb248u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fb24c:
    // 0x1fb24c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fb24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fb250:
    // 0x1fb250: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1fb254:
    if (ctx->pc == 0x1FB254u) {
        ctx->pc = 0x1FB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB250u;
        // 0x1fb254: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB258u;
        goto label_1fb258;
    }
    ctx->pc = 0x1FB250u;
    {
        const bool branch_taken_0x1fb250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB250u;
        // 0x1fb254: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb250) {
            ctx->pc = 0x1FB2FCu;
            goto label_1fb2fc;
        }
    }
    ctx->pc = 0x1FB258u;
label_1fb258:
    // 0x1fb258: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1fb258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb25c:
    // 0x1fb25c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1fb25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1fb260:
    // 0x1fb260: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1fb260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1fb264:
    // 0x1fb264: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_1fb268:
    if (ctx->pc == 0x1FB268u) {
        ctx->pc = 0x1FB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB264u;
        // 0x1fb268: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB26Cu;
        goto label_1fb26c;
    }
    ctx->pc = 0x1FB264u;
    {
        const bool branch_taken_0x1fb264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb264) {
            ctx->pc = 0x1FB268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB264u;
            // 0x1fb268: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB2A8u;
            goto label_1fb2a8;
        }
    }
    ctx->pc = 0x1FB26Cu;
label_1fb26c:
    // 0x1fb26c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1fb26cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1fb270:
    // 0x1fb270: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_1fb274:
    if (ctx->pc == 0x1FB274u) {
        ctx->pc = 0x1FB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB270u;
        // 0x1fb274: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB278u;
        goto label_1fb278;
    }
    ctx->pc = 0x1FB270u;
    {
        const bool branch_taken_0x1fb270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb270) {
            ctx->pc = 0x1FB274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB270u;
            // 0x1fb274: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB2A8u;
            goto label_1fb2a8;
        }
    }
    ctx->pc = 0x1FB278u;
label_1fb278:
    // 0x1fb278: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1fb278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fb27c:
    // 0x1fb27c: 0xc07f120  jal         func_1FC480
label_1fb280:
    if (ctx->pc == 0x1FB280u) {
        ctx->pc = 0x1FB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB27Cu;
        // 0x1fb280: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB284u;
        goto label_1fb284;
    }
    ctx->pc = 0x1FB27Cu;
    SET_GPR_U32(ctx, 31, 0x1FB284u);
    ctx->pc = 0x1FB280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB27Cu;
    // 0x1fb280: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC480u, 0x1FB27Cu, 0x1FB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB284u;
label_1fb284:
    // 0x1fb284: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1fb284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb288:
    // 0x1fb288: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fb288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fb28c:
    // 0x1fb28c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1fb28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fb290:
    // 0x1fb290: 0xc07ea1a  jal         func_1FA868
label_1fb294:
    if (ctx->pc == 0x1FB294u) {
        ctx->pc = 0x1FB294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB290u;
        // 0x1fb294: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB298u;
        goto label_1fb298;
    }
    ctx->pc = 0x1FB290u;
    SET_GPR_U32(ctx, 31, 0x1FB298u);
    ctx->pc = 0x1FB294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB290u;
    // 0x1fb294: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA868u, 0x1FB290u, 0x1FB298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB298u;
label_1fb298:
    // 0x1fb298: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
label_1fb29c:
    if (ctx->pc == 0x1FB29Cu) {
        ctx->pc = 0x1FB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB298u;
        // 0x1fb29c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2A0u;
        goto label_1fb2a0;
    }
    ctx->pc = 0x1FB298u;
    {
        const bool branch_taken_0x1fb298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb298) {
            ctx->pc = 0x1FB29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB298u;
            // 0x1fb29c: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB308u;
            goto label_1fb308;
        }
    }
    ctx->pc = 0x1FB2A0u;
label_1fb2a0:
    // 0x1fb2a0: 0x1000007b  b           . + 4 + (0x7B << 2)
label_1fb2a4:
    if (ctx->pc == 0x1FB2A4u) {
        ctx->pc = 0x1FB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2A0u;
        // 0x1fb2a4: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2A8u;
        goto label_1fb2a8;
    }
    ctx->pc = 0x1FB2A0u;
    {
        const bool branch_taken_0x1fb2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2A0u;
        // 0x1fb2a4: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2a0) {
            ctx->pc = 0x1FB490u;
            goto label_1fb490;
        }
    }
    ctx->pc = 0x1FB2A8u;
label_1fb2a8:
    // 0x1fb2a8: 0x250102b  sltu        $v0, $s2, $s0
    ctx->pc = 0x1fb2a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1fb2ac:
    // 0x1fb2ac: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_1fb2b0:
    if (ctx->pc == 0x1FB2B0u) {
        ctx->pc = 0x1FB2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2ACu;
        // 0x1fb2b0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2B4u;
        goto label_1fb2b4;
    }
    ctx->pc = 0x1FB2ACu;
    {
        const bool branch_taken_0x1fb2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb2ac) {
            ctx->pc = 0x1FB2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB2ACu;
            // 0x1fb2b0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB2E0u;
            goto label_1fb2e0;
        }
    }
    ctx->pc = 0x1FB2B4u;
label_1fb2b4:
    // 0x1fb2b4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1fb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1fb2b8:
    // 0x1fb2b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fb2b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fb2bc:
    // 0x1fb2bc: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1fb2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1fb2c0:
    // 0x1fb2c0: 0x40f809  jalr        $v0
label_1fb2c4:
    if (ctx->pc == 0x1FB2C4u) {
        ctx->pc = 0x1FB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2C0u;
        // 0x1fb2c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2C8u;
        goto label_1fb2c8;
    }
    ctx->pc = 0x1FB2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FB2C8u);
        ctx->pc = 0x1FB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2C0u;
        // 0x1fb2c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB2C0u, 0x1FB2C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB2C8u;
label_1fb2c8:
    // 0x1fb2c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb2c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb2cc:
    // 0x1fb2cc: 0x5e00000e  bgtzl       $s0, . + 4 + (0xE << 2)
label_1fb2d0:
    if (ctx->pc == 0x1FB2D0u) {
        ctx->pc = 0x1FB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2CCu;
        // 0x1fb2d0: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2D4u;
        goto label_1fb2d4;
    }
    ctx->pc = 0x1FB2CCu;
    {
        const bool branch_taken_0x1fb2cc = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1fb2cc) {
            ctx->pc = 0x1FB2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB2CCu;
            // 0x1fb2d0: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB308u;
            goto label_1fb308;
        }
    }
    ctx->pc = 0x1FB2D4u;
label_1fb2d4:
    // 0x1fb2d4: 0x1000006e  b           . + 4 + (0x6E << 2)
label_1fb2d8:
    if (ctx->pc == 0x1FB2D8u) {
        ctx->pc = 0x1FB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2D4u;
        // 0x1fb2d8: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2DCu;
        goto label_1fb2dc;
    }
    ctx->pc = 0x1FB2D4u;
    {
        const bool branch_taken_0x1fb2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2D4u;
        // 0x1fb2d8: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2d4) {
            ctx->pc = 0x1FB490u;
            goto label_1fb490;
        }
    }
    ctx->pc = 0x1FB2DCu;
label_1fb2dc:
    // 0x1fb2dc: 0x0  nop
    ctx->pc = 0x1fb2dcu;
    // NOP
label_1fb2e0:
    // 0x1fb2e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1fb2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fb2e4:
    // 0x1fb2e4: 0xc07f120  jal         func_1FC480
label_1fb2e8:
    if (ctx->pc == 0x1FB2E8u) {
        ctx->pc = 0x1FB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2E4u;
        // 0x1fb2e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2ECu;
        goto label_1fb2ec;
    }
    ctx->pc = 0x1FB2E4u;
    SET_GPR_U32(ctx, 31, 0x1FB2ECu);
    ctx->pc = 0x1FB2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB2E4u;
    // 0x1fb2e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC480u, 0x1FB2E4u, 0x1FB2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB2ECu;
label_1fb2ec:
    // 0x1fb2ec: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1fb2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1fb2f0:
    // 0x1fb2f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1fb2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb2f4:
    // 0x1fb2f4: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1fb2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fb2f8:
    // 0x1fb2f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fb2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fb2fc:
    // 0x1fb2fc: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x1fb2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_1fb300:
    // 0x1fb300: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1fb300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1fb304:
    // 0x1fb304: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x1fb304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1fb308:
    // 0x1fb308: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x1fb308u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1fb30c:
    // 0x1fb30c: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1fb30cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1fb310:
    // 0x1fb310: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1fb310u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fb314:
    // 0x1fb314: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
label_1fb318:
    if (ctx->pc == 0x1FB318u) {
        ctx->pc = 0x1FB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB314u;
        // 0x1fb318: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB31Cu;
        goto label_1fb31c;
    }
    ctx->pc = 0x1FB314u;
    {
        const bool branch_taken_0x1fb314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB314u;
        // 0x1fb318: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb314) {
            ctx->pc = 0x1FB1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb1f0;
        }
    }
    ctx->pc = 0x1FB31Cu;
label_1fb31c:
    // 0x1fb31c: 0x1000005f  b           . + 4 + (0x5F << 2)
label_1fb320:
    if (ctx->pc == 0x1FB320u) {
        ctx->pc = 0x1FB320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB31Cu;
        // 0x1fb320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB324u;
        goto label_1fb324;
    }
    ctx->pc = 0x1FB31Cu;
    {
        const bool branch_taken_0x1fb31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB31Cu;
        // 0x1fb320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb31c) {
            ctx->pc = 0x1FB49Cu;
            goto label_1fb49c;
        }
    }
    ctx->pc = 0x1FB324u;
label_1fb324:
    // 0x1fb324: 0x0  nop
    ctx->pc = 0x1fb324u;
    // NOP
label_1fb328:
    // 0x1fb328: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_1fb32c:
    if (ctx->pc == 0x1FB32Cu) {
        ctx->pc = 0x1FB330u;
        goto label_1fb330;
    }
    ctx->pc = 0x1FB328u;
    {
        const bool branch_taken_0x1fb328 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb328) {
            ctx->pc = 0x1FB354u;
            goto label_1fb354;
        }
    }
    ctx->pc = 0x1FB330u;
label_1fb330:
    // 0x1fb330: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1fb330u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb334:
    // 0x1fb334: 0x0  nop
    ctx->pc = 0x1fb334u;
    // NOP
label_1fb338:
    // 0x1fb338: 0x8e920004  lw          $s2, 0x4($s4)
    ctx->pc = 0x1fb338u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1fb33c:
    // 0x1fb33c: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1fb33cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1fb340:
    // 0x1fb340: 0x0  nop
    ctx->pc = 0x1fb340u;
    // NOP
label_1fb344:
    // 0x1fb344: 0x0  nop
    ctx->pc = 0x1fb344u;
    // NOP
label_1fb348:
    // 0x1fb348: 0x0  nop
    ctx->pc = 0x1fb348u;
    // NOP
label_1fb34c:
    // 0x1fb34c: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
label_1fb350:
    if (ctx->pc == 0x1FB350u) {
        ctx->pc = 0x1FB350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB34Cu;
        // 0x1fb350: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB354u;
        goto label_1fb354;
    }
    ctx->pc = 0x1FB34Cu;
    {
        const bool branch_taken_0x1fb34c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB34Cu;
        // 0x1fb350: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb34c) {
            ctx->pc = 0x1FB338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb338;
        }
    }
    ctx->pc = 0x1FB354u;
label_1fb354:
    // 0x1fb354: 0x56e0000d  bnel        $s7, $zero, . + 4 + (0xD << 2)
label_1fb358:
    if (ctx->pc == 0x1FB358u) {
        ctx->pc = 0x1FB358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB354u;
        // 0x1fb358: 0x8e280000  lw          $t0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB35Cu;
        goto label_1fb35c;
    }
    ctx->pc = 0x1FB354u;
    {
        const bool branch_taken_0x1fb354 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb354) {
            ctx->pc = 0x1FB358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB354u;
            // 0x1fb358: 0x8e280000  lw          $t0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB38Cu;
            goto label_1fb38c;
        }
    }
    ctx->pc = 0x1FB35Cu;
label_1fb35c:
    // 0x1fb35c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fb35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fb360:
    // 0x1fb360: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1fb360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1fb364:
    // 0x1fb364: 0xc07f096  jal         func_1FC258
label_1fb368:
    if (ctx->pc == 0x1FB368u) {
        ctx->pc = 0x1FB368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB364u;
        // 0x1fb368: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB36Cu;
        goto label_1fb36c;
    }
    ctx->pc = 0x1FB364u;
    SET_GPR_U32(ctx, 31, 0x1FB36Cu);
    ctx->pc = 0x1FB368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB364u;
    // 0x1fb368: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC258u, 0x1FB364u, 0x1FB36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB36Cu;
label_1fb36c:
    // 0x1fb36c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1fb370:
    if (ctx->pc == 0x1FB370u) {
        ctx->pc = 0x1FB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB36Cu;
        // 0x1fb370: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB374u;
        goto label_1fb374;
    }
    ctx->pc = 0x1FB36Cu;
    {
        const bool branch_taken_0x1fb36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB36Cu;
        // 0x1fb370: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb36c) {
            ctx->pc = 0x1FB380u;
            goto label_1fb380;
        }
    }
    ctx->pc = 0x1FB374u;
label_1fb374:
    // 0x1fb374: 0x10000003  b           . + 4 + (0x3 << 2)
label_1fb378:
    if (ctx->pc == 0x1FB378u) {
        ctx->pc = 0x1FB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB374u;
        // 0x1fb378: 0x24550001  addiu       $s5, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB37Cu;
        goto label_1fb37c;
    }
    ctx->pc = 0x1FB374u;
    {
        const bool branch_taken_0x1fb374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB374u;
        // 0x1fb378: 0x24550001  addiu       $s5, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb374) {
            ctx->pc = 0x1FB384u;
            goto label_1fb384;
        }
    }
    ctx->pc = 0x1FB37Cu;
label_1fb37c:
    // 0x1fb37c: 0x0  nop
    ctx->pc = 0x1fb37cu;
    // NOP
label_1fb380:
    // 0x1fb380: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x1fb380u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fb384:
    // 0x1fb384: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1fb384u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb388:
    // 0x1fb388: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x1fb388u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb38c:
    // 0x1fb38c: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x1fb38cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_1fb390:
    // 0x1fb390: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1fb390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1fb394:
    // 0x1fb394: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fb394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1fb398:
    // 0x1fb398: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1fb398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1fb39c:
    // 0x1fb39c: 0x2a2280a  movz        $a1, $s5, $v0
    ctx->pc = 0x1fb39cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 21));
label_1fb3a0:
    // 0x1fb3a0: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x1fb3a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1fb3a4:
    // 0x1fb3a4: 0x68182b  sltu        $v1, $v1, $t0
    ctx->pc = 0x1fb3a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_1fb3a8:
    // 0x1fb3a8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_1fb3ac:
    if (ctx->pc == 0x1FB3ACu) {
        ctx->pc = 0x1FB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3A8u;
        // 0x1fb3ac: 0x878021  addu        $s0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB3B0u;
        goto label_1fb3b0;
    }
    ctx->pc = 0x1FB3A8u;
    {
        const bool branch_taken_0x1fb3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3A8u;
        // 0x1fb3ac: 0x878021  addu        $s0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3a8) {
            ctx->pc = 0x1FB3F0u;
            goto label_1fb3f0;
        }
    }
    ctx->pc = 0x1FB3B0u;
label_1fb3b0:
    // 0x1fb3b0: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x1fb3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_1fb3b4:
    // 0x1fb3b4: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_1fb3b8:
    if (ctx->pc == 0x1FB3B8u) {
        ctx->pc = 0x1FB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3B4u;
        // 0x1fb3b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB3BCu;
        goto label_1fb3bc;
    }
    ctx->pc = 0x1FB3B4u;
    {
        const bool branch_taken_0x1fb3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb3b4) {
            ctx->pc = 0x1FB3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB3B4u;
            // 0x1fb3b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB3F4u;
            goto label_1fb3f4;
        }
    }
    ctx->pc = 0x1FB3BCu;
label_1fb3bc:
    // 0x1fb3bc: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1fb3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1fb3c0:
    // 0x1fb3c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1fb3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fb3c4:
    // 0x1fb3c4: 0xc07f120  jal         func_1FC480
label_1fb3c8:
    if (ctx->pc == 0x1FB3C8u) {
        ctx->pc = 0x1FB3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3C4u;
        // 0x1fb3c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB3CCu;
        goto label_1fb3cc;
    }
    ctx->pc = 0x1FB3C4u;
    SET_GPR_U32(ctx, 31, 0x1FB3CCu);
    ctx->pc = 0x1FB3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3C4u;
    // 0x1fb3c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC480u, 0x1FB3C4u, 0x1FB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3CCu;
label_1fb3cc:
    // 0x1fb3cc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1fb3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb3d0:
    // 0x1fb3d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fb3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fb3d4:
    // 0x1fb3d4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1fb3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fb3d8:
    // 0x1fb3d8: 0xc07ea1a  jal         func_1FA868
label_1fb3dc:
    if (ctx->pc == 0x1FB3DCu) {
        ctx->pc = 0x1FB3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3D8u;
        // 0x1fb3dc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB3E0u;
        goto label_1fb3e0;
    }
    ctx->pc = 0x1FB3D8u;
    SET_GPR_U32(ctx, 31, 0x1FB3E0u);
    ctx->pc = 0x1FB3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB3D8u;
    // 0x1fb3dc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA868u, 0x1FB3D8u, 0x1FB3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB3E0u;
label_1fb3e0:
    // 0x1fb3e0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1fb3e4:
    if (ctx->pc == 0x1FB3E4u) {
        ctx->pc = 0x1FB3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3E0u;
        // 0x1fb3e4: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB3E8u;
        goto label_1fb3e8;
    }
    ctx->pc = 0x1FB3E0u;
    {
        const bool branch_taken_0x1fb3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3E0u;
        // 0x1fb3e4: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3e0) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB3E8u;
label_1fb3e8:
    // 0x1fb3e8: 0x10000029  b           . + 4 + (0x29 << 2)
label_1fb3ec:
    if (ctx->pc == 0x1FB3ECu) {
        ctx->pc = 0x1FB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3E8u;
        // 0x1fb3ec: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB3F0u;
        goto label_1fb3f0;
    }
    ctx->pc = 0x1FB3E8u;
    {
        const bool branch_taken_0x1fb3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3E8u;
        // 0x1fb3ec: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb3e8) {
            ctx->pc = 0x1FB490u;
            goto label_1fb490;
        }
    }
    ctx->pc = 0x1FB3F0u;
label_1fb3f0:
    // 0x1fb3f0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1fb3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1fb3f4:
    // 0x1fb3f4: 0xb0102a  slt         $v0, $a1, $s0
    ctx->pc = 0x1fb3f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_1fb3f8:
    // 0x1fb3f8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_1fb3fc:
    if (ctx->pc == 0x1FB3FCu) {
        ctx->pc = 0x1FB3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB3F8u;
        // 0x1fb3fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB400u;
        goto label_1fb400;
    }
    ctx->pc = 0x1FB3F8u;
    {
        const bool branch_taken_0x1fb3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb3f8) {
            ctx->pc = 0x1FB3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB3F8u;
            // 0x1fb3fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB428u;
            goto label_1fb428;
        }
    }
    ctx->pc = 0x1FB400u;
label_1fb400:
    // 0x1fb400: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1fb400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1fb404:
    // 0x1fb404: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fb404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fb408:
    // 0x1fb408: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x1fb408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1fb40c:
    // 0x1fb40c: 0x40f809  jalr        $v0
label_1fb410:
    if (ctx->pc == 0x1FB410u) {
        ctx->pc = 0x1FB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB40Cu;
        // 0x1fb410: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB414u;
        goto label_1fb414;
    }
    ctx->pc = 0x1FB40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FB414u);
        ctx->pc = 0x1FB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB40Cu;
        // 0x1fb410: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB40Cu, 0x1FB414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB414u;
label_1fb414:
    // 0x1fb414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb418:
    // 0x1fb418: 0x1e00000e  bgtz        $s0, . + 4 + (0xE << 2)
label_1fb41c:
    if (ctx->pc == 0x1FB41Cu) {
        ctx->pc = 0x1FB41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB418u;
        // 0x1fb41c: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB420u;
        goto label_1fb420;
    }
    ctx->pc = 0x1FB418u;
    {
        const bool branch_taken_0x1fb418 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x1FB41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB418u;
        // 0x1fb41c: 0x2b0a823  subu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb418) {
            ctx->pc = 0x1FB454u;
            goto label_1fb454;
        }
    }
    ctx->pc = 0x1FB420u;
label_1fb420:
    // 0x1fb420: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1fb424:
    if (ctx->pc == 0x1FB424u) {
        ctx->pc = 0x1FB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB420u;
        // 0x1fb424: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB428u;
        goto label_1fb428;
    }
    ctx->pc = 0x1FB420u;
    {
        const bool branch_taken_0x1fb420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB420u;
        // 0x1fb424: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb420) {
            ctx->pc = 0x1FB490u;
            goto label_1fb490;
        }
    }
    ctx->pc = 0x1FB428u;
label_1fb428:
    // 0x1fb428: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1fb428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fb42c:
    // 0x1fb42c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1fb42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1fb430:
    // 0x1fb430: 0xc07f120  jal         func_1FC480
label_1fb434:
    if (ctx->pc == 0x1FB434u) {
        ctx->pc = 0x1FB434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB430u;
        // 0x1fb434: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB438u;
        goto label_1fb438;
    }
    ctx->pc = 0x1FB430u;
    SET_GPR_U32(ctx, 31, 0x1FB438u);
    ctx->pc = 0x1FB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB430u;
    // 0x1fb434: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC480u, 0x1FB430u, 0x1FB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB438u;
label_1fb438:
    // 0x1fb438: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1fb438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1fb43c:
    // 0x1fb43c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1fb43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb440:
    // 0x1fb440: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1fb440u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fb444:
    // 0x1fb444: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fb444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fb448:
    // 0x1fb448: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x1fb448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_1fb44c:
    // 0x1fb44c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1fb44cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1fb450:
    // 0x1fb450: 0x2b0a823  subu        $s5, $s5, $s0
    ctx->pc = 0x1fb450u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_1fb454:
    // 0x1fb454: 0x56a00007  bnel        $s5, $zero, . + 4 + (0x7 << 2)
label_1fb458:
    if (ctx->pc == 0x1FB458u) {
        ctx->pc = 0x1FB458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB454u;
        // 0x1fb458: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB45Cu;
        goto label_1fb45c;
    }
    ctx->pc = 0x1FB454u;
    {
        const bool branch_taken_0x1fb454 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb454) {
            ctx->pc = 0x1FB458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB454u;
            // 0x1fb458: 0x8ec20008  lw          $v0, 0x8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB474u;
            goto label_1fb474;
        }
    }
    ctx->pc = 0x1FB45Cu;
label_1fb45c:
    // 0x1fb45c: 0xc07ea1a  jal         func_1FA868
label_1fb460:
    if (ctx->pc == 0x1FB460u) {
        ctx->pc = 0x1FB460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB45Cu;
        // 0x1fb460: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB464u;
        goto label_1fb464;
    }
    ctx->pc = 0x1FB45Cu;
    SET_GPR_U32(ctx, 31, 0x1FB464u);
    ctx->pc = 0x1FB460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB45Cu;
    // 0x1fb460: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA868u, 0x1FB45Cu, 0x1FB464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB464u;
label_1fb464:
    // 0x1fb464: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_1fb468:
    if (ctx->pc == 0x1FB468u) {
        ctx->pc = 0x1FB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB464u;
        // 0x1fb468: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB46Cu;
        goto label_1fb46c;
    }
    ctx->pc = 0x1FB464u;
    {
        const bool branch_taken_0x1fb464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb464) {
            ctx->pc = 0x1FB468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB464u;
            // 0x1fb468: 0x9623000c  lhu         $v1, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB490u;
            goto label_1fb490;
        }
    }
    ctx->pc = 0x1FB46Cu;
label_1fb46c:
    // 0x1fb46c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1fb46cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb470:
    // 0x1fb470: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x1fb470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_1fb474:
    // 0x1fb474: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x1fb474u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_1fb478:
    // 0x1fb478: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1fb478u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1fb47c:
    // 0x1fb47c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1fb47cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fb480:
    // 0x1fb480: 0x1440ffa9  bnez        $v0, . + 4 + (-0x57 << 2)
label_1fb484:
    if (ctx->pc == 0x1FB484u) {
        ctx->pc = 0x1FB484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB480u;
        // 0x1fb484: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB488u;
        goto label_1fb488;
    }
    ctx->pc = 0x1FB480u;
    {
        const bool branch_taken_0x1fb480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB480u;
        // 0x1fb484: 0xaec20008  sw          $v0, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb480) {
            ctx->pc = 0x1FB328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb328;
        }
    }
    ctx->pc = 0x1FB488u;
label_1fb488:
    // 0x1fb488: 0x10000004  b           . + 4 + (0x4 << 2)
label_1fb48c:
    if (ctx->pc == 0x1FB48Cu) {
        ctx->pc = 0x1FB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB488u;
        // 0x1fb48c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB490u;
        goto label_1fb490;
    }
    ctx->pc = 0x1FB488u;
    {
        const bool branch_taken_0x1fb488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB488u;
        // 0x1fb48c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb488) {
            ctx->pc = 0x1FB49Cu;
            goto label_1fb49c;
        }
    }
    ctx->pc = 0x1FB490u;
label_1fb490:
    // 0x1fb490: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fb490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fb494:
    // 0x1fb494: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1fb494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_1fb498:
    // 0x1fb498: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x1fb498u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
label_1fb49c:
    // 0x1fb49c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fb49cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fb4a0:
    // 0x1fb4a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fb4a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fb4a4:
    // 0x1fb4a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fb4a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fb4a8:
    // 0x1fb4a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fb4a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1fb4ac:
    // 0x1fb4ac: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fb4acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fb4b0:
    // 0x1fb4b0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1fb4b0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1fb4b4:
    // 0x1fb4b4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1fb4b4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1fb4b8:
    // 0x1fb4b8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1fb4b8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1fb4bc:
    // 0x1fb4bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1fb4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1fb4c0:
    // 0x1fb4c0: 0x3e00008  jr          $ra
label_1fb4c4:
    if (ctx->pc == 0x1FB4C4u) {
        ctx->pc = 0x1FB4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4C0u;
        // 0x1fb4c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB4C8u;
        goto label_1fb4c8;
    }
    ctx->pc = 0x1FB4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4C0u;
        // 0x1fb4c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB4C8u;
label_1fb4c8:
    // 0x1fb4c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fb4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1fb4cc:
    // 0x1fb4cc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fb4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1fb4d0:
    // 0x1fb4d0: 0x249201d8  addiu       $s2, $a0, 0x1D8
    ctx->pc = 0x1fb4d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 472));
label_1fb4d4:
    // 0x1fb4d4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fb4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1fb4d8:
    // 0x1fb4d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fb4d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb4dc:
    // 0x1fb4dc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fb4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1fb4e0:
    // 0x1fb4e0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1fb4e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fb4e4:
    // 0x1fb4e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fb4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fb4e8:
    // 0x1fb4e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fb4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1fb4ec:
    // 0x1fb4ec: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_1fb4f0:
    if (ctx->pc == 0x1FB4F0u) {
        ctx->pc = 0x1FB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4ECu;
        // 0x1fb4f0: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB4F4u;
        goto label_1fb4f4;
    }
    ctx->pc = 0x1FB4ECu;
    {
        const bool branch_taken_0x1fb4ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4ECu;
        // 0x1fb4f0: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb4ec) {
            ctx->pc = 0x1FB538u;
            goto label_1fb538;
        }
    }
    ctx->pc = 0x1FB4F4u;
label_1fb4f4:
    // 0x1fb4f4: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1fb4f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1fb4f8:
    // 0x1fb4f8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1fb4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1fb4fc:
    // 0x1fb4fc: 0x600000b  bltz        $s0, . + 4 + (0xB << 2)
label_1fb500:
    if (ctx->pc == 0x1FB500u) {
        ctx->pc = 0x1FB500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4FCu;
        // 0x1fb500: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB504u;
        goto label_1fb504;
    }
    ctx->pc = 0x1FB4FCu;
    {
        const bool branch_taken_0x1fb4fc = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1FB500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB4FCu;
        // 0x1fb500: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb4fc) {
            ctx->pc = 0x1FB52Cu;
            goto label_1fb52c;
        }
    }
    ctx->pc = 0x1FB504u;
label_1fb504:
    // 0x1fb504: 0x0  nop
    ctx->pc = 0x1fb504u;
    // NOP
label_1fb508:
    // 0x1fb508: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x1fb508u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1fb50c:
    // 0x1fb50c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1fb510:
    if (ctx->pc == 0x1FB510u) {
        ctx->pc = 0x1FB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB50Cu;
        // 0x1fb510: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB514u;
        goto label_1fb514;
    }
    ctx->pc = 0x1FB50Cu;
    {
        const bool branch_taken_0x1fb50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb50c) {
            ctx->pc = 0x1FB510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB50Cu;
            // 0x1fb510: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB524u;
            goto label_1fb524;
        }
    }
    ctx->pc = 0x1FB514u;
label_1fb514:
    // 0x1fb514: 0x280f809  jalr        $s4
label_1fb518:
    if (ctx->pc == 0x1FB518u) {
        ctx->pc = 0x1FB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB514u;
        // 0x1fb518: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB51Cu;
        goto label_1fb51c;
    }
    ctx->pc = 0x1FB514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x1FB51Cu);
        ctx->pc = 0x1FB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB514u;
        // 0x1fb518: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB514u, 0x1FB51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB51Cu;
label_1fb51c:
    // 0x1fb51c: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1fb51cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_1fb520:
    // 0x1fb520: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1fb520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1fb524:
    // 0x1fb524: 0x601fff8  bgez        $s0, . + 4 + (-0x8 << 2)
label_1fb528:
    if (ctx->pc == 0x1FB528u) {
        ctx->pc = 0x1FB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB524u;
        // 0x1fb528: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB52Cu;
        goto label_1fb52c;
    }
    ctx->pc = 0x1FB524u;
    {
        const bool branch_taken_0x1fb524 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1FB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB524u;
        // 0x1fb528: 0x26310058  addiu       $s1, $s1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb524) {
            ctx->pc = 0x1FB508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb508;
        }
    }
    ctx->pc = 0x1FB52Cu;
label_1fb52c:
    // 0x1fb52c: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x1fb52cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1fb530:
    // 0x1fb530: 0x5640fff1  bnel        $s2, $zero, . + 4 + (-0xF << 2)
label_1fb534:
    if (ctx->pc == 0x1FB534u) {
        ctx->pc = 0x1FB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB530u;
        // 0x1fb534: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB538u;
        goto label_1fb538;
    }
    ctx->pc = 0x1FB530u;
    {
        const bool branch_taken_0x1fb530 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb530) {
            ctx->pc = 0x1FB534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB530u;
            // 0x1fb534: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB4F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb4f8;
        }
    }
    ctx->pc = 0x1FB538u;
label_1fb538:
    // 0x1fb538: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1fb538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fb53c:
    // 0x1fb53c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fb53cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fb540:
    // 0x1fb540: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fb540u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fb544:
    // 0x1fb544: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fb544u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fb548:
    // 0x1fb548: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fb548u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1fb54c:
    // 0x1fb54c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fb54cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fb550:
    // 0x1fb550: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fb550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1fb554:
    // 0x1fb554: 0x3e00008  jr          $ra
label_1fb558:
    if (ctx->pc == 0x1FB558u) {
        ctx->pc = 0x1FB558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB554u;
        // 0x1fb558: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB55Cu;
        goto label_1fb55c;
    }
    ctx->pc = 0x1FB554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB554u;
        // 0x1fb558: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB55Cu;
label_1fb55c:
    // 0x1fb55c: 0x0  nop
    ctx->pc = 0x1fb55cu;
    // NOP
label_1fb560:
    // 0x1fb560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fb560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1fb564:
    // 0x1fb564: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fb564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fb568:
    // 0x1fb568: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1fb568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fb56c:
    // 0x1fb56c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fb56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1fb570:
    // 0x1fb570: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1fb570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fb574:
    // 0x1fb574: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fb574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1fb578:
    // 0x1fb578: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fb578u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fb57c:
    // 0x1fb57c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fb57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1fb580:
    // 0x1fb580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fb580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fb584:
    // 0x1fb584: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_1fb588:
    if (ctx->pc == 0x1FB588u) {
        ctx->pc = 0x1FB588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB584u;
        // 0x1fb588: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB58Cu;
        goto label_1fb58c;
    }
    ctx->pc = 0x1FB584u;
    {
        const bool branch_taken_0x1fb584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB584u;
        // 0x1fb588: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb584) {
            ctx->pc = 0x1FB5C8u;
            goto label_1fb5c8;
        }
    }
    ctx->pc = 0x1FB58Cu;
label_1fb58c:
    // 0x1fb58c: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x1fb58cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
label_1fb590:
    // 0x1fb590: 0xc07f754  jal         func_1FDD50
label_1fb594:
    if (ctx->pc == 0x1FB594u) {
        ctx->pc = 0x1FB594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB590u;
        // 0x1fb594: 0x26655720  addiu       $a1, $s3, 0x5720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 22304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB598u;
        goto label_1fb598;
    }
    ctx->pc = 0x1FB590u;
    SET_GPR_U32(ctx, 31, 0x1FB598u);
    ctx->pc = 0x1FB594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB590u;
    // 0x1fb594: 0x26655720  addiu       $a1, $s3, 0x5720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 22304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDD50u, 0x1FB590u, 0x1FB598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB598u;
label_1fb598:
    // 0x1fb598: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1fb598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
label_1fb59c:
    // 0x1fb59c: 0x24a55710  addiu       $a1, $a1, 0x5710
    ctx->pc = 0x1fb59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22288));
label_1fb5a0:
    // 0x1fb5a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1fb5a4:
    if (ctx->pc == 0x1FB5A4u) {
        ctx->pc = 0x1FB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5A0u;
        // 0x1fb5a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB5A8u;
        goto label_1fb5a8;
    }
    ctx->pc = 0x1FB5A0u;
    {
        const bool branch_taken_0x1fb5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5A0u;
        // 0x1fb5a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb5a0) {
            ctx->pc = 0x1FB5B8u;
            goto label_1fb5b8;
        }
    }
    ctx->pc = 0x1FB5A8u;
label_1fb5a8:
    // 0x1fb5a8: 0xc07f754  jal         func_1FDD50
label_1fb5ac:
    if (ctx->pc == 0x1FB5ACu) {
        ctx->pc = 0x1FB5B0u;
        goto label_1fb5b0;
    }
    ctx->pc = 0x1FB5A8u;
    SET_GPR_U32(ctx, 31, 0x1FB5B0u);
    ctx->pc = 0x1FDD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDD50u, 0x1FB5A8u, 0x1FB5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB5B0u;
label_1fb5b0:
    // 0x1fb5b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1fb5b4:
    if (ctx->pc == 0x1FB5B4u) {
        ctx->pc = 0x1FB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5B0u;
        // 0x1fb5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB5B8u;
        goto label_1fb5b8;
    }
    ctx->pc = 0x1FB5B0u;
    {
        const bool branch_taken_0x1fb5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5B0u;
        // 0x1fb5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb5b0) {
            ctx->pc = 0x1FB5D0u;
            goto label_1fb5d0;
        }
    }
    ctx->pc = 0x1FB5B8u;
label_1fb5b8:
    // 0x1fb5b8: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x1fb5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
label_1fb5bc:
    // 0x1fb5bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_1fb5c0:
    if (ctx->pc == 0x1FB5C0u) {
        ctx->pc = 0x1FB5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5BCu;
        // 0x1fb5c0: 0xae320030  sw          $s2, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB5C4u;
        goto label_1fb5c4;
    }
    ctx->pc = 0x1FB5BCu;
    {
        const bool branch_taken_0x1fb5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5BCu;
        // 0x1fb5c0: 0xae320030  sw          $s2, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb5bc) {
            ctx->pc = 0x1FB5CCu;
            goto label_1fb5cc;
        }
    }
    ctx->pc = 0x1FB5C4u;
label_1fb5c4:
    // 0x1fb5c4: 0x0  nop
    ctx->pc = 0x1fb5c4u;
    // NOP
label_1fb5c8:
    // 0x1fb5c8: 0x3c130027  lui         $s3, 0x27
    ctx->pc = 0x1fb5c8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
label_1fb5cc:
    // 0x1fb5cc: 0x26625720  addiu       $v0, $s3, 0x5720
    ctx->pc = 0x1fb5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 22304));
label_1fb5d0:
    // 0x1fb5d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fb5d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fb5d4:
    // 0x1fb5d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fb5d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fb5d8:
    // 0x1fb5d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fb5d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fb5dc:
    // 0x1fb5dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fb5dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1fb5e0:
    // 0x1fb5e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fb5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fb5e4:
    // 0x1fb5e4: 0x3e00008  jr          $ra
label_1fb5e8:
    if (ctx->pc == 0x1FB5E8u) {
        ctx->pc = 0x1FB5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5E4u;
        // 0x1fb5e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB5ECu;
        goto label_1fb5ec;
    }
    ctx->pc = 0x1FB5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5E4u;
        // 0x1fb5e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB5ECu;
label_1fb5ec:
    // 0x1fb5ec: 0x0  nop
    ctx->pc = 0x1fb5ecu;
    // NOP
label_1fb5f0:
    // 0x1fb5f0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fb5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_1fb5f4:
    // 0x1fb5f4: 0x3e00008  jr          $ra
label_1fb5f8:
    if (ctx->pc == 0x1FB5F8u) {
        ctx->pc = 0x1FB5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5F4u;
        // 0x1fb5f8: 0x244256e0  addiu       $v0, $v0, 0x56E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB5FCu;
        goto label_1fb5fc;
    }
    ctx->pc = 0x1FB5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB5F4u;
        // 0x1fb5f8: 0x244256e0  addiu       $v0, $v0, 0x56E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB5FCu;
label_1fb5fc:
    // 0x1fb5fc: 0x0  nop
    ctx->pc = 0x1fb5fcu;
    // NOP
label_1fb600:
    // 0x1fb600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fb600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1fb604:
    // 0x1fb604: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fb604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_1fb608:
    // 0x1fb608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fb608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1fb60c:
    // 0x1fb60c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1fb60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fb610:
    // 0x1fb610: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1fb610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fb614:
    // 0x1fb614: 0x8c44d480  lw          $a0, -0x2B80($v0)
    ctx->pc = 0x1fb614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956160)));
label_1fb618:
    // 0x1fb618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fb618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fb61c:
    // 0x1fb61c: 0x807ed58  j           func_1FB560
label_1fb620:
    if (ctx->pc == 0x1FB620u) {
        ctx->pc = 0x1FB620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB61Cu;
        // 0x1fb620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB624u;
        goto label_1fb624;
    }
    ctx->pc = 0x1FB61Cu;
    ctx->pc = 0x1FB620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB61Cu;
    // 0x1fb620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB560u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1fb560;
    ctx->pc = 0x1FB624u;
label_1fb624:
    // 0x1fb624: 0x0  nop
    ctx->pc = 0x1fb624u;
    // NOP
    ctx->pc = 0x1fb628u;
}
