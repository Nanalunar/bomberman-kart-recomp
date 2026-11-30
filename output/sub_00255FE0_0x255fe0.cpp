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

// Function: sub_00255FE0
// Address: 0x255fe0 - 0x256650
void sub_00255FE0_0x255fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255FE0_0x255fe0");
#endif

    switch (ctx->pc) {
        case 0x255fe0u: goto label_255fe0;
        case 0x255fe4u: goto label_255fe4;
        case 0x255fe8u: goto label_255fe8;
        case 0x255fecu: goto label_255fec;
        case 0x255ff0u: goto label_255ff0;
        case 0x255ff4u: goto label_255ff4;
        case 0x255ff8u: goto label_255ff8;
        case 0x255ffcu: goto label_255ffc;
        case 0x256000u: goto label_256000;
        case 0x256004u: goto label_256004;
        case 0x256008u: goto label_256008;
        case 0x25600cu: goto label_25600c;
        case 0x256010u: goto label_256010;
        case 0x256014u: goto label_256014;
        case 0x256018u: goto label_256018;
        case 0x25601cu: goto label_25601c;
        case 0x256020u: goto label_256020;
        case 0x256024u: goto label_256024;
        case 0x256028u: goto label_256028;
        case 0x25602cu: goto label_25602c;
        case 0x256030u: goto label_256030;
        case 0x256034u: goto label_256034;
        case 0x256038u: goto label_256038;
        case 0x25603cu: goto label_25603c;
        case 0x256040u: goto label_256040;
        case 0x256044u: goto label_256044;
        case 0x256048u: goto label_256048;
        case 0x25604cu: goto label_25604c;
        case 0x256050u: goto label_256050;
        case 0x256054u: goto label_256054;
        case 0x256058u: goto label_256058;
        case 0x25605cu: goto label_25605c;
        case 0x256060u: goto label_256060;
        case 0x256064u: goto label_256064;
        case 0x256068u: goto label_256068;
        case 0x25606cu: goto label_25606c;
        case 0x256070u: goto label_256070;
        case 0x256074u: goto label_256074;
        case 0x256078u: goto label_256078;
        case 0x25607cu: goto label_25607c;
        case 0x256080u: goto label_256080;
        case 0x256084u: goto label_256084;
        case 0x256088u: goto label_256088;
        case 0x25608cu: goto label_25608c;
        case 0x256090u: goto label_256090;
        case 0x256094u: goto label_256094;
        case 0x256098u: goto label_256098;
        case 0x25609cu: goto label_25609c;
        case 0x2560a0u: goto label_2560a0;
        case 0x2560a4u: goto label_2560a4;
        case 0x2560a8u: goto label_2560a8;
        case 0x2560acu: goto label_2560ac;
        case 0x2560b0u: goto label_2560b0;
        case 0x2560b4u: goto label_2560b4;
        case 0x2560b8u: goto label_2560b8;
        case 0x2560bcu: goto label_2560bc;
        case 0x2560c0u: goto label_2560c0;
        case 0x2560c4u: goto label_2560c4;
        case 0x2560c8u: goto label_2560c8;
        case 0x2560ccu: goto label_2560cc;
        case 0x2560d0u: goto label_2560d0;
        case 0x2560d4u: goto label_2560d4;
        case 0x2560d8u: goto label_2560d8;
        case 0x2560dcu: goto label_2560dc;
        case 0x2560e0u: goto label_2560e0;
        case 0x2560e4u: goto label_2560e4;
        case 0x2560e8u: goto label_2560e8;
        case 0x2560ecu: goto label_2560ec;
        case 0x2560f0u: goto label_2560f0;
        case 0x2560f4u: goto label_2560f4;
        case 0x2560f8u: goto label_2560f8;
        case 0x2560fcu: goto label_2560fc;
        case 0x256100u: goto label_256100;
        case 0x256104u: goto label_256104;
        case 0x256108u: goto label_256108;
        case 0x25610cu: goto label_25610c;
        case 0x256110u: goto label_256110;
        case 0x256114u: goto label_256114;
        case 0x256118u: goto label_256118;
        case 0x25611cu: goto label_25611c;
        case 0x256120u: goto label_256120;
        case 0x256124u: goto label_256124;
        case 0x256128u: goto label_256128;
        case 0x25612cu: goto label_25612c;
        case 0x256130u: goto label_256130;
        case 0x256134u: goto label_256134;
        case 0x256138u: goto label_256138;
        case 0x25613cu: goto label_25613c;
        case 0x256140u: goto label_256140;
        case 0x256144u: goto label_256144;
        case 0x256148u: goto label_256148;
        case 0x25614cu: goto label_25614c;
        case 0x256150u: goto label_256150;
        case 0x256154u: goto label_256154;
        case 0x256158u: goto label_256158;
        case 0x25615cu: goto label_25615c;
        case 0x256160u: goto label_256160;
        case 0x256164u: goto label_256164;
        case 0x256168u: goto label_256168;
        case 0x25616cu: goto label_25616c;
        case 0x256170u: goto label_256170;
        case 0x256174u: goto label_256174;
        case 0x256178u: goto label_256178;
        case 0x25617cu: goto label_25617c;
        case 0x256180u: goto label_256180;
        case 0x256184u: goto label_256184;
        case 0x256188u: goto label_256188;
        case 0x25618cu: goto label_25618c;
        case 0x256190u: goto label_256190;
        case 0x256194u: goto label_256194;
        case 0x256198u: goto label_256198;
        case 0x25619cu: goto label_25619c;
        case 0x2561a0u: goto label_2561a0;
        case 0x2561a4u: goto label_2561a4;
        case 0x2561a8u: goto label_2561a8;
        case 0x2561acu: goto label_2561ac;
        case 0x2561b0u: goto label_2561b0;
        case 0x2561b4u: goto label_2561b4;
        case 0x2561b8u: goto label_2561b8;
        case 0x2561bcu: goto label_2561bc;
        case 0x2561c0u: goto label_2561c0;
        case 0x2561c4u: goto label_2561c4;
        case 0x2561c8u: goto label_2561c8;
        case 0x2561ccu: goto label_2561cc;
        case 0x2561d0u: goto label_2561d0;
        case 0x2561d4u: goto label_2561d4;
        case 0x2561d8u: goto label_2561d8;
        case 0x2561dcu: goto label_2561dc;
        case 0x2561e0u: goto label_2561e0;
        case 0x2561e4u: goto label_2561e4;
        case 0x2561e8u: goto label_2561e8;
        case 0x2561ecu: goto label_2561ec;
        case 0x2561f0u: goto label_2561f0;
        case 0x2561f4u: goto label_2561f4;
        case 0x2561f8u: goto label_2561f8;
        case 0x2561fcu: goto label_2561fc;
        case 0x256200u: goto label_256200;
        case 0x256204u: goto label_256204;
        case 0x256208u: goto label_256208;
        case 0x25620cu: goto label_25620c;
        case 0x256210u: goto label_256210;
        case 0x256214u: goto label_256214;
        case 0x256218u: goto label_256218;
        case 0x25621cu: goto label_25621c;
        case 0x256220u: goto label_256220;
        case 0x256224u: goto label_256224;
        case 0x256228u: goto label_256228;
        case 0x25622cu: goto label_25622c;
        case 0x256230u: goto label_256230;
        case 0x256234u: goto label_256234;
        case 0x256238u: goto label_256238;
        case 0x25623cu: goto label_25623c;
        case 0x256240u: goto label_256240;
        case 0x256244u: goto label_256244;
        case 0x256248u: goto label_256248;
        case 0x25624cu: goto label_25624c;
        case 0x256250u: goto label_256250;
        case 0x256254u: goto label_256254;
        case 0x256258u: goto label_256258;
        case 0x25625cu: goto label_25625c;
        case 0x256260u: goto label_256260;
        case 0x256264u: goto label_256264;
        case 0x256268u: goto label_256268;
        case 0x25626cu: goto label_25626c;
        case 0x256270u: goto label_256270;
        case 0x256274u: goto label_256274;
        case 0x256278u: goto label_256278;
        case 0x25627cu: goto label_25627c;
        case 0x256280u: goto label_256280;
        case 0x256284u: goto label_256284;
        case 0x256288u: goto label_256288;
        case 0x25628cu: goto label_25628c;
        case 0x256290u: goto label_256290;
        case 0x256294u: goto label_256294;
        case 0x256298u: goto label_256298;
        case 0x25629cu: goto label_25629c;
        case 0x2562a0u: goto label_2562a0;
        case 0x2562a4u: goto label_2562a4;
        case 0x2562a8u: goto label_2562a8;
        case 0x2562acu: goto label_2562ac;
        case 0x2562b0u: goto label_2562b0;
        case 0x2562b4u: goto label_2562b4;
        case 0x2562b8u: goto label_2562b8;
        case 0x2562bcu: goto label_2562bc;
        case 0x2562c0u: goto label_2562c0;
        case 0x2562c4u: goto label_2562c4;
        case 0x2562c8u: goto label_2562c8;
        case 0x2562ccu: goto label_2562cc;
        case 0x2562d0u: goto label_2562d0;
        case 0x2562d4u: goto label_2562d4;
        case 0x2562d8u: goto label_2562d8;
        case 0x2562dcu: goto label_2562dc;
        case 0x2562e0u: goto label_2562e0;
        case 0x2562e4u: goto label_2562e4;
        case 0x2562e8u: goto label_2562e8;
        case 0x2562ecu: goto label_2562ec;
        case 0x2562f0u: goto label_2562f0;
        case 0x2562f4u: goto label_2562f4;
        case 0x2562f8u: goto label_2562f8;
        case 0x2562fcu: goto label_2562fc;
        case 0x256300u: goto label_256300;
        case 0x256304u: goto label_256304;
        case 0x256308u: goto label_256308;
        case 0x25630cu: goto label_25630c;
        case 0x256310u: goto label_256310;
        case 0x256314u: goto label_256314;
        case 0x256318u: goto label_256318;
        case 0x25631cu: goto label_25631c;
        case 0x256320u: goto label_256320;
        case 0x256324u: goto label_256324;
        case 0x256328u: goto label_256328;
        case 0x25632cu: goto label_25632c;
        case 0x256330u: goto label_256330;
        case 0x256334u: goto label_256334;
        case 0x256338u: goto label_256338;
        case 0x25633cu: goto label_25633c;
        case 0x256340u: goto label_256340;
        case 0x256344u: goto label_256344;
        case 0x256348u: goto label_256348;
        case 0x25634cu: goto label_25634c;
        case 0x256350u: goto label_256350;
        case 0x256354u: goto label_256354;
        case 0x256358u: goto label_256358;
        case 0x25635cu: goto label_25635c;
        case 0x256360u: goto label_256360;
        case 0x256364u: goto label_256364;
        case 0x256368u: goto label_256368;
        case 0x25636cu: goto label_25636c;
        case 0x256370u: goto label_256370;
        case 0x256374u: goto label_256374;
        case 0x256378u: goto label_256378;
        case 0x25637cu: goto label_25637c;
        case 0x256380u: goto label_256380;
        case 0x256384u: goto label_256384;
        case 0x256388u: goto label_256388;
        case 0x25638cu: goto label_25638c;
        case 0x256390u: goto label_256390;
        case 0x256394u: goto label_256394;
        case 0x256398u: goto label_256398;
        case 0x25639cu: goto label_25639c;
        case 0x2563a0u: goto label_2563a0;
        case 0x2563a4u: goto label_2563a4;
        case 0x2563a8u: goto label_2563a8;
        case 0x2563acu: goto label_2563ac;
        case 0x2563b0u: goto label_2563b0;
        case 0x2563b4u: goto label_2563b4;
        case 0x2563b8u: goto label_2563b8;
        case 0x2563bcu: goto label_2563bc;
        case 0x2563c0u: goto label_2563c0;
        case 0x2563c4u: goto label_2563c4;
        case 0x2563c8u: goto label_2563c8;
        case 0x2563ccu: goto label_2563cc;
        case 0x2563d0u: goto label_2563d0;
        case 0x2563d4u: goto label_2563d4;
        case 0x2563d8u: goto label_2563d8;
        case 0x2563dcu: goto label_2563dc;
        case 0x2563e0u: goto label_2563e0;
        case 0x2563e4u: goto label_2563e4;
        case 0x2563e8u: goto label_2563e8;
        case 0x2563ecu: goto label_2563ec;
        case 0x2563f0u: goto label_2563f0;
        case 0x2563f4u: goto label_2563f4;
        case 0x2563f8u: goto label_2563f8;
        case 0x2563fcu: goto label_2563fc;
        case 0x256400u: goto label_256400;
        case 0x256404u: goto label_256404;
        case 0x256408u: goto label_256408;
        case 0x25640cu: goto label_25640c;
        case 0x256410u: goto label_256410;
        case 0x256414u: goto label_256414;
        case 0x256418u: goto label_256418;
        case 0x25641cu: goto label_25641c;
        case 0x256420u: goto label_256420;
        case 0x256424u: goto label_256424;
        case 0x256428u: goto label_256428;
        case 0x25642cu: goto label_25642c;
        case 0x256430u: goto label_256430;
        case 0x256434u: goto label_256434;
        case 0x256438u: goto label_256438;
        case 0x25643cu: goto label_25643c;
        case 0x256440u: goto label_256440;
        case 0x256444u: goto label_256444;
        case 0x256448u: goto label_256448;
        case 0x25644cu: goto label_25644c;
        case 0x256450u: goto label_256450;
        case 0x256454u: goto label_256454;
        case 0x256458u: goto label_256458;
        case 0x25645cu: goto label_25645c;
        case 0x256460u: goto label_256460;
        case 0x256464u: goto label_256464;
        case 0x256468u: goto label_256468;
        case 0x25646cu: goto label_25646c;
        case 0x256470u: goto label_256470;
        case 0x256474u: goto label_256474;
        case 0x256478u: goto label_256478;
        case 0x25647cu: goto label_25647c;
        case 0x256480u: goto label_256480;
        case 0x256484u: goto label_256484;
        case 0x256488u: goto label_256488;
        case 0x25648cu: goto label_25648c;
        case 0x256490u: goto label_256490;
        case 0x256494u: goto label_256494;
        case 0x256498u: goto label_256498;
        case 0x25649cu: goto label_25649c;
        case 0x2564a0u: goto label_2564a0;
        case 0x2564a4u: goto label_2564a4;
        case 0x2564a8u: goto label_2564a8;
        case 0x2564acu: goto label_2564ac;
        case 0x2564b0u: goto label_2564b0;
        case 0x2564b4u: goto label_2564b4;
        case 0x2564b8u: goto label_2564b8;
        case 0x2564bcu: goto label_2564bc;
        case 0x2564c0u: goto label_2564c0;
        case 0x2564c4u: goto label_2564c4;
        case 0x2564c8u: goto label_2564c8;
        case 0x2564ccu: goto label_2564cc;
        case 0x2564d0u: goto label_2564d0;
        case 0x2564d4u: goto label_2564d4;
        case 0x2564d8u: goto label_2564d8;
        case 0x2564dcu: goto label_2564dc;
        case 0x2564e0u: goto label_2564e0;
        case 0x2564e4u: goto label_2564e4;
        case 0x2564e8u: goto label_2564e8;
        case 0x2564ecu: goto label_2564ec;
        case 0x2564f0u: goto label_2564f0;
        case 0x2564f4u: goto label_2564f4;
        case 0x2564f8u: goto label_2564f8;
        case 0x2564fcu: goto label_2564fc;
        case 0x256500u: goto label_256500;
        case 0x256504u: goto label_256504;
        case 0x256508u: goto label_256508;
        case 0x25650cu: goto label_25650c;
        case 0x256510u: goto label_256510;
        case 0x256514u: goto label_256514;
        case 0x256518u: goto label_256518;
        case 0x25651cu: goto label_25651c;
        case 0x256520u: goto label_256520;
        case 0x256524u: goto label_256524;
        case 0x256528u: goto label_256528;
        case 0x25652cu: goto label_25652c;
        case 0x256530u: goto label_256530;
        case 0x256534u: goto label_256534;
        case 0x256538u: goto label_256538;
        case 0x25653cu: goto label_25653c;
        case 0x256540u: goto label_256540;
        case 0x256544u: goto label_256544;
        case 0x256548u: goto label_256548;
        case 0x25654cu: goto label_25654c;
        case 0x256550u: goto label_256550;
        case 0x256554u: goto label_256554;
        case 0x256558u: goto label_256558;
        case 0x25655cu: goto label_25655c;
        case 0x256560u: goto label_256560;
        case 0x256564u: goto label_256564;
        case 0x256568u: goto label_256568;
        case 0x25656cu: goto label_25656c;
        case 0x256570u: goto label_256570;
        case 0x256574u: goto label_256574;
        case 0x256578u: goto label_256578;
        case 0x25657cu: goto label_25657c;
        case 0x256580u: goto label_256580;
        case 0x256584u: goto label_256584;
        case 0x256588u: goto label_256588;
        case 0x25658cu: goto label_25658c;
        case 0x256590u: goto label_256590;
        case 0x256594u: goto label_256594;
        case 0x256598u: goto label_256598;
        case 0x25659cu: goto label_25659c;
        case 0x2565a0u: goto label_2565a0;
        case 0x2565a4u: goto label_2565a4;
        case 0x2565a8u: goto label_2565a8;
        case 0x2565acu: goto label_2565ac;
        case 0x2565b0u: goto label_2565b0;
        case 0x2565b4u: goto label_2565b4;
        case 0x2565b8u: goto label_2565b8;
        case 0x2565bcu: goto label_2565bc;
        case 0x2565c0u: goto label_2565c0;
        case 0x2565c4u: goto label_2565c4;
        case 0x2565c8u: goto label_2565c8;
        case 0x2565ccu: goto label_2565cc;
        case 0x2565d0u: goto label_2565d0;
        case 0x2565d4u: goto label_2565d4;
        case 0x2565d8u: goto label_2565d8;
        case 0x2565dcu: goto label_2565dc;
        case 0x2565e0u: goto label_2565e0;
        case 0x2565e4u: goto label_2565e4;
        case 0x2565e8u: goto label_2565e8;
        case 0x2565ecu: goto label_2565ec;
        case 0x2565f0u: goto label_2565f0;
        case 0x2565f4u: goto label_2565f4;
        case 0x2565f8u: goto label_2565f8;
        case 0x2565fcu: goto label_2565fc;
        case 0x256600u: goto label_256600;
        case 0x256604u: goto label_256604;
        case 0x256608u: goto label_256608;
        case 0x25660cu: goto label_25660c;
        case 0x256610u: goto label_256610;
        case 0x256614u: goto label_256614;
        case 0x256618u: goto label_256618;
        case 0x25661cu: goto label_25661c;
        case 0x256620u: goto label_256620;
        case 0x256624u: goto label_256624;
        case 0x256628u: goto label_256628;
        case 0x25662cu: goto label_25662c;
        case 0x256630u: goto label_256630;
        case 0x256634u: goto label_256634;
        case 0x256638u: goto label_256638;
        case 0x25663cu: goto label_25663c;
        case 0x256640u: goto label_256640;
        case 0x256644u: goto label_256644;
        case 0x256648u: goto label_256648;
        case 0x25664cu: goto label_25664c;
        default: break;
    }

    ctx->pc = 0x255fe0u;

label_255fe0:
    // 0x255fe0: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x255fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
label_255fe4:
    // 0x255fe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x255fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_255fe8:
    // 0x255fe8: 0x24435300  addiu       $v1, $v0, 0x5300
    ctx->pc = 0x255fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21248));
label_255fec:
    // 0x255fec: 0x0  nop
    ctx->pc = 0x255fecu;
    // NOP
label_255ff0:
    // 0x255ff0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x255ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_255ff4:
    // 0x255ff4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_255ff8:
    if (ctx->pc == 0x255FF8u) {
        ctx->pc = 0x255FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FF4u;
        // 0x255ff8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255FFCu;
        goto label_255ffc;
    }
    ctx->pc = 0x255FF4u;
    {
        const bool branch_taken_0x255ff4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x255FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FF4u;
        // 0x255ff8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ff4) {
            ctx->pc = 0x256004u;
            goto label_256004;
        }
    }
    ctx->pc = 0x255FFCu;
label_255ffc:
    // 0x255ffc: 0x3e00008  jr          $ra
label_256000:
    if (ctx->pc == 0x256000u) {
        ctx->pc = 0x256000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FFCu;
        // 0x256000: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256004u;
        goto label_256004;
    }
    ctx->pc = 0x255FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FFCu;
        // 0x256000: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256004u;
label_256004:
    // 0x256004: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x256004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_256008:
    // 0x256008: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_25600c:
    if (ctx->pc == 0x25600Cu) {
        ctx->pc = 0x25600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256008u;
        // 0x25600c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256010u;
        goto label_256010;
    }
    ctx->pc = 0x256008u;
    {
        const bool branch_taken_0x256008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256008u;
        // 0x25600c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256008) {
            ctx->pc = 0x255FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255ff0;
        }
    }
    ctx->pc = 0x256010u;
label_256010:
    // 0x256010: 0x3e00008  jr          $ra
label_256014:
    if (ctx->pc == 0x256014u) {
        ctx->pc = 0x256014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256010u;
        // 0x256014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256018u;
        goto label_256018;
    }
    ctx->pc = 0x256010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256010u;
        // 0x256014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256018u;
label_256018:
    // 0x256018: 0x51602  srl         $v0, $a1, 24
    ctx->pc = 0x256018u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 24));
label_25601c:
    // 0x25601c: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x25601cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
label_256020:
    // 0x256020: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x256020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_256024:
    // 0x256024: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_256028:
    if (ctx->pc == 0x256028u) {
        ctx->pc = 0x256028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256024u;
        // 0x256028: 0x2c620031  sltiu       $v0, $v1, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25602Cu;
        goto label_25602c;
    }
    ctx->pc = 0x256024u;
    {
        const bool branch_taken_0x256024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x256028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256024u;
        // 0x256028: 0x2c620031  sltiu       $v0, $v1, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256024) {
            ctx->pc = 0x256078u;
            goto label_256078;
        }
    }
    ctx->pc = 0x25602Cu;
label_25602c:
    // 0x25602c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_256030:
    if (ctx->pc == 0x256030u) {
        ctx->pc = 0x256030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25602Cu;
        // 0x256030: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256034u;
        goto label_256034;
    }
    ctx->pc = 0x25602Cu;
    {
        const bool branch_taken_0x25602c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25602Cu;
        // 0x256030: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25602c) {
            ctx->pc = 0x256054u;
            goto label_256054;
        }
    }
    ctx->pc = 0x256034u;
label_256034:
    // 0x256034: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_256038:
    if (ctx->pc == 0x256038u) {
        ctx->pc = 0x256038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256034u;
        // 0x256038: 0x2c620011  sltiu       $v0, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25603Cu;
        goto label_25603c;
    }
    ctx->pc = 0x256034u;
    {
        const bool branch_taken_0x256034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x256038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256034u;
        // 0x256038: 0x2c620011  sltiu       $v0, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256034) {
            ctx->pc = 0x256070u;
            goto label_256070;
        }
    }
    ctx->pc = 0x25603Cu;
label_25603c:
    // 0x25603c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_256040:
    if (ctx->pc == 0x256040u) {
        ctx->pc = 0x256040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25603Cu;
        // 0x256040: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256044u;
        goto label_256044;
    }
    ctx->pc = 0x25603Cu;
    {
        const bool branch_taken_0x25603c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25603Cu;
        // 0x256040: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25603c) {
            ctx->pc = 0x256068u;
            goto label_256068;
        }
    }
    ctx->pc = 0x256044u;
label_256044:
    // 0x256044: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_256048:
    if (ctx->pc == 0x256048u) {
        ctx->pc = 0x256048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256044u;
        // 0x256048: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25604Cu;
        goto label_25604c;
    }
    ctx->pc = 0x256044u;
    {
        const bool branch_taken_0x256044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x256048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256044u;
        // 0x256048: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256044) {
            ctx->pc = 0x256078u;
            goto label_256078;
        }
    }
    ctx->pc = 0x25604Cu;
label_25604c:
    // 0x25604c: 0x10000014  b           . + 4 + (0x14 << 2)
label_256050:
    if (ctx->pc == 0x256050u) {
        ctx->pc = 0x256054u;
        goto label_256054;
    }
    ctx->pc = 0x25604Cu;
    {
        const bool branch_taken_0x25604c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25604c) {
            ctx->pc = 0x2560A0u;
            goto label_2560a0;
        }
    }
    ctx->pc = 0x256054u;
label_256054:
    // 0x256054: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x256054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_256058:
    // 0x256058: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_25605c:
    if (ctx->pc == 0x25605Cu) {
        ctx->pc = 0x25605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256058u;
        // 0x25605c: 0x2c620051  sltiu       $v0, $v1, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256060u;
        goto label_256060;
    }
    ctx->pc = 0x256058u;
    {
        const bool branch_taken_0x256058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256058u;
        // 0x25605c: 0x2c620051  sltiu       $v0, $v1, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256058) {
            ctx->pc = 0x256070u;
            goto label_256070;
        }
    }
    ctx->pc = 0x256060u;
label_256060:
    // 0x256060: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_256064:
    if (ctx->pc == 0x256064u) {
        ctx->pc = 0x256064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256060u;
        // 0x256064: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256068u;
        goto label_256068;
    }
    ctx->pc = 0x256060u;
    {
        const bool branch_taken_0x256060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256060u;
        // 0x256064: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256060) {
            ctx->pc = 0x256070u;
            goto label_256070;
        }
    }
    ctx->pc = 0x256068u;
label_256068:
    // 0x256068: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_25606c:
    if (ctx->pc == 0x25606Cu) {
        ctx->pc = 0x256070u;
        goto label_256070;
    }
    ctx->pc = 0x256068u;
    {
        const bool branch_taken_0x256068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x256068) {
            ctx->pc = 0x256078u;
            goto label_256078;
        }
    }
    ctx->pc = 0x256070u;
label_256070:
    // 0x256070: 0x3e00008  jr          $ra
label_256074:
    if (ctx->pc == 0x256074u) {
        ctx->pc = 0x256074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256070u;
        // 0x256074: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256078u;
        goto label_256078;
    }
    ctx->pc = 0x256070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256070u;
        // 0x256074: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256078u;
label_256078:
    // 0x256078: 0x40842800  mtc0        $a0, PageMask
    ctx->pc = 0x256078u;
    ctx->cop0_pagemask = GPR_U32(ctx, 4) & 0x01FFE000;
label_25607c:
    // 0x25607c: 0x40855000  mtc0        $a1, EntryHi
    ctx->pc = 0x25607cu;
    ctx->cop0_entryhi = GPR_U32(ctx, 5) & 0xC00000FF;
label_256080:
    // 0x256080: 0x40861000  mtc0        $a2, EntryLo0
    ctx->pc = 0x256080u;
    ctx->cop0_entrylo0 = GPR_U32(ctx, 6) & 0x3FFFFFFF;
label_256084:
    // 0x256084: 0x40871800  mtc0        $a3, EntryLo1
    ctx->pc = 0x256084u;
    ctx->cop0_entrylo1 = GPR_U32(ctx, 7) & 0x3FFFFFFF;
label_256088:
    // 0x256088: 0x40f  sync.p
    ctx->pc = 0x256088u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25608c:
    // 0x25608c: 0x42000006  tlbwr
    ctx->pc = 0x25608cu;
    runtime->handleTLBWR(rdram, ctx);
label_256090:
    // 0x256090: 0x40f  sync.p
    ctx->pc = 0x256090u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_256094:
    // 0x256094: 0x42000008  tlbp
    ctx->pc = 0x256094u;
    runtime->handleTLBP(rdram, ctx);
label_256098:
    // 0x256098: 0x40f  sync.p
    ctx->pc = 0x256098u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25609c:
    // 0x25609c: 0x40020000  mfc0        $v0, Index
    ctx->pc = 0x25609cu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_index);
label_2560a0:
    // 0x2560a0: 0x3e00008  jr          $ra
label_2560a4:
    if (ctx->pc == 0x2560A4u) {
        ctx->pc = 0x2560A8u;
        goto label_2560a8;
    }
    ctx->pc = 0x2560A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2560A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2560A8u;
label_2560a8:
    // 0x2560a8: 0x2c820030  sltiu       $v0, $a0, 0x30
    ctx->pc = 0x2560a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
label_2560ac:
    // 0x2560ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_2560b0:
    if (ctx->pc == 0x2560B0u) {
        ctx->pc = 0x2560B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560ACu;
        // 0x2560b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560B4u;
        goto label_2560b4;
    }
    ctx->pc = 0x2560ACu;
    {
        const bool branch_taken_0x2560ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2560B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560ACu;
        // 0x2560b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560ac) {
            ctx->pc = 0x2560DCu;
            goto label_2560dc;
        }
    }
    ctx->pc = 0x2560B4u;
label_2560b4:
    // 0x2560b4: 0x40840000  mtc0        $a0, Index
    ctx->pc = 0x2560b4u;
    ctx->cop0_index = GPR_U32(ctx, 4) & 0x3F;
label_2560b8:
    // 0x2560b8: 0x40852800  mtc0        $a1, PageMask
    ctx->pc = 0x2560b8u;
    ctx->cop0_pagemask = GPR_U32(ctx, 5) & 0x01FFE000;
label_2560bc:
    // 0x2560bc: 0x40865000  mtc0        $a2, EntryHi
    ctx->pc = 0x2560bcu;
    ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
label_2560c0:
    // 0x2560c0: 0x40871000  mtc0        $a3, EntryLo0
    ctx->pc = 0x2560c0u;
    ctx->cop0_entrylo0 = GPR_U32(ctx, 7) & 0x3FFFFFFF;
label_2560c4:
    // 0x2560c4: 0x40881800  mtc0        $t0, EntryLo1
    ctx->pc = 0x2560c4u;
    ctx->cop0_entrylo1 = GPR_U32(ctx, 8) & 0x3FFFFFFF;
label_2560c8:
    // 0x2560c8: 0x40f  sync.p
    ctx->pc = 0x2560c8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2560cc:
    // 0x2560cc: 0x42000002  tlbwi
    ctx->pc = 0x2560ccu;
    runtime->handleTLBWI(rdram, ctx);
label_2560d0:
    // 0x2560d0: 0x40f  sync.p
    ctx->pc = 0x2560d0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2560d4:
    // 0x2560d4: 0x3e00008  jr          $ra
label_2560d8:
    if (ctx->pc == 0x2560D8u) {
        ctx->pc = 0x2560D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560D4u;
        // 0x2560d8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560DCu;
        goto label_2560dc;
    }
    ctx->pc = 0x2560D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2560D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560D4u;
        // 0x2560d8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2560D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2560DCu;
label_2560dc:
    // 0x2560dc: 0x3e00008  jr          $ra
label_2560e0:
    if (ctx->pc == 0x2560E0u) {
        ctx->pc = 0x2560E4u;
        goto label_2560e4;
    }
    ctx->pc = 0x2560DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2560DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2560E4u;
label_2560e4:
    // 0x2560e4: 0x0  nop
    ctx->pc = 0x2560e4u;
    // NOP
label_2560e8:
    // 0x2560e8: 0x2c820030  sltiu       $v0, $a0, 0x30
    ctx->pc = 0x2560e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
label_2560ec:
    // 0x2560ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2560f0:
    if (ctx->pc == 0x2560F0u) {
        ctx->pc = 0x2560F4u;
        goto label_2560f4;
    }
    ctx->pc = 0x2560ECu;
    {
        const bool branch_taken_0x2560ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2560ec) {
            ctx->pc = 0x2560FCu;
            goto label_2560fc;
        }
    }
    ctx->pc = 0x2560F4u;
label_2560f4:
    // 0x2560f4: 0x3e00008  jr          $ra
label_2560f8:
    if (ctx->pc == 0x2560F8u) {
        ctx->pc = 0x2560F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560F4u;
        // 0x2560f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2560FCu;
        goto label_2560fc;
    }
    ctx->pc = 0x2560F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2560F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560F4u;
        // 0x2560f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2560F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2560FCu;
label_2560fc:
    // 0x2560fc: 0x40840000  mtc0        $a0, Index
    ctx->pc = 0x2560fcu;
    ctx->cop0_index = GPR_U32(ctx, 4) & 0x3F;
label_256100:
    // 0x256100: 0x40f  sync.p
    ctx->pc = 0x256100u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_256104:
    // 0x256104: 0x42000001  tlbr
    ctx->pc = 0x256104u;
    runtime->handleTLBR(rdram, ctx);
label_256108:
    // 0x256108: 0x40f  sync.p
    ctx->pc = 0x256108u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25610c:
    // 0x25610c: 0x40022800  mfc0        $v0, PageMask
    ctx->pc = 0x25610cu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_pagemask);
label_256110:
    // 0x256110: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x256110u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_256114:
    // 0x256114: 0x40035000  mfc0        $v1, EntryHi
    ctx->pc = 0x256114u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entryhi);
label_256118:
    // 0x256118: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x256118u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_25611c:
    // 0x25611c: 0x40021000  mfc0        $v0, EntryLo0
    ctx->pc = 0x25611cu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_entrylo0);
label_256120:
    // 0x256120: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x256120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_256124:
    // 0x256124: 0x40031800  mfc0        $v1, EntryLo1
    ctx->pc = 0x256124u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entrylo1);
label_256128:
    // 0x256128: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x256128u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_25612c:
    // 0x25612c: 0x3e00008  jr          $ra
label_256130:
    if (ctx->pc == 0x256130u) {
        ctx->pc = 0x256130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25612Cu;
        // 0x256130: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256134u;
        goto label_256134;
    }
    ctx->pc = 0x25612Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25612Cu;
        // 0x256130: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25612Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256134u;
label_256134:
    // 0x256134: 0x0  nop
    ctx->pc = 0x256134u;
    // NOP
label_256138:
    // 0x256138: 0x40845000  mtc0        $a0, EntryHi
    ctx->pc = 0x256138u;
    ctx->cop0_entryhi = GPR_U32(ctx, 4) & 0xC00000FF;
label_25613c:
    // 0x25613c: 0x40f  sync.p
    ctx->pc = 0x25613cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_256140:
    // 0x256140: 0x42000008  tlbp
    ctx->pc = 0x256140u;
    runtime->handleTLBP(rdram, ctx);
label_256144:
    // 0x256144: 0x40f  sync.p
    ctx->pc = 0x256144u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_256148:
    // 0x256148: 0x40040000  mfc0        $a0, Index
    ctx->pc = 0x256148u;
    SET_GPR_S32(ctx, 4, (int32_t)ctx->cop0_index);
label_25614c:
    // 0x25614c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_256150:
    if (ctx->pc == 0x256150u) {
        ctx->pc = 0x256154u;
        goto label_256154;
    }
    ctx->pc = 0x25614Cu;
    {
        const bool branch_taken_0x25614c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x25614c) {
            ctx->pc = 0x25615Cu;
            goto label_25615c;
        }
    }
    ctx->pc = 0x256154u;
label_256154:
    // 0x256154: 0x10000009  b           . + 4 + (0x9 << 2)
label_256158:
    if (ctx->pc == 0x256158u) {
        ctx->pc = 0x256158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256154u;
        // 0x256158: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25615Cu;
        goto label_25615c;
    }
    ctx->pc = 0x256154u;
    {
        const bool branch_taken_0x256154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256154u;
        // 0x256158: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256154) {
            ctx->pc = 0x25617Cu;
            goto label_25617c;
        }
    }
    ctx->pc = 0x25615Cu;
label_25615c:
    // 0x25615c: 0x42000001  tlbr
    ctx->pc = 0x25615cu;
    runtime->handleTLBR(rdram, ctx);
label_256160:
    // 0x256160: 0x40f  sync.p
    ctx->pc = 0x256160u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_256164:
    // 0x256164: 0x40022800  mfc0        $v0, PageMask
    ctx->pc = 0x256164u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_pagemask);
label_256168:
    // 0x256168: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x256168u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_25616c:
    // 0x25616c: 0x40031000  mfc0        $v1, EntryLo0
    ctx->pc = 0x25616cu;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_entrylo0);
label_256170:
    // 0x256170: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x256170u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_256174:
    // 0x256174: 0x40021800  mfc0        $v0, EntryLo1
    ctx->pc = 0x256174u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_entrylo1);
label_256178:
    // 0x256178: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x256178u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_25617c:
    // 0x25617c: 0x3e00008  jr          $ra
label_256180:
    if (ctx->pc == 0x256180u) {
        ctx->pc = 0x256180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25617Cu;
        // 0x256180: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256184u;
        goto label_256184;
    }
    ctx->pc = 0x25617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25617Cu;
        // 0x256180: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25617Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256184u;
label_256184:
    // 0x256184: 0x0  nop
    ctx->pc = 0x256184u;
    // NOP
label_256188:
    // 0x256188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x256188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_25618c:
    // 0x25618c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25618cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_256190:
    // 0x256190: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x256190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256194:
    // 0x256194: 0x32020fff  andi        $v0, $s0, 0xFFF
    ctx->pc = 0x256194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4095);
label_256198:
    // 0x256198: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_25619c:
    if (ctx->pc == 0x25619Cu) {
        ctx->pc = 0x25619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256198u;
        // 0x25619c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561A0u;
        goto label_2561a0;
    }
    ctx->pc = 0x256198u;
    {
        const bool branch_taken_0x256198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256198u;
        // 0x25619c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256198) {
            ctx->pc = 0x2561B8u;
            goto label_2561b8;
        }
    }
    ctx->pc = 0x2561A0u;
label_2561a0:
    // 0x2561a0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x2561a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_2561a4:
    // 0x2561a4: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x2561a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2561a8:
    // 0x2561a8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2561a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_2561ac:
    // 0x2561ac: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2561acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_2561b0:
    // 0x2561b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2561b4:
    if (ctx->pc == 0x2561B4u) {
        ctx->pc = 0x2561B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561B0u;
        // 0x2561b4: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561B8u;
        goto label_2561b8;
    }
    ctx->pc = 0x2561B0u;
    {
        const bool branch_taken_0x2561b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2561B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561B0u;
        // 0x2561b4: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2561b0) {
            ctx->pc = 0x2561C0u;
            goto label_2561c0;
        }
    }
    ctx->pc = 0x2561B8u;
label_2561b8:
    // 0x2561b8: 0x1000003b  b           . + 4 + (0x3B << 2)
label_2561bc:
    if (ctx->pc == 0x2561BCu) {
        ctx->pc = 0x2561BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561B8u;
        // 0x2561bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561C0u;
        goto label_2561c0;
    }
    ctx->pc = 0x2561B8u;
    {
        const bool branch_taken_0x2561b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2561BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561B8u;
        // 0x2561bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2561b8) {
            ctx->pc = 0x2562A8u;
            goto label_2562a8;
        }
    }
    ctx->pc = 0x2561C0u;
label_2561c0:
    // 0x2561c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2561c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2561c4:
    // 0x2561c4: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x2561c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_2561c8:
    // 0x2561c8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2561c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_2561cc:
    // 0x2561cc: 0xc01d456  jal         func_075158
label_2561d0:
    if (ctx->pc == 0x2561D0u) {
        ctx->pc = 0x2561D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561CCu;
        // 0x2561d0: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561D4u;
        goto label_2561d4;
    }
    ctx->pc = 0x2561CCu;
    SET_GPR_U32(ctx, 31, 0x2561D4u);
    ctx->pc = 0x2561D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2561CCu;
    // 0x2561d0: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75158u, 0x2561CCu, 0x2561D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2561D4u;
label_2561d4:
    // 0x2561d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2561d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2561d8:
    // 0x2561d8: 0x4a10009  bgez        $a1, . + 4 + (0x9 << 2)
label_2561dc:
    if (ctx->pc == 0x2561DCu) {
        ctx->pc = 0x2561E0u;
        goto label_2561e0;
    }
    ctx->pc = 0x2561D8u;
    {
        const bool branch_taken_0x2561d8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2561d8) {
            ctx->pc = 0x256200u;
            goto label_256200;
        }
    }
    ctx->pc = 0x2561E0u;
label_2561e0:
    // 0x2561e0: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
label_2561e4:
    if (ctx->pc == 0x2561E4u) {
        ctx->pc = 0x2561E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561E0u;
        // 0x2561e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2561E8u;
        goto label_2561e8;
    }
    ctx->pc = 0x2561E0u;
    {
        const bool branch_taken_0x2561e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2561E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561E0u;
        // 0x2561e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2561e0) {
            ctx->pc = 0x2562A8u;
            goto label_2562a8;
        }
    }
    ctx->pc = 0x2561E8u;
label_2561e8:
    // 0x2561e8: 0x40053000  mfc0        $a1, Wired
    ctx->pc = 0x2561e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ctx->cop0_wired);
label_2561ec:
    // 0x2561ec: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x2561ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2561f0:
    // 0x2561f0: 0x40823000  mtc0        $v0, Wired
    ctx->pc = 0x2561f0u;
    ctx->cop0_wired = GPR_U32(ctx, 2) & 0x3F; ctx->cop0_random = 47;
label_2561f4:
    // 0x2561f4: 0x40f  sync.p
    ctx->pc = 0x2561f4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2561f8:
    // 0x2561f8: 0x10000013  b           . + 4 + (0x13 << 2)
label_2561fc:
    if (ctx->pc == 0x2561FCu) {
        ctx->pc = 0x256200u;
        goto label_256200;
    }
    ctx->pc = 0x2561F8u;
    {
        const bool branch_taken_0x2561f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2561f8) {
            ctx->pc = 0x256248u;
            goto label_256248;
        }
    }
    ctx->pc = 0x256200u;
label_256200:
    // 0x256200: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
label_256204:
    if (ctx->pc == 0x256204u) {
        ctx->pc = 0x256204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256200u;
        // 0x256204: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256208u;
        goto label_256208;
    }
    ctx->pc = 0x256200u;
    {
        const bool branch_taken_0x256200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x256204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256200u;
        // 0x256204: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256200) {
            ctx->pc = 0x256248u;
            goto label_256248;
        }
    }
    ctx->pc = 0x256208u;
label_256208:
    // 0x256208: 0x3c03e001  lui         $v1, 0xE001
    ctx->pc = 0x256208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57345 << 16));
label_25620c:
    // 0x25620c: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x25620cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
label_256210:
    // 0x256210: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x256210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_256214:
    // 0x256214: 0x40023000  mfc0        $v0, Wired
    ctx->pc = 0x256214u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_wired);
label_256218:
    // 0x256218: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x256218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25621c:
    // 0x25621c: 0x40823000  mtc0        $v0, Wired
    ctx->pc = 0x25621cu;
    ctx->cop0_wired = GPR_U32(ctx, 2) & 0x3F; ctx->cop0_random = 47;
label_256220:
    // 0x256220: 0x40850000  mtc0        $a1, Index
    ctx->pc = 0x256220u;
    ctx->cop0_index = GPR_U32(ctx, 5) & 0x3F;
label_256224:
    // 0x256224: 0x40802800  mtc0        $zero, PageMask
    ctx->pc = 0x256224u;
    ctx->cop0_pagemask = GPR_U32(ctx, 0) & 0x01FFE000;
label_256228:
    // 0x256228: 0x40865000  mtc0        $a2, EntryHi
    ctx->pc = 0x256228u;
    ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
label_25622c:
    // 0x25622c: 0x40801000  mtc0        $zero, EntryLo0
    ctx->pc = 0x25622cu;
    ctx->cop0_entrylo0 = GPR_U32(ctx, 0) & 0x3FFFFFFF;
label_256230:
    // 0x256230: 0x40801800  mtc0        $zero, EntryLo1
    ctx->pc = 0x256230u;
    ctx->cop0_entrylo1 = GPR_U32(ctx, 0) & 0x3FFFFFFF;
label_256234:
    // 0x256234: 0x40f  sync.p
    ctx->pc = 0x256234u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_256238:
    // 0x256238: 0x42000002  tlbwi
    ctx->pc = 0x256238u;
    runtime->handleTLBWI(rdram, ctx);
label_25623c:
    // 0x25623c: 0x40f  sync.p
    ctx->pc = 0x25623cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_256240:
    // 0x256240: 0x10000019  b           . + 4 + (0x19 << 2)
label_256244:
    if (ctx->pc == 0x256244u) {
        ctx->pc = 0x256244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256240u;
        // 0x256244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256248u;
        goto label_256248;
    }
    ctx->pc = 0x256240u;
    {
        const bool branch_taken_0x256240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256240u;
        // 0x256244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256240) {
            ctx->pc = 0x2562A8u;
            goto label_2562a8;
        }
    }
    ctx->pc = 0x256248u;
label_256248:
    // 0x256248: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x256248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_25624c:
    // 0x25624c: 0x26041000  addiu       $a0, $s0, 0x1000
    ctx->pc = 0x25624cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4096));
label_256250:
    // 0x256250: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x256250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_256254:
    // 0x256254: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x256254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
label_256258:
    // 0x256258: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x256258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_25625c:
    // 0x25625c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25625cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_256260:
    // 0x256260: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x256260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_256264:
    // 0x256264: 0x42182  srl         $a0, $a0, 6
    ctx->pc = 0x256264u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
label_256268:
    // 0x256268: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x256268u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
label_25626c:
    // 0x25626c: 0x3484001f  ori         $a0, $a0, 0x1F
    ctx->pc = 0x25626cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)31);
label_256270:
    // 0x256270: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x256270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
label_256274:
    // 0x256274: 0x34c64000  ori         $a2, $a2, 0x4000
    ctx->pc = 0x256274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16384);
label_256278:
    // 0x256278: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x256278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_25627c:
    // 0x25627c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x25627cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_256280:
    // 0x256280: 0x40850000  mtc0        $a1, Index
    ctx->pc = 0x256280u;
    ctx->cop0_index = GPR_U32(ctx, 5) & 0x3F;
label_256284:
    // 0x256284: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x256284u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_256288:
    // 0x256288: 0x40832800  mtc0        $v1, PageMask
    ctx->pc = 0x256288u;
    ctx->cop0_pagemask = GPR_U32(ctx, 3) & 0x01FFE000;
label_25628c:
    // 0x25628c: 0x40865000  mtc0        $a2, EntryHi
    ctx->pc = 0x25628cu;
    ctx->cop0_entryhi = GPR_U32(ctx, 6) & 0xC00000FF;
label_256290:
    // 0x256290: 0x40821000  mtc0        $v0, EntryLo0
    ctx->pc = 0x256290u;
    ctx->cop0_entrylo0 = GPR_U32(ctx, 2) & 0x3FFFFFFF;
label_256294:
    // 0x256294: 0x40841800  mtc0        $a0, EntryLo1
    ctx->pc = 0x256294u;
    ctx->cop0_entrylo1 = GPR_U32(ctx, 4) & 0x3FFFFFFF;
label_256298:
    // 0x256298: 0x40f  sync.p
    ctx->pc = 0x256298u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_25629c:
    // 0x25629c: 0x42000002  tlbwi
    ctx->pc = 0x25629cu;
    runtime->handleTLBWI(rdram, ctx);
label_2562a0:
    // 0x2562a0: 0x40f  sync.p
    ctx->pc = 0x2562a0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_2562a4:
    // 0x2562a4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2562a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2562a8:
    // 0x2562a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2562a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2562ac:
    // 0x2562ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2562acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2562b0:
    // 0x2562b0: 0x3e00008  jr          $ra
label_2562b4:
    if (ctx->pc == 0x2562B4u) {
        ctx->pc = 0x2562B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562B0u;
        // 0x2562b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2562B8u;
        goto label_2562b8;
    }
    ctx->pc = 0x2562B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2562B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562B0u;
        // 0x2562b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2562B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2562B8u;
label_2562b8:
    // 0x2562b8: 0x0  nop
    ctx->pc = 0x2562b8u;
    // NOP
label_2562bc:
    // 0x2562bc: 0x0  nop
    ctx->pc = 0x2562bcu;
    // NOP
label_2562c0:
    // 0x2562c0: 0x0  nop
    ctx->pc = 0x2562c0u;
    // NOP
label_2562c4:
    // 0x2562c4: 0x0  nop
    ctx->pc = 0x2562c4u;
    // NOP
label_2562c8:
    // 0x2562c8: 0x0  nop
    ctx->pc = 0x2562c8u;
    // NOP
label_2562cc:
    // 0x2562cc: 0x0  nop
    ctx->pc = 0x2562ccu;
    // NOP
label_2562d0:
    // 0x2562d0: 0x0  nop
    ctx->pc = 0x2562d0u;
    // NOP
label_2562d4:
    // 0x2562d4: 0x0  nop
    ctx->pc = 0x2562d4u;
    // NOP
label_2562d8:
    // 0x2562d8: 0x0  nop
    ctx->pc = 0x2562d8u;
    // NOP
label_2562dc:
    // 0x2562dc: 0x0  nop
    ctx->pc = 0x2562dcu;
    // NOP
label_2562e0:
    // 0x2562e0: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2562e0u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x2562E0 raw=0x00000055");
label_2562e4:
    // 0x2562e4: 0x80075038  lb          $a3, 0x5038($zero)
    ctx->pc = 0x2562e4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5038u));
label_2562e8:
    // 0x2562e8: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2562e8u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_2562ec:
    // 0x2562ec: 0x800750c8  lb          $a3, 0x50C8($zero)
    ctx->pc = 0x2562ecu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x50C8u));
label_2562f0:
    // 0x2562f0: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2562f0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_2562f4:
    // 0x2562f4: 0x80075108  lb          $a3, 0x5108($zero)
    ctx->pc = 0x2562f4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5108u));
label_2562f8:
    // 0x2562f8: 0x58  .word       0x00000058                   # mult        $zero, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2562f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2562fc:
    // 0x2562fc: 0x80075158  lb          $a3, 0x5158($zero)
    ctx->pc = 0x2562fcu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5158u));
label_256300:
    // 0x256300: 0x59  .word       0x00000059                   # multu       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256300u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_256304:
    // 0x256304: 0x800751a8  lb          $a3, 0x51A8($zero)
    ctx->pc = 0x256304u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x51A8u));
label_256308:
    // 0x256308: 0x3  sra         $zero, $zero, 0
    ctx->pc = 0x256308u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 0));
label_25630c:
    // 0x25630c: 0x80075330  lb          $a3, 0x5330($zero)
    ctx->pc = 0x25630cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5330u));
label_256310:
    // 0x256310: 0x0  nop
    ctx->pc = 0x256310u;
    // NOP
label_256314:
    // 0x256314: 0x0  nop
    ctx->pc = 0x256314u;
    // NOP
label_256318:
    // 0x256318: 0x0  nop
    ctx->pc = 0x256318u;
    // NOP
label_25631c:
    // 0x25631c: 0x0  nop
    ctx->pc = 0x25631cu;
    // NOP
label_256320:
    // 0x256320: 0x0  nop
    ctx->pc = 0x256320u;
    // NOP
label_256324:
    // 0x256324: 0x0  nop
    ctx->pc = 0x256324u;
    // NOP
label_256328:
    // 0x256328: 0x0  nop
    ctx->pc = 0x256328u;
    // NOP
label_25632c:
    // 0x25632c: 0x0  nop
    ctx->pc = 0x25632cu;
    // NOP
label_256330:
    // 0x256330: 0x0  nop
    ctx->pc = 0x256330u;
    // NOP
label_256334:
    // 0x256334: 0x0  nop
    ctx->pc = 0x256334u;
    // NOP
label_256338:
    // 0x256338: 0x0  nop
    ctx->pc = 0x256338u;
    // NOP
label_25633c:
    // 0x25633c: 0x0  nop
    ctx->pc = 0x25633cu;
    // NOP
label_256340:
    // 0x256340: 0x0  nop
    ctx->pc = 0x256340u;
    // NOP
label_256344:
    // 0x256344: 0x0  nop
    ctx->pc = 0x256344u;
    // NOP
label_256348:
    // 0x256348: 0x0  nop
    ctx->pc = 0x256348u;
    // NOP
label_25634c:
    // 0x25634c: 0x0  nop
    ctx->pc = 0x25634cu;
    // NOP
label_256350:
    // 0x256350: 0x0  nop
    ctx->pc = 0x256350u;
    // NOP
label_256354:
    // 0x256354: 0x0  nop
    ctx->pc = 0x256354u;
    // NOP
label_256358:
    // 0x256358: 0x0  nop
    ctx->pc = 0x256358u;
    // NOP
label_25635c:
    // 0x25635c: 0x0  nop
    ctx->pc = 0x25635cu;
    // NOP
label_256360:
    // 0x256360: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256360u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_256364:
    // 0x256364: 0x10a148  .word       0x0010A148                   # jr          $zero # 0010A140 <InstrIdType: CPU_SPECIAL>
label_256368:
    if (ctx->pc == 0x256368u) {
        ctx->pc = 0x256368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256364u;
        // 0x256368: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x25636Cu;
        goto label_25636c;
    }
    ctx->pc = 0x256364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = 0x256368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256364u;
        // 0x256368: 0x5b  .word       0x0000005B                   # divu        $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 0); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 0) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,0); } }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256364u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25636Cu;
label_25636c:
    // 0x25636c: 0x80075000  lb          $a3, 0x5000($zero)
    ctx->pc = 0x25636cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x5000u));
label_256370:
    // 0x256370: 0x54  .word       0x00000054                   # dsllv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256370u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) << (GPR_U32(ctx, 0) & 0x3F));
label_256374:
    // 0x256374: 0x10a6c0  sll         $s4, $s0, 27
    ctx->pc = 0x256374u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 27));
label_256378:
    // 0x256378: 0x55  .word       0x00000055                   # INVALID     $zero, $zero, 0x55 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256378u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x256378 raw=0x00000055");
label_25637c:
    // 0x25637c: 0x0  nop
    ctx->pc = 0x25637cu;
    // NOP
label_256380:
    // 0x256380: 0x56  .word       0x00000056                   # dsrlv       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256380u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_256384:
    // 0x256384: 0x0  nop
    ctx->pc = 0x256384u;
    // NOP
label_256388:
    // 0x256388: 0x57  .word       0x00000057                   # dsrav       $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256388u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25638c:
    // 0x25638c: 0x0  nop
    ctx->pc = 0x25638cu;
    // NOP
label_256390:
    // 0x256390: 0x58  .word       0x00000058                   # mult        $zero, $zero, $zero # 00000040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x256390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_256394:
    // 0x256394: 0x0  nop
    ctx->pc = 0x256394u;
    // NOP
label_256398:
    // 0x256398: 0x59  .word       0x00000059                   # multu       $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256398u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 0) * (uint64_t)GPR_U32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_25639c:
    // 0x25639c: 0x0  nop
    ctx->pc = 0x25639cu;
    // NOP
label_2563a0:
    // 0x2563a0: 0x0  nop
    ctx->pc = 0x2563a0u;
    // NOP
label_2563a4:
    // 0x2563a4: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x2563a4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
label_2563a8:
    // 0x2563a8: 0x80000007  lb          $zero, 0x7($zero)
    ctx->pc = 0x2563a8u;
    SET_GPR_S32(ctx, 0, (int8_t)FAST_READ8(0x7u));
label_2563ac:
    // 0x2563ac: 0x7  srav        $zero, $zero, $zero
    ctx->pc = 0x2563acu;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
label_2563b0:
    // 0x2563b0: 0x6000  sll         $t4, $zero, 0
    ctx->pc = 0x2563b0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 0), 0));
label_2563b4:
    // 0x2563b4: 0xffff8000  sd          $ra, -0x8000($ra)
    ctx->pc = 0x2563b4u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294934528), GPR_U64(ctx, 31));
label_2563b8:
    // 0x2563b8: 0x1e1f  .word       0x00001E1F                   # ddivu       $v1, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2563b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2563B8 raw=0x00001E1F");
label_2563bc:
    // 0x2563bc: 0x1f1f  .word       0x00001F1F                   # ddivu       $v1, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2563bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2563BC raw=0x00001F1F");
label_2563c0:
    // 0x2563c0: 0x0  nop
    ctx->pc = 0x2563c0u;
    // NOP
label_2563c4:
    // 0x2563c4: 0x10000000  b           . + 4 + (0x0 << 2)
label_2563c8:
    if (ctx->pc == 0x2563C8u) {
        ctx->pc = 0x2563C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563C4u;
        // 0x2563c8: 0x400017  dsrav       $zero, $zero, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563CCu;
        goto label_2563cc;
    }
    ctx->pc = 0x2563C4u;
    {
        const bool branch_taken_0x2563c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2563C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563C4u;
        // 0x2563c8: 0x400017  dsrav       $zero, $zero, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2563c4) {
            ctx->pc = 0x2563C8u;
            goto label_2563c8;
        }
    }
    ctx->pc = 0x2563CCu;
label_2563cc:
    // 0x2563cc: 0x400053  .word       0x00400053                   # mtlo        $v0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2563ccu;
    ctx->lo = GPR_U64(ctx, 2);
label_2563d0:
    // 0x2563d0: 0x0  nop
    ctx->pc = 0x2563d0u;
    // NOP
label_2563d4:
    // 0x2563d4: 0x10002000  b           . + 4 + (0x2000 << 2)
label_2563d8:
    if (ctx->pc == 0x2563D8u) {
        ctx->pc = 0x2563D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563D4u;
        // 0x2563d8: 0x400097  .word       0x00400097                   # dsrav       $zero, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563DCu;
        goto label_2563dc;
    }
    ctx->pc = 0x2563D4u;
    {
        const bool branch_taken_0x2563d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2563D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563D4u;
        // 0x2563d8: 0x400097  .word       0x00400097                   # dsrav       $zero, $zero, $v0 # 00000080 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2563d4) {
            ctx->pc = 0x25E3D8u;
            return;
        }
    }
    ctx->pc = 0x2563DCu;
label_2563dc:
    // 0x2563dc: 0x4000d7  .word       0x004000D7                   # dsrav       $zero, $zero, $v0 # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2563dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_2563e0:
    // 0x2563e0: 0x0  nop
    ctx->pc = 0x2563e0u;
    // NOP
label_2563e4:
    // 0x2563e4: 0x10004000  b           . + 4 + (0x4000 << 2)
label_2563e8:
    if (ctx->pc == 0x2563E8u) {
        ctx->pc = 0x2563E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563E4u;
        // 0x2563e8: 0x400117  .word       0x00400117                   # dsrav       $zero, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563ECu;
        goto label_2563ec;
    }
    ctx->pc = 0x2563E4u;
    {
        const bool branch_taken_0x2563e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2563E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563E4u;
        // 0x2563e8: 0x400117  .word       0x00400117                   # dsrav       $zero, $zero, $v0 # 00000100 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2563e4) {
            ctx->pc = 0x2663E8u;
            return;
        }
    }
    ctx->pc = 0x2563ECu;
label_2563ec:
    // 0x2563ec: 0x400157  .word       0x00400157                   # dsrav       $zero, $zero, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2563ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_2563f0:
    // 0x2563f0: 0x0  nop
    ctx->pc = 0x2563f0u;
    // NOP
label_2563f4:
    // 0x2563f4: 0x10006000  b           . + 4 + (0x6000 << 2)
label_2563f8:
    if (ctx->pc == 0x2563F8u) {
        ctx->pc = 0x2563F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563F4u;
        // 0x2563f8: 0x400197  .word       0x00400197                   # dsrav       $zero, $zero, $v0 # 00000180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2563FCu;
        goto label_2563fc;
    }
    ctx->pc = 0x2563F4u;
    {
        const bool branch_taken_0x2563f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2563F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563F4u;
        // 0x2563f8: 0x400197  .word       0x00400197                   # dsrav       $zero, $zero, $v0 # 00000180 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2563f4) {
            ctx->pc = 0x26E3F8u;
            return;
        }
    }
    ctx->pc = 0x2563FCu;
label_2563fc:
    // 0x2563fc: 0x4001d7  .word       0x004001D7                   # dsrav       $zero, $zero, $v0 # 000001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2563fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_256400:
    // 0x256400: 0x0  nop
    ctx->pc = 0x256400u;
    // NOP
label_256404:
    // 0x256404: 0x10008000  b           . + 4 + (-0x8000 << 2)
label_256408:
    if (ctx->pc == 0x256408u) {
        ctx->pc = 0x256408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256404u;
        // 0x256408: 0x400217  .word       0x00400217                   # dsrav       $zero, $zero, $v0 # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25640Cu;
        goto label_25640c;
    }
    ctx->pc = 0x256404u;
    {
        const bool branch_taken_0x256404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256404u;
        // 0x256408: 0x400217  .word       0x00400217                   # dsrav       $zero, $zero, $v0 # 00000200 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256404) {
            ctx->pc = 0x236408u;
            return;
        }
    }
    ctx->pc = 0x25640Cu;
label_25640c:
    // 0x25640c: 0x400257  .word       0x00400257                   # dsrav       $zero, $zero, $v0 # 00000240 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25640cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_256410:
    // 0x256410: 0x0  nop
    ctx->pc = 0x256410u;
    // NOP
label_256414:
    // 0x256414: 0x1000a000  b           . + 4 + (-0x6000 << 2)
label_256418:
    if (ctx->pc == 0x256418u) {
        ctx->pc = 0x256418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256414u;
        // 0x256418: 0x400297  .word       0x00400297                   # dsrav       $zero, $zero, $v0 # 00000280 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25641Cu;
        goto label_25641c;
    }
    ctx->pc = 0x256414u;
    {
        const bool branch_taken_0x256414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256414u;
        // 0x256418: 0x400297  .word       0x00400297                   # dsrav       $zero, $zero, $v0 # 00000280 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256414) {
            ctx->pc = 0x23E418u;
            return;
        }
    }
    ctx->pc = 0x25641Cu;
label_25641c:
    // 0x25641c: 0x4002d7  .word       0x004002D7                   # dsrav       $zero, $zero, $v0 # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25641cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_256420:
    // 0x256420: 0x0  nop
    ctx->pc = 0x256420u;
    // NOP
label_256424:
    // 0x256424: 0x1000c000  b           . + 4 + (-0x4000 << 2)
label_256428:
    if (ctx->pc == 0x256428u) {
        ctx->pc = 0x256428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256424u;
        // 0x256428: 0x400313  .word       0x00400313                   # mtlo        $v0 # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->lo = GPR_U64(ctx, 2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25642Cu;
        goto label_25642c;
    }
    ctx->pc = 0x256424u;
    {
        const bool branch_taken_0x256424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256424u;
        // 0x256428: 0x400313  .word       0x00400313                   # mtlo        $v0 # 00000300 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        ctx->lo = GPR_U64(ctx, 2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256424) {
            ctx->pc = 0x246428u;
            return;
        }
    }
    ctx->pc = 0x25642Cu;
label_25642c:
    // 0x25642c: 0x400357  .word       0x00400357                   # dsrav       $zero, $zero, $v0 # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25642cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_256430:
    // 0x256430: 0x0  nop
    ctx->pc = 0x256430u;
    // NOP
label_256434:
    // 0x256434: 0x1000e000  b           . + 4 + (-0x2000 << 2)
label_256438:
    if (ctx->pc == 0x256438u) {
        ctx->pc = 0x256438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256434u;
        // 0x256438: 0x400397  .word       0x00400397                   # dsrav       $zero, $zero, $v0 # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25643Cu;
        goto label_25643c;
    }
    ctx->pc = 0x256434u;
    {
        const bool branch_taken_0x256434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256434u;
        // 0x256438: 0x400397  .word       0x00400397                   # dsrav       $zero, $zero, $v0 # 00000380 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256434) {
            ctx->pc = 0x24E438u;
            return;
        }
    }
    ctx->pc = 0x25643Cu;
label_25643c:
    // 0x25643c: 0x4003d7  .word       0x004003D7                   # dsrav       $zero, $zero, $v0 # 000003C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25643cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 2) & 0x3F));
label_256440:
    // 0x256440: 0x1e000  sll         $gp, $at, 0
    ctx->pc = 0x256440u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_256444:
    // 0x256444: 0x11000000  beqz        $t0, . + 4 + (0x0 << 2)
label_256448:
    if (ctx->pc == 0x256448u) {
        ctx->pc = 0x256448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256444u;
        // 0x256448: 0x440017  dsrav       $zero, $a0, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25644Cu;
        goto label_25644c;
    }
    ctx->pc = 0x256444u;
    {
        const bool branch_taken_0x256444 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x256448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256444u;
        // 0x256448: 0x440017  dsrav       $zero, $a0, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256444) {
            ctx->pc = 0x256448u;
            goto label_256448;
        }
    }
    ctx->pc = 0x25644Cu;
label_25644c:
    // 0x25644c: 0x440415  .word       0x00440415                   # INVALID     $v0, $a0, 0x415 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25644cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25644C raw=0x00440415");
label_256450:
    // 0x256450: 0x1e000  sll         $gp, $at, 0
    ctx->pc = 0x256450u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 1), 0));
label_256454:
    // 0x256454: 0x12000000  beqz        $s0, . + 4 + (0x0 << 2)
label_256458:
    if (ctx->pc == 0x256458u) {
        ctx->pc = 0x256458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256454u;
        // 0x256458: 0x480017  dsrav       $zero, $t0, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 8) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25645Cu;
        goto label_25645c;
    }
    ctx->pc = 0x256454u;
    {
        const bool branch_taken_0x256454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x256458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256454u;
        // 0x256458: 0x480017  dsrav       $zero, $t0, $v0 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 8) >> (GPR_U32(ctx, 2) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256454) {
            ctx->pc = 0x256458u;
            goto label_256458;
        }
    }
    ctx->pc = 0x25645Cu;
label_25645c:
    // 0x25645c: 0x480415  .word       0x00480415                   # INVALID     $v0, $t0, 0x415 # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25645cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x15 at 0x25645C raw=0x00480415");
label_256460:
    // 0x256460: 0x1ffe000  .word       0x01FFE000                   # sll         $gp, $ra, 0 # 01E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256460u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_256464:
    // 0x256464: 0x1e000000  bgtz        $s0, . + 4 + (0x0 << 2)
label_256468:
    if (ctx->pc == 0x256468u) {
        ctx->pc = 0x256468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256464u;
        // 0x256468: 0x780017  dsrav       $zero, $t8, $v1 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25646Cu;
        goto label_25646c;
    }
    ctx->pc = 0x256464u;
    {
        const bool branch_taken_0x256464 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x256468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256464u;
        // 0x256468: 0x780017  dsrav       $zero, $t8, $v1 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 24) >> (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256464) {
            ctx->pc = 0x256468u;
            goto label_256468;
        }
    }
    ctx->pc = 0x25646Cu;
label_25646c:
    // 0x25646c: 0x7c0017  dsrav       $zero, $gp, $v1
    ctx->pc = 0x25646cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 28) >> (GPR_U32(ctx, 3) & 0x3F));
label_256470:
    // 0x256470: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x256470u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_256474:
    // 0x256474: 0x80000  sll         $zero, $t0, 0
    ctx->pc = 0x256474u;
    
label_256478:
    // 0x256478: 0x201f  ddivu       $a0, $zero, $zero
    ctx->pc = 0x256478u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x256478 raw=0x0000201F");
label_25647c:
    // 0x25647c: 0x301f  ddivu       $a2, $zero, $zero
    ctx->pc = 0x25647cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25647C raw=0x0000301F");
label_256480:
    // 0x256480: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x256480u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_256484:
    // 0x256484: 0x100000  sll         $zero, $s0, 0
    ctx->pc = 0x256484u;
    
label_256488:
    // 0x256488: 0x401f  ddivu       $t0, $zero, $zero
    ctx->pc = 0x256488u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x256488 raw=0x0000401F");
label_25648c:
    // 0x25648c: 0x501f  ddivu       $t2, $zero, $zero
    ctx->pc = 0x25648cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25648C raw=0x0000501F");
label_256490:
    // 0x256490: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x256490u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_256494:
    // 0x256494: 0x180000  sll         $zero, $t8, 0
    ctx->pc = 0x256494u;
    
label_256498:
    // 0x256498: 0x601f  ddivu       $t4, $zero, $zero
    ctx->pc = 0x256498u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x256498 raw=0x0000601F");
label_25649c:
    // 0x25649c: 0x701f  ddivu       $t6, $zero, $zero
    ctx->pc = 0x25649cu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x25649C raw=0x0000701F");
label_2564a0:
    // 0x2564a0: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x2564a0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2564a4:
    // 0x2564a4: 0x200000  .word       0x00200000                   # sll         $zero, $zero, 0 # 00200000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564a4u;
    // NOP
label_2564a8:
    // 0x2564a8: 0x801f  ddivu       $s0, $zero, $zero
    ctx->pc = 0x2564a8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564A8 raw=0x0000801F");
label_2564ac:
    // 0x2564ac: 0xc01f  ddivu       $t8, $zero, $zero
    ctx->pc = 0x2564acu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564AC raw=0x0000C01F");
label_2564b0:
    // 0x2564b0: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x2564b0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2564b4:
    // 0x2564b4: 0x400000  .word       0x00400000                   # sll         $zero, $zero, 0 # 00400000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564b4u;
    // NOP
label_2564b8:
    // 0x2564b8: 0x1001f  ddivu       $zero, $zero, $at
    ctx->pc = 0x2564b8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564B8 raw=0x0001001F");
label_2564bc:
    // 0x2564bc: 0x1401f  ddivu       $t0, $zero, $at
    ctx->pc = 0x2564bcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564BC raw=0x0001401F");
label_2564c0:
    // 0x2564c0: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x2564c0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2564c4:
    // 0x2564c4: 0x600000  .word       0x00600000                   # sll         $zero, $zero, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564c4u;
    // NOP
label_2564c8:
    // 0x2564c8: 0x1801f  ddivu       $s0, $zero, $at
    ctx->pc = 0x2564c8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564C8 raw=0x0001801F");
label_2564cc:
    // 0x2564cc: 0x1c01f  ddivu       $t8, $zero, $at
    ctx->pc = 0x2564ccu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564CC raw=0x0001C01F");
label_2564d0:
    // 0x2564d0: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564d0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2564d4:
    // 0x2564d4: 0x800000  .word       0x00800000                   # sll         $zero, $zero, 0 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564d4u;
    // NOP
label_2564d8:
    // 0x2564d8: 0x2001f  ddivu       $zero, $zero, $v0
    ctx->pc = 0x2564d8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564D8 raw=0x0002001F");
label_2564dc:
    // 0x2564dc: 0x3001f  ddivu       $zero, $zero, $v1
    ctx->pc = 0x2564dcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564DC raw=0x0003001F");
label_2564e0:
    // 0x2564e0: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564e0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2564e4:
    // 0x2564e4: 0x1000000  .word       0x01000000                   # sll         $zero, $zero, 0 # 01000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564e4u;
    // NOP
label_2564e8:
    // 0x2564e8: 0x4001f  ddivu       $zero, $zero, $a0
    ctx->pc = 0x2564e8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564E8 raw=0x0004001F");
label_2564ec:
    // 0x2564ec: 0x5001f  ddivu       $zero, $zero, $a1
    ctx->pc = 0x2564ecu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564EC raw=0x0005001F");
label_2564f0:
    // 0x2564f0: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564f0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2564f4:
    // 0x2564f4: 0x1800000  .word       0x01800000                   # sll         $zero, $zero, 0 # 01800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2564f4u;
    // NOP
label_2564f8:
    // 0x2564f8: 0x6001f  ddivu       $zero, $zero, $a2
    ctx->pc = 0x2564f8u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564F8 raw=0x0006001F");
label_2564fc:
    // 0x2564fc: 0x7001f  ddivu       $zero, $zero, $a3
    ctx->pc = 0x2564fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1F at 0x2564FC raw=0x0007001F");
label_256500:
    // 0x256500: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x256500u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_256504:
    // 0x256504: 0x20080000  addi        $t0, $zero, 0x0
    ctx->pc = 0x256504u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_256508:
    // 0x256508: 0x2017  dsrav       $a0, $zero, $zero
    ctx->pc = 0x256508u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25650c:
    // 0x25650c: 0x3017  dsrav       $a2, $zero, $zero
    ctx->pc = 0x25650cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_256510:
    // 0x256510: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x256510u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_256514:
    // 0x256514: 0x20100000  addi        $s0, $zero, 0x0
    ctx->pc = 0x256514u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 16, (int32_t)tmp); }
label_256518:
    // 0x256518: 0x4017  dsrav       $t0, $zero, $zero
    ctx->pc = 0x256518u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25651c:
    // 0x25651c: 0x5017  dsrav       $t2, $zero, $zero
    ctx->pc = 0x25651cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_256520:
    // 0x256520: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x256520u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_256524:
    // 0x256524: 0x20180000  addi        $t8, $zero, 0x0
    ctx->pc = 0x256524u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)0, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 24, (int32_t)tmp); }
label_256528:
    // 0x256528: 0x6017  dsrav       $t4, $zero, $zero
    ctx->pc = 0x256528u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25652c:
    // 0x25652c: 0x7017  dsrav       $t6, $zero, $zero
    ctx->pc = 0x25652cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_256530:
    // 0x256530: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x256530u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_256534:
    // 0x256534: 0x20200000  addi        $zero, $at, 0x0
    ctx->pc = 0x256534u;
    // NOP (addi to $zero)
label_256538:
    // 0x256538: 0x8017  dsrav       $s0, $zero, $zero
    ctx->pc = 0x256538u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_25653c:
    // 0x25653c: 0xc017  dsrav       $t8, $zero, $zero
    ctx->pc = 0x25653cu;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
label_256540:
    // 0x256540: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x256540u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_256544:
    // 0x256544: 0x20400000  addi        $zero, $v0, 0x0
    ctx->pc = 0x256544u;
    // NOP (addi to $zero)
label_256548:
    // 0x256548: 0x10017  dsrav       $zero, $at, $zero
    ctx->pc = 0x256548u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_25654c:
    // 0x25654c: 0x14017  dsrav       $t0, $at, $zero
    ctx->pc = 0x25654cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_256550:
    // 0x256550: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x256550u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_256554:
    // 0x256554: 0x20600000  addi        $zero, $v1, 0x0
    ctx->pc = 0x256554u;
    // NOP (addi to $zero)
label_256558:
    // 0x256558: 0x18017  dsrav       $s0, $at, $zero
    ctx->pc = 0x256558u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_25655c:
    // 0x25655c: 0x1c017  dsrav       $t8, $at, $zero
    ctx->pc = 0x25655cu;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 1) >> (GPR_U32(ctx, 0) & 0x3F));
label_256560:
    // 0x256560: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256560u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_256564:
    // 0x256564: 0x20800000  addi        $zero, $a0, 0x0
    ctx->pc = 0x256564u;
    // NOP (addi to $zero)
label_256568:
    // 0x256568: 0x20017  dsrav       $zero, $v0, $zero
    ctx->pc = 0x256568u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 2) >> (GPR_U32(ctx, 0) & 0x3F));
label_25656c:
    // 0x25656c: 0x30017  dsrav       $zero, $v1, $zero
    ctx->pc = 0x25656cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 3) >> (GPR_U32(ctx, 0) & 0x3F));
label_256570:
    // 0x256570: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256570u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_256574:
    // 0x256574: 0x21000000  addi        $zero, $t0, 0x0
    ctx->pc = 0x256574u;
    // NOP (addi to $zero)
label_256578:
    // 0x256578: 0x40017  dsrav       $zero, $a0, $zero
    ctx->pc = 0x256578u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 0) & 0x3F));
label_25657c:
    // 0x25657c: 0x50017  dsrav       $zero, $a1, $zero
    ctx->pc = 0x25657cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 5) >> (GPR_U32(ctx, 0) & 0x3F));
label_256580:
    // 0x256580: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256580u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_256584:
    // 0x256584: 0x21800000  addi        $zero, $t4, 0x0
    ctx->pc = 0x256584u;
    // NOP (addi to $zero)
label_256588:
    // 0x256588: 0x60017  dsrav       $zero, $a2, $zero
    ctx->pc = 0x256588u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 6) >> (GPR_U32(ctx, 0) & 0x3F));
label_25658c:
    // 0x25658c: 0x70017  dsrav       $zero, $a3, $zero
    ctx->pc = 0x25658cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 7) >> (GPR_U32(ctx, 0) & 0x3F));
label_256590:
    // 0x256590: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x256590u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_256594:
    // 0x256594: 0x30100000  andi        $s0, $zero, 0x0
    ctx->pc = 0x256594u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)0);
label_256598:
    // 0x256598: 0x403f  dsra32      $t0, $zero, 0
    ctx->pc = 0x256598u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 0) >> (32 + 0));
label_25659c:
    // 0x25659c: 0x503f  dsra32      $t2, $zero, 0
    ctx->pc = 0x25659cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 0) >> (32 + 0));
label_2565a0:
    // 0x2565a0: 0x7e000  sll         $gp, $a3, 0
    ctx->pc = 0x2565a0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 7), 0));
label_2565a4:
    // 0x2565a4: 0x30180000  andi        $t8, $zero, 0x0
    ctx->pc = 0x2565a4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)0);
label_2565a8:
    // 0x2565a8: 0x603f  dsra32      $t4, $zero, 0
    ctx->pc = 0x2565a8u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 0) >> (32 + 0));
label_2565ac:
    // 0x2565ac: 0x703f  dsra32      $t6, $zero, 0
    ctx->pc = 0x2565acu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 0) >> (32 + 0));
label_2565b0:
    // 0x2565b0: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x2565b0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2565b4:
    // 0x2565b4: 0x30200000  andi        $zero, $at, 0x0
    ctx->pc = 0x2565b4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)0);
label_2565b8:
    // 0x2565b8: 0x803f  dsra32      $s0, $zero, 0
    ctx->pc = 0x2565b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 0) >> (32 + 0));
label_2565bc:
    // 0x2565bc: 0xc03f  dsra32      $t8, $zero, 0
    ctx->pc = 0x2565bcu;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 0) >> (32 + 0));
label_2565c0:
    // 0x2565c0: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x2565c0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2565c4:
    // 0x2565c4: 0x30400000  andi        $zero, $v0, 0x0
    ctx->pc = 0x2565c4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)0);
label_2565c8:
    // 0x2565c8: 0x1003f  dsra32      $zero, $at, 0
    ctx->pc = 0x2565c8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 1) >> (32 + 0));
label_2565cc:
    // 0x2565cc: 0x1403f  dsra32      $t0, $at, 0
    ctx->pc = 0x2565ccu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 1) >> (32 + 0));
label_2565d0:
    // 0x2565d0: 0x1fe000  sll         $gp, $ra, 0
    ctx->pc = 0x2565d0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2565d4:
    // 0x2565d4: 0x30600000  andi        $zero, $v1, 0x0
    ctx->pc = 0x2565d4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)0);
label_2565d8:
    // 0x2565d8: 0x1803f  dsra32      $s0, $at, 0
    ctx->pc = 0x2565d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 1) >> (32 + 0));
label_2565dc:
    // 0x2565dc: 0x1c03f  dsra32      $t8, $at, 0
    ctx->pc = 0x2565dcu;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 1) >> (32 + 0));
label_2565e0:
    // 0x2565e0: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2565e0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2565e4:
    // 0x2565e4: 0x30800000  andi        $zero, $a0, 0x0
    ctx->pc = 0x2565e4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)0);
label_2565e8:
    // 0x2565e8: 0x2003f  dsra32      $zero, $v0, 0
    ctx->pc = 0x2565e8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 2) >> (32 + 0));
label_2565ec:
    // 0x2565ec: 0x3003f  dsra32      $zero, $v1, 0
    ctx->pc = 0x2565ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 3) >> (32 + 0));
label_2565f0:
    // 0x2565f0: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2565f0u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_2565f4:
    // 0x2565f4: 0x31000000  andi        $zero, $t0, 0x0
    ctx->pc = 0x2565f4u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)0);
label_2565f8:
    // 0x2565f8: 0x4003f  dsra32      $zero, $a0, 0
    ctx->pc = 0x2565f8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 4) >> (32 + 0));
label_2565fc:
    // 0x2565fc: 0x5003f  dsra32      $zero, $a1, 0
    ctx->pc = 0x2565fcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 5) >> (32 + 0));
label_256600:
    // 0x256600: 0x7fe000  .word       0x007FE000                   # sll         $gp, $ra, 0 # 00600000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256600u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 31), 0));
label_256604:
    // 0x256604: 0x31800000  andi        $zero, $t4, 0x0
    ctx->pc = 0x256604u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)0);
label_256608:
    // 0x256608: 0x6003f  dsra32      $zero, $a2, 0
    ctx->pc = 0x256608u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 6) >> (32 + 0));
label_25660c:
    // 0x25660c: 0x7003f  dsra32      $zero, $a3, 0
    ctx->pc = 0x25660cu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 7) >> (32 + 0));
label_256610:
    // 0x256610: 0xd  break       0
    ctx->pc = 0x256610u;
    runtime->handleBreak(rdram, ctx);
label_256614:
    // 0x256614: 0x12  mflo        $zero
    ctx->pc = 0x256614u;
    SET_GPR_U64(ctx, 0, ctx->lo);
label_256618:
    // 0x256618: 0x8  jr          $zero
label_25661c:
    if (ctx->pc == 0x25661Cu) {
        ctx->pc = 0x256620u;
        goto label_256620;
    }
    ctx->pc = 0x256618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256618u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x256620u;
label_256620:
    // 0x256620: 0x2563a0  .word       0x002563A0                   # add         $t4, $at, $a1 # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256620u;
    {     int32_t rs_val = GPR_S32(ctx, 1);     int32_t rt_val = GPR_S32(ctx, 5);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 12, (int32_t)result);     } }
label_256624:
    // 0x256624: 0x256470  tge         $at, $a1, 401
    ctx->pc = 0x256624u;
    if (GPR_S64(ctx, 1) >= GPR_S64(ctx, 5)) { runtime->handleTrap(rdram, ctx); }
label_256628:
    // 0x256628: 0x256590  .word       0x00256590                   # mfhi        $t4 # 00250580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256628u;
    SET_GPR_U64(ctx, 12, ctx->hi);
label_25662c:
    // 0x25662c: 0x0  nop
    ctx->pc = 0x25662cu;
    // NOP
label_256630:
    // 0x256630: 0x0  nop
    ctx->pc = 0x256630u;
    // NOP
label_256634:
    // 0x256634: 0x0  nop
    ctx->pc = 0x256634u;
    // NOP
label_256638:
    // 0x256638: 0x83  sra         $zero, $zero, 2
    ctx->pc = 0x256638u;
    SET_GPR_S32(ctx, 0, SRA32(GPR_S32(ctx, 0), 2));
label_25663c:
    // 0x25663c: 0x10a9d0  .word       0x0010A9D0                   # mfhi        $s5 # 001001C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x25663cu;
    SET_GPR_U64(ctx, 21, ctx->hi);
label_256640:
    // 0x256640: 0x5a  .word       0x0000005A                   # div         $zero, $zero, $zero # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x256640u;
    { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_256644:
    // 0x256644: 0x10a998  .word       0x0010A998                   # mult        $s5, $zero, $s0 # 00000180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x256644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
label_256648:
    // 0x256648: 0x0  nop
    ctx->pc = 0x256648u;
    // NOP
label_25664c:
    // 0x25664c: 0x0  nop
    ctx->pc = 0x25664cu;
    // NOP
    ctx->pc = 0x256650u;
}
