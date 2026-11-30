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

// Function: sub_0023F360
// Address: 0x23f360 - 0x240d10
void sub_0023F360_0x23f360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F360_0x23f360");
#endif

    switch (ctx->pc) {
        case 0x23f3b4u: goto label_23f3b4;
        case 0x23f3bcu: goto label_23f3bc;
        case 0x23f4f8u: goto label_23f4f8;
        case 0x23f67cu: goto label_23f67c;
        case 0x23f684u: goto label_23f684;
        case 0x23f7d0u: goto label_23f7d0;
        case 0x23f834u: goto label_23f834;
        case 0x23f888u: goto label_23f888;
        case 0x23f894u: goto label_23f894;
        case 0x23f89cu: goto label_23f89c;
        case 0x23fa18u: goto label_23fa18;
        case 0x23fb9cu: goto label_23fb9c;
        case 0x23fba4u: goto label_23fba4;
        case 0x23fcf0u: goto label_23fcf0;
        case 0x23fd58u: goto label_23fd58;
        case 0x23fdacu: goto label_23fdac;
        case 0x23fe0cu: goto label_23fe0c;
        case 0x23fed8u: goto label_23fed8;
        case 0x23ff64u: goto label_23ff64;
        case 0x240008u: goto label_240008;
        case 0x240010u: goto label_240010;
        case 0x2400a8u: goto label_2400a8;
        case 0x2400b4u: goto label_2400b4;
        case 0x2400c4u: goto label_2400c4;
        case 0x240130u: goto label_240130;
        case 0x2401d4u: goto label_2401d4;
        case 0x2401e0u: goto label_2401e0;
        case 0x24027cu: goto label_24027c;
        case 0x240288u: goto label_240288;
        case 0x2402f8u: goto label_2402f8;
        case 0x24039cu: goto label_24039c;
        case 0x2403a8u: goto label_2403a8;
        case 0x240430u: goto label_240430;
        case 0x24043cu: goto label_24043c;
        case 0x2404c4u: goto label_2404c4;
        case 0x2404ccu: goto label_2404cc;
        case 0x240554u: goto label_240554;
        case 0x24055cu: goto label_24055c;
        case 0x2405f0u: goto label_2405f0;
        case 0x2405f8u: goto label_2405f8;
        case 0x240668u: goto label_240668;
        case 0x240710u: goto label_240710;
        case 0x24071cu: goto label_24071c;
        case 0x2407b4u: goto label_2407b4;
        case 0x2407e0u: goto label_2407e0;
        case 0x240848u: goto label_240848;
        case 0x2408f0u: goto label_2408f0;
        case 0x2408fcu: goto label_2408fc;
        case 0x240994u: goto label_240994;
        case 0x2409a0u: goto label_2409a0;
        case 0x240a0cu: goto label_240a0c;
        case 0x240ab4u: goto label_240ab4;
        case 0x240abcu: goto label_240abc;
        case 0x240b58u: goto label_240b58;
        case 0x240b60u: goto label_240b60;
        case 0x240bd0u: goto label_240bd0;
        case 0x240c68u: goto label_240c68;
        default: break;
    }

    ctx->pc = 0x23f360u;

    // 0x23f360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23f360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23f364: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23f364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x23f368: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23f368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23f36c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23f36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23f370: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23f370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23f374: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23f374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23f378: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23f378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f37c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23f37cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f380: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23f380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f384: 0x878593e4  lh          $a1, -0x6C1C($gp)
    ctx->pc = 0x23f384u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23f388: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x23f388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23f38c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f38cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f390: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23f390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23f394: 0x1082013c  beq         $a0, $v0, . + 4 + (0x13C << 2)
    ctx->pc = 0x23F394u;
    {
        const bool branch_taken_0x23f394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f394) {
            ctx->pc = 0x23F888u;
            goto label_23f888;
        }
    }
    ctx->pc = 0x23F39Cu;
    // 0x23f39c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23f39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23f3a0: 0x10830001  beq         $a0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x23F3A0u;
    {
        const bool branch_taken_0x23f3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f3a0) {
            ctx->pc = 0x23F3A8u;
            goto label_23f3a8;
        }
    }
    ctx->pc = 0x23F3A8u;
label_23f3a8:
    // 0x23f3a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23f3a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3ac: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x23F3ACu;
    {
        const bool branch_taken_0x23f3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f3ac) {
            ctx->pc = 0x23F848u;
            goto label_23f848;
        }
    }
    ctx->pc = 0x23F3B4u;
label_23f3b4:
    // 0x23f3b4: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x23F3B4u;
    SET_GPR_U32(ctx, 31, 0x23F3BCu);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x23F3B4u, 0x23F3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3BCu;
label_23f3bc:
    // 0x23f3bc: 0x108c3c  dsll32      $s1, $s0, 16
    ctx->pc = 0x23f3bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f3c0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23f3c0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23f3c4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x23f3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23f3c8: 0x279295a0  addiu       $s2, $gp, -0x6A60
    ctx->pc = 0x23f3c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f3cc: 0x2432821  addu        $a1, $s2, $v1
    ctx->pc = 0x23f3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x23f3d0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x23f3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x23f3d4: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x23f3d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f3d8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23f3d8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23f3dc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x23f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x23f3e0: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f3e4: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x23f3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23f3e8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x23f3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f3ec: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x23f3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23f3f0: 0x10a60111  beq         $a1, $a2, . + 4 + (0x111 << 2)
    ctx->pc = 0x23F3F0u;
    {
        const bool branch_taken_0x23f3f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x23f3f0) {
            ctx->pc = 0x23F838u;
            goto label_23f838;
        }
    }
    ctx->pc = 0x23F3F8u;
    // 0x23f3f8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23f3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f3fc: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23f3fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f400: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f400u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f404: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x23f404u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23f408: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f40c: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x23f40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x23f410: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x23f410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f414: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x23f414u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x23f418: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f41c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f41cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f420: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x23f420u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f424: 0x278695a0  addiu       $a2, $gp, -0x6A60
    ctx->pc = 0x23f424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f428: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x23f428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x23f42c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23f42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f430: 0xa4700002  sh          $s0, 0x2($v1)
    ctx->pc = 0x23f430u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 16));
    // 0x23f434: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23f434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f438: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f438u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f43c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x23f43cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23f440: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23f440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23f444: 0x24630a10  addiu       $v1, $v1, 0xA10
    ctx->pc = 0x23f444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2576));
    // 0x23f448: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23f448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f44c: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x23f44cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f450: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f454: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f454u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f458: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23f458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f45c: 0x278795a0  addiu       $a3, $gp, -0x6A60
    ctx->pc = 0x23f45cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f460: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x23f460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x23f464: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x23f464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f468: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x23f468u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23f46c: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23f46cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f470: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f470u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f474: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x23f474u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23f478: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23f478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23f47c: 0x24630a10  addiu       $v1, $v1, 0xA10
    ctx->pc = 0x23f47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2576));
    // 0x23f480: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23f480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f484: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x23f484u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23f488: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f48c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f48cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f490: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23f490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f494: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f498: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x23f498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23f49c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x23f49cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f4a0: 0xa4c50006  sh          $a1, 0x6($a2)
    ctx->pc = 0x23f4a0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x23f4a4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f4a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f4a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f4a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f4ac: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x23f4acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f4b0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23f4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23f4b4: 0x24630a30  addiu       $v1, $v1, 0xA30
    ctx->pc = 0x23f4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2608));
    // 0x23f4b8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x23f4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23f4bc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x23f4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f4c0: 0x84860000  lh          $a2, 0x0($a0)
    ctx->pc = 0x23f4c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f4c4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f4c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f4c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f4cc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23f4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f4d0: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f4d4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x23f4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f4d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23f4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f4dc: 0xa4660008  sh          $a2, 0x8($v1)
    ctx->pc = 0x23f4dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x23f4e0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23f4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23f4e4: 0x2484dd50  addiu       $a0, $a0, -0x22B0
    ctx->pc = 0x23f4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958416));
    // 0x23f4e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23f4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4f0: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x23F4F0u;
    SET_GPR_U32(ctx, 31, 0x23F4F8u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x23F4F0u, 0x23F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4F8u;
label_23f4f8:
    // 0x23f4f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23f4f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4fc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f500: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f500u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f504: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23f504u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f508: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f50c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x23f50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23f510: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23f510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f514: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x23f514u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x23f518: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f51c: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23f51cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f520: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f520u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f524: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x23f524u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23f528: 0x278795a0  addiu       $a3, $gp, -0x6A60
    ctx->pc = 0x23f528u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f52c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x23f52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x23f530: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x23f530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23f534: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x23f534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x23f538: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x23f538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x23f53c: 0xa0640064  sb          $a0, 0x64($v1)
    ctx->pc = 0x23f53cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x23f540: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x23f540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f544: 0x103c3c  dsll32      $a3, $s0, 16
    ctx->pc = 0x23f544u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f548: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x23f548u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x23f54c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x23f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x23f550: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f554: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x23f554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23f558: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x23f558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f55c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x23f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x23f560: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x23f560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23f564: 0xa0680065  sb          $t0, 0x65($v1)
    ctx->pc = 0x23f564u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 8));
    // 0x23f568: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23f568u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f56c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f56cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f570: 0x54080  sll         $t0, $a1, 2
    ctx->pc = 0x23f570u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23f574: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f578: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x23f578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x23f57c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f580: 0x84470008  lh          $a3, 0x8($v0)
    ctx->pc = 0x23f580u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23f584: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f588: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f588u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f58c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x23f58cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f590: 0x278695a0  addiu       $a2, $gp, -0x6A60
    ctx->pc = 0x23f590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f594: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x23f594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x23f598: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x23f598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f59c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x23f59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23f5a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x23f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23f5a4: 0xa447000a  sh          $a3, 0xA($v0)
    ctx->pc = 0x23f5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x23f5a8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23f5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f5ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f5acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f5b0: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x23f5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f5b4: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f5b8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x23f5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x23f5bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f5c0: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x23f5c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23f5c4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f5c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f5c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f5cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23f5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f5d0: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f5d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f5d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x23f5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23f5dc: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x23f5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23f5e0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x23f5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23f5e4: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x23f5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23f5e8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23f5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f5ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f5ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f5f0: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x23f5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f5f4: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23f5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f5f8: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x23f5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x23f5fc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x23f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f600: 0x84450006  lh          $a1, 0x6($v0)
    ctx->pc = 0x23f600u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x23f604: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f608: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f608u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f60c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f60cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f610: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f614: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x23f614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23f618: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23f618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23f61c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x23f61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23f620: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23f620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23f624: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x23f624u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x23f628: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x23f628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x23f62c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f62cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f630: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f630u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f634: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x23f634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f638: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f63c: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x23f63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23f640: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23f640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f644: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x23f644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x23f648: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23f648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23f64c: 0xa4460008  sh          $a2, 0x8($v0)
    ctx->pc = 0x23f64cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x23f650: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f654: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f658: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x23f658u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f65c: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23f65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f660: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x23f660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x23f664: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x23f664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f668: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x23f668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23f66c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23f66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23f670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23f670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f674: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23F674u;
    SET_GPR_U32(ctx, 31, 0x23F67Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23F674u, 0x23F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F67Cu;
label_23f67c:
    // 0x23f67c: 0xc082698  jal         func_209A60
    ctx->pc = 0x23F67Cu;
    SET_GPR_U32(ctx, 31, 0x23F684u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x23F67Cu, 0x23F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F684u;
label_23f684:
    // 0x23f684: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23f684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f688: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f68c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f68cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f690: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23f690u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f694: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23f694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f698: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x23f698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23f69c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23f69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f6a0: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x23f6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
    // 0x23f6a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f6a8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f6a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f6ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f6acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f6b0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x23f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f6b4: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23f6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f6b8: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x23f6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x23f6bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x23f6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f6c0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x23f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23f6c4: 0xa0460064  sb          $a2, 0x64($v0)
    ctx->pc = 0x23f6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 6));
    // 0x23f6c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f6cc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23f6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f6d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f6d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f6d4: 0x23880  sll         $a3, $v0, 2
    ctx->pc = 0x23f6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f6d8: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f6dc: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x23f6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x23f6e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23f6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f6e4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x23f6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x23f6e8: 0xa0a60065  sb          $a2, 0x65($a1)
    ctx->pc = 0x23f6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 101), (uint8_t)GPR_U32(ctx, 6));
    // 0x23f6ec: 0x24060098  addiu       $a2, $zero, 0x98
    ctx->pc = 0x23f6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x23f6f0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23f6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f6f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f6f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f6f8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x23f6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f6fc: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23f6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f700: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x23f700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x23f704: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x23f704u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f708: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x23f708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x23f70c: 0xa466000a  sh          $a2, 0xA($v1)
    ctx->pc = 0x23f70cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x23f710: 0x103c3c  dsll32      $a3, $s0, 16
    ctx->pc = 0x23f710u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f714: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x23f714u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x23f718: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x23f718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x23f71c: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23f71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f720: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x23f720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x23f724: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x23f724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23f728: 0x84670004  lh          $a3, 0x4($v1)
    ctx->pc = 0x23f728u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23f72c: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x23f72cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f730: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23f730u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23f734: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x23f734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x23f738: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f73c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x23f73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f740: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x23f740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f744: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x23f744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x23f748: 0xa4670004  sh          $a3, 0x4($v1)
    ctx->pc = 0x23f748u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x23f74c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f750: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f750u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f754: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f758: 0x278895a0  addiu       $t0, $gp, -0x6A60
    ctx->pc = 0x23f758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f75c: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x23f75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x23f760: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x23f760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f764: 0x84670006  lh          $a3, 0x6($v1)
    ctx->pc = 0x23f764u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x23f768: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f76c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f76cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f770: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x23f770u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f774: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23f774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f778: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x23f778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x23f77c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23f77cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f780: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x23f780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x23f784: 0xa4670006  sh          $a3, 0x6($v1)
    ctx->pc = 0x23f784u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 7));
    // 0x23f788: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x23f788u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x23f78c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f78cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f790: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f790u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f794: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x23f794u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f798: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23f798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f79c: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x23f79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x23f7a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23f7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f7a4: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x23f7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x23f7a8: 0xa4670008  sh          $a3, 0x8($v1)
    ctx->pc = 0x23f7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x23f7ac: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f7b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f7b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f7b4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23f7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f7b8: 0x278695a0  addiu       $a2, $gp, -0x6A60
    ctx->pc = 0x23f7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f7bc: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x23f7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x23f7c0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x23f7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f7c4: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x23f7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x23f7c8: 0xc08259c  jal         func_209670
    ctx->pc = 0x23F7C8u;
    SET_GPR_U32(ctx, 31, 0x23F7D0u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x23F7C8u, 0x23F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7D0u;
label_23f7d0:
    // 0x23f7d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23f7d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7d4: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23f7d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f7d8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f7d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f7dc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x23f7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23f7e0: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f7e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23f7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f7e8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x23f7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f7ec: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23f7ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f7f0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f7f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f7f4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x23f7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23f7f8: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f7fc: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x23f7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23f800: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x23f800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23f804: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x23f804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x23f808: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x23f808u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
    // 0x23f80c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f80cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f810: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f810u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f814: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23f814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f818: 0x278695a0  addiu       $a2, $gp, -0x6A60
    ctx->pc = 0x23f818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f81c: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x23f81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x23f820: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23f820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f824: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x23f824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23f828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23f828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f82c: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23F82Cu;
    SET_GPR_U32(ctx, 31, 0x23F834u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23F82Cu, 0x23F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F834u;
label_23f834:
    // 0x23f834: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23f834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23f838:
    // 0x23f838: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x23f838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23f83c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23f83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23f840: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f840u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f844: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23f848:
    // 0x23f848: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23f848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f84c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f84cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f850: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x23f850u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23f854: 0x1460fed7  bnez        $v1, . + 4 + (-0x129 << 2)
    ctx->pc = 0x23F854u;
    {
        const bool branch_taken_0x23f854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f854) {
            ctx->pc = 0x23F3B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f3b4;
        }
    }
    ctx->pc = 0x23F85Cu;
    // 0x23f85c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23f85cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f860: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x23f860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x23f864: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f864u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f868: 0x4943c  dsll32      $s2, $a0, 16
    ctx->pc = 0x23f868u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23f86c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23f86cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23f870: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x23f870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23f874: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f874u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f878: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x23f878u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23f87c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23f87cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23f880: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x23F880u;
    {
        const bool branch_taken_0x23f880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f880) {
            ctx->pc = 0x23FDA4u;
            goto label_23fda4;
        }
    }
    ctx->pc = 0x23F888u;
label_23f888:
    // 0x23f888: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23f888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f88c: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x23F88Cu;
    {
        const bool branch_taken_0x23f88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f88c) {
            ctx->pc = 0x23FD68u;
            goto label_23fd68;
        }
    }
    ctx->pc = 0x23F894u;
label_23f894:
    // 0x23f894: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x23F894u;
    SET_GPR_U32(ctx, 31, 0x23F89Cu);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x23F894u, 0x23F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F89Cu;
label_23f89c:
    // 0x23f89c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23f89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f8a0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f8a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f8a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f8a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f8a8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x23f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f8ac: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f8b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x23f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23f8b4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x23f8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x23f8b8: 0x108c3c  dsll32      $s1, $s0, 16
    ctx->pc = 0x23f8b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f8bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23f8bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23f8c0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x23f8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23f8c4: 0x279295a0  addiu       $s2, $gp, -0x6A60
    ctx->pc = 0x23f8c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f8c8: 0x2432821  addu        $a1, $s2, $v1
    ctx->pc = 0x23f8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x23f8cc: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x23f8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f8d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23f8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23f8d4: 0x10c20120  beq         $a2, $v0, . + 4 + (0x120 << 2)
    ctx->pc = 0x23F8D4u;
    {
        const bool branch_taken_0x23f8d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f8d4) {
            ctx->pc = 0x23FD58u;
            goto label_23fd58;
        }
    }
    ctx->pc = 0x23F8DCu;
    // 0x23f8dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f8e0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f8e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f8e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f8e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f8e8: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x23f8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f8ec: 0x278695a0  addiu       $a2, $gp, -0x6A60
    ctx->pc = 0x23f8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f8f0: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x23f8f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x23f8f4: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x23f8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x23f8f8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x23f8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23f8fc: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x23f8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x23f900: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f904: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f904u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f908: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23f908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f90c: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f910: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x23f910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f914: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x23f914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f918: 0xa4a60002  sh          $a2, 0x2($a1)
    ctx->pc = 0x23f918u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x23f91c: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x23f91cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f920: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23f920u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23f924: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x23f924u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x23f928: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f92c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x23f92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23f930: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x23f930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f934: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x23f934u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x23f938: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23f938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23f93c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f93cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f940: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23f940u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f944: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x23f944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x23f948: 0x24840a10  addiu       $a0, $a0, 0xA10
    ctx->pc = 0x23f948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2576));
    // 0x23f94c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x23f94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23f950: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x23f950u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f954: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f958: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f958u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f95c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x23f95cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f960: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23f960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f964: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x23f964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x23f968: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x23f968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f96c: 0xa4670004  sh          $a3, 0x4($v1)
    ctx->pc = 0x23f96cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x23f970: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f974: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f974u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f978: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23f978u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f97c: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f980: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x23f980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23f984: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23f984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f988: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x23f988u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x23f98c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x23f98cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23f990: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23f990u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23f994: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x23f994u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x23f998: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x23f998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x23f99c: 0x24a50a10  addiu       $a1, $a1, 0xA10
    ctx->pc = 0x23f99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2576));
    // 0x23f9a0: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x23f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x23f9a4: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x23f9a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23f9a8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23f9a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f9ac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23f9acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23f9b0: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x23f9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f9b4: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23f9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f9b8: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x23f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x23f9bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x23f9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23f9c0: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x23f9c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x23f9c4: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23f9c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f9c8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23f9c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23f9cc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x23f9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23f9d0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x23f9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x23f9d4: 0x24840a30  addiu       $a0, $a0, 0xA30
    ctx->pc = 0x23f9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2608));
    // 0x23f9d8: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x23f9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23f9dc: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x23f9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f9e0: 0x84c70000  lh          $a3, 0x0($a2)
    ctx->pc = 0x23f9e0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23f9e4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f9e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f9e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f9ec: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23f9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f9f0: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23f9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23f9f4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x23f9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23f9f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23f9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23f9fc: 0xa4670008  sh          $a3, 0x8($v1)
    ctx->pc = 0x23f9fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x23fa00: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23fa00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23fa04: 0x2484dd50  addiu       $a0, $a0, -0x22B0
    ctx->pc = 0x23fa04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958416));
    // 0x23fa08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23fa08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fa0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23fa0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fa10: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x23FA10u;
    SET_GPR_U32(ctx, 31, 0x23FA18u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x23FA10u, 0x23FA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA18u;
label_23fa18:
    // 0x23fa18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23fa18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa1c: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x23fa1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fa20: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23fa20u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23fa24: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x23fa24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x23fa28: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fa2c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x23fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x23fa30: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x23fa30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fa34: 0xad070010  sw          $a3, 0x10($t0)
    ctx->pc = 0x23fa34u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 7));
    // 0x23fa38: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23fa38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fa3c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23fa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fa40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23fa40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23fa44: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x23fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23fa48: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23fa48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fa4c: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x23fa4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x23fa50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x23fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23fa54: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x23fa54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23fa58: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x23fa58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23fa5c: 0xa0a70064  sb          $a3, 0x64($a1)
    ctx->pc = 0x23fa5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 100), (uint8_t)GPR_U32(ctx, 7));
    // 0x23fa60: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x23fa60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fa64: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23fa64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fa68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23fa68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23fa6c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23fa70: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23fa70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fa74: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x23fa74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23fa78: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x23fa78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x23fa7c: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x23fa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23fa80: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x23fa80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x23fa84: 0xa0c80065  sb          $t0, 0x65($a2)
    ctx->pc = 0x23fa84u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 101), (uint8_t)GPR_U32(ctx, 8));
    // 0x23fa88: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23fa88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fa8c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23fa8cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23fa90: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x23fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23fa94: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23fa94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fa98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x23fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23fa9c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23faa0: 0x84460008  lh          $a2, 0x8($v0)
    ctx->pc = 0x23faa0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23faa4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23faa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23faa8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23faa8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23faac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23faacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23fab0: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fab4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x23fab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23fab8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x23fab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23fabc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x23fabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23fac0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x23fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23fac4: 0xa446000a  sh          $a2, 0xA($v0)
    ctx->pc = 0x23fac4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x23fac8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23fac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23facc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23faccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23fad0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x23fad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23fad4: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23fad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fad8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x23fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23fadc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23fadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fae0: 0x84460004  lh          $a2, 0x4($v0)
    ctx->pc = 0x23fae0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23fae4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23fae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fae8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23fae8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23faec: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x23faecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23faf0: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23faf4: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x23faf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23faf8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23faf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23fafc: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x23fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x23fb00: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23fb04: 0xa4860004  sh          $a2, 0x4($a0)
    ctx->pc = 0x23fb04u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x23fb08: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23fb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fb0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23fb0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23fb10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23fb14: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23fb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fb18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23fb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23fb1c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x23fb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fb20: 0x84c40006  lh          $a0, 0x6($a2)
    ctx->pc = 0x23fb20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x23fb24: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23fb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fb28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23fb28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23fb2c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23fb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23fb30: 0x278595a0  addiu       $a1, $gp, -0x6A60
    ctx->pc = 0x23fb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fb34: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x23fb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x23fb38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fb3c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x23fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23fb40: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x23fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23fb44: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x23fb44u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23fb48: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x23fb48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x23fb4c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23fb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fb50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23fb50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23fb54: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x23fb54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23fb58: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fb5c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x23fb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23fb60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fb64: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x23fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23fb68: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23fb68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23fb6c: 0xa4a60008  sh          $a2, 0x8($a1)
    ctx->pc = 0x23fb6cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x23fb70: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23fb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fb74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23fb74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23fb78: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23fb78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23fb7c: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fb80: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x23fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23fb84: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23fb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fb88: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x23fb88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x23fb8c: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x23fb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x23fb90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23fb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fb94: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23FB94u;
    SET_GPR_U32(ctx, 31, 0x23FB9Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23FB94u, 0x23FB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB9Cu;
label_23fb9c:
    // 0x23fb9c: 0xc082698  jal         func_209A60
    ctx->pc = 0x23FB9Cu;
    SET_GPR_U32(ctx, 31, 0x23FBA4u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x23FB9Cu, 0x23FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBA4u;
label_23fba4:
    // 0x23fba4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23fba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fba8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23fba8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fbac: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23fbacu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23fbb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23fbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23fbb4: 0x278295a0  addiu       $v0, $gp, -0x6A60
    ctx->pc = 0x23fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fbb8: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x23fbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23fbbc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x23fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23fbc0: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x23fbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x23fbc4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23fbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fbc8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23fbc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fbcc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23fbccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23fbd0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23fbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23fbd4: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23fbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fbd8: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x23fbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23fbdc: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x23fbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23fbe0: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x23fbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x23fbe4: 0xa0470064  sb          $a3, 0x64($v0)
    ctx->pc = 0x23fbe4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 7));
    // 0x23fbe8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23fbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fbec: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23fbecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fbf0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23fbf0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23fbf4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x23fbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23fbf8: 0x278795a0  addiu       $a3, $gp, -0x6A60
    ctx->pc = 0x23fbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fbfc: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x23fbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x23fc00: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x23fc00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fc04: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x23fc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x23fc08: 0xa0640065  sb          $a0, 0x65($v1)
    ctx->pc = 0x23fc08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x23fc0c: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x23fc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x23fc10: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x23fc10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fc14: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23fc14u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23fc18: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x23fc18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x23fc1c: 0x278795a0  addiu       $a3, $gp, -0x6A60
    ctx->pc = 0x23fc1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fc20: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x23fc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x23fc24: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x23fc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23fc28: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x23fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x23fc2c: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x23fc2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x23fc30: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23fc30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fc34: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23fc34u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23fc38: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x23fc38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23fc3c: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fc40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23fc44: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23fc44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fc48: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x23fc48u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23fc4c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x23fc4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fc50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23fc50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23fc54: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23fc54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23fc58: 0x278795a0  addiu       $a3, $gp, -0x6A60
    ctx->pc = 0x23fc58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fc5c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x23fc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x23fc60: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x23fc60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fc64: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x23fc64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x23fc68: 0xa4a80004  sh          $t0, 0x4($a1)
    ctx->pc = 0x23fc68u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x23fc6c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23fc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fc70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23fc70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23fc74: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23fc74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23fc78: 0x278395a0  addiu       $v1, $gp, -0x6A60
    ctx->pc = 0x23fc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fc7c: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x23fc7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23fc80: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x23fc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x23fc84: 0x84860006  lh          $a2, 0x6($a0)
    ctx->pc = 0x23fc84u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x23fc88: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23fc88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fc8c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23fc8cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23fc90: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x23fc90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23fc94: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23fc94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fc98: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x23fc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23fc9c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fca0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x23fca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23fca4: 0xa4a60006  sh          $a2, 0x6($a1)
    ctx->pc = 0x23fca4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x23fca8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x23fca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x23fcac: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23fcacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fcb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23fcb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23fcb4: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23fcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23fcb8: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23fcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fcbc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x23fcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23fcc0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x23fcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fcc4: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x23fcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x23fcc8: 0xa4860008  sh          $a2, 0x8($a0)
    ctx->pc = 0x23fcc8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x23fccc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23fcccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fcd0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23fcd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23fcd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23fcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23fcd8: 0x278795a0  addiu       $a3, $gp, -0x6A60
    ctx->pc = 0x23fcd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fcdc: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x23fcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x23fce0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23fce4: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x23fce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23fce8: 0xc08259c  jal         func_209670
    ctx->pc = 0x23FCE8u;
    SET_GPR_U32(ctx, 31, 0x23FCF0u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x23FCE8u, 0x23FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FCF0u;
label_23fcf0:
    // 0x23fcf0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x23fcf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fcf4: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23fcf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fcf8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23fcf8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23fcfc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x23fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23fd00: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23fd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fd04: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x23fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23fd08: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x23fd08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fd0c: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x23fd0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fd10: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23fd10u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23fd14: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x23fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23fd18: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23fd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fd1c: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x23fd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23fd20: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23fd24: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x23fd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x23fd28: 0xac860028  sw          $a2, 0x28($a0)
    ctx->pc = 0x23fd28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
    // 0x23fd2c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23fd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fd30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23fd30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23fd34: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23fd34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23fd38: 0x278495a0  addiu       $a0, $gp, -0x6A60
    ctx->pc = 0x23fd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940064));
    // 0x23fd3c: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x23fd3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x23fd40: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23fd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23fd44: 0x8c710014  lw          $s1, 0x14($v1)
    ctx->pc = 0x23fd44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23fd48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23fd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fd4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23fd4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fd50: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x23FD50u;
    SET_GPR_U32(ctx, 31, 0x23FD58u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x23FD50u, 0x23FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD58u;
label_23fd58:
    // 0x23fd58: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x23fd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23fd5c: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x23fd5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23fd60: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23fd60u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23fd64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23fd64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23fd68:
    // 0x23fd68: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23fd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23fd6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23fd6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23fd70: 0x28430002  slti        $v1, $v0, 0x2
    ctx->pc = 0x23fd70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23fd74: 0x1460fec7  bnez        $v1, . + 4 + (-0x139 << 2)
    ctx->pc = 0x23FD74u;
    {
        const bool branch_taken_0x23fd74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fd74) {
            ctx->pc = 0x23F894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f894;
        }
    }
    ctx->pc = 0x23FD7Cu;
    // 0x23fd7c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x23fd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x23fd80: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23fd80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23fd84: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23fd84u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23fd88: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x23fd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x23fd8c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x23fd8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23fd90: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23fd90u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23fd94: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x23fd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x23fd98: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x23fd98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23fd9c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x23fd9cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x23fda0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x23fda0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23fda4:
    // 0x23fda4: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x23FDA4u;
    SET_GPR_U32(ctx, 31, 0x23FDACu);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x23FDA4u, 0x23FDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDACu;
label_23fdac:
    // 0x23fdac: 0xaf829598  sw          $v0, -0x6A68($gp)
    ctx->pc = 0x23fdacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940056), GPR_U32(ctx, 2));
    // 0x23fdb0: 0x8f839598  lw          $v1, -0x6A68($gp)
    ctx->pc = 0x23fdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fdb4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x23fdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23fdb8: 0x1064003c  beq         $v1, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x23FDB8u;
    {
        const bool branch_taken_0x23fdb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x23fdb8) {
            ctx->pc = 0x23FEACu;
            goto label_23feac;
        }
    }
    ctx->pc = 0x23FDC0u;
    // 0x23fdc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23fdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fdc4: 0x8f869598  lw          $a2, -0x6A68($gp)
    ctx->pc = 0x23fdc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fdc8: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x23fdc8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x23fdcc: 0x8f879598  lw          $a3, -0x6A68($gp)
    ctx->pc = 0x23fdccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fdd0: 0xa4e00002  sh          $zero, 0x2($a3)
    ctx->pc = 0x23fdd0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x23fdd4: 0x8f859598  lw          $a1, -0x6A68($gp)
    ctx->pc = 0x23fdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fdd8: 0xa4a00004  sh          $zero, 0x4($a1)
    ctx->pc = 0x23fdd8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x23fddc: 0x2406fff0  addiu       $a2, $zero, -0x10
    ctx->pc = 0x23fddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x23fde0: 0x8f839598  lw          $v1, -0x6A68($gp)
    ctx->pc = 0x23fde0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fde4: 0xa4660006  sh          $a2, 0x6($v1)
    ctx->pc = 0x23fde4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x23fde8: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x23fde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x23fdec: 0x8f839598  lw          $v1, -0x6A68($gp)
    ctx->pc = 0x23fdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fdf0: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x23fdf0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x23fdf4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23fdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23fdf8: 0x2484e370  addiu       $a0, $a0, -0x1C90
    ctx->pc = 0x23fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959984));
    // 0x23fdfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23fdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fe00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23fe00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fe04: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x23FE04u;
    SET_GPR_U32(ctx, 31, 0x23FE0Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x23FE04u, 0x23FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE0Cu;
label_23fe0c:
    // 0x23fe0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23fe0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fe10: 0x8f839598  lw          $v1, -0x6A68($gp)
    ctx->pc = 0x23fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe14: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x23fe14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x23fe18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23fe18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fe1c: 0x8f849598  lw          $a0, -0x6A68($gp)
    ctx->pc = 0x23fe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe20: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x23fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23fe24: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x23fe24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23fe28: 0xa0650064  sb          $a1, 0x64($v1)
    ctx->pc = 0x23fe28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x23fe2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23fe2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fe30: 0x8f849598  lw          $a0, -0x6A68($gp)
    ctx->pc = 0x23fe30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe34: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x23fe34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23fe38: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x23fe38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23fe3c: 0xa0e50065  sb          $a1, 0x65($a3)
    ctx->pc = 0x23fe3cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x23fe40: 0x8f839598  lw          $v1, -0x6A68($gp)
    ctx->pc = 0x23fe40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe44: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x23fe44u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23fe48: 0x8f859598  lw          $a1, -0x6A68($gp)
    ctx->pc = 0x23fe48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe4c: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x23fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x23fe50: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x23fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23fe54: 0xa466000a  sh          $a2, 0xA($v1)
    ctx->pc = 0x23fe54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x23fe58: 0x8f839598  lw          $v1, -0x6A68($gp)
    ctx->pc = 0x23fe58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe5c: 0x84650004  lh          $a1, 0x4($v1)
    ctx->pc = 0x23fe5cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23fe60: 0x8f849598  lw          $a0, -0x6A68($gp)
    ctx->pc = 0x23fe60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe64: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x23fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23fe68: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x23fe68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23fe6c: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x23fe6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23fe70: 0x8f839598  lw          $v1, -0x6A68($gp)
    ctx->pc = 0x23fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe74: 0x84660006  lh          $a2, 0x6($v1)
    ctx->pc = 0x23fe74u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x23fe78: 0x8f849598  lw          $a0, -0x6A68($gp)
    ctx->pc = 0x23fe78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe7c: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x23fe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23fe80: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x23fe80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x23fe84: 0xa4660006  sh          $a2, 0x6($v1)
    ctx->pc = 0x23fe84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x23fe88: 0x24050069  addiu       $a1, $zero, 0x69
    ctx->pc = 0x23fe88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x23fe8c: 0x8f849598  lw          $a0, -0x6A68($gp)
    ctx->pc = 0x23fe8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fe90: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x23fe90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23fe94: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x23fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x23fe98: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x23fe98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x23fe9c: 0x8f849598  lw          $a0, -0x6A68($gp)
    ctx->pc = 0x23fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fea0: 0x8f839598  lw          $v1, -0x6A68($gp)
    ctx->pc = 0x23fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940056)));
    // 0x23fea4: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x23fea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x23fea8: 0xaca40028  sw          $a0, 0x28($a1)
    ctx->pc = 0x23fea8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 4));
label_23feac:
    // 0x23feac: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x23feacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23feb0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23feb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23feb4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23feb4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23feb8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x23feb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23febc: 0x1085007d  beq         $a0, $a1, . + 4 + (0x7D << 2)
    ctx->pc = 0x23FEBCu;
    {
        const bool branch_taken_0x23febc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x23febc) {
            ctx->pc = 0x2400B4u;
            goto label_2400b4;
        }
    }
    ctx->pc = 0x23FEC4u;
    // 0x23fec4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x23fec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23fec8: 0x10860001  beq         $a0, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x23FEC8u;
    {
        const bool branch_taken_0x23fec8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x23fec8) {
            ctx->pc = 0x23FED0u;
            goto label_23fed0;
        }
    }
    ctx->pc = 0x23FED0u;
label_23fed0:
    // 0x23fed0: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x23FED0u;
    SET_GPR_U32(ctx, 31, 0x23FED8u);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x23FED0u, 0x23FED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FED8u;
label_23fed8:
    // 0x23fed8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23fed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fedc: 0xaf879594  sw          $a3, -0x6A6C($gp)
    ctx->pc = 0x23fedcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940052), GPR_U32(ctx, 7));
    // 0x23fee0: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x23fee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23fee4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x23fee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23fee8: 0x1065006f  beq         $v1, $a1, . + 4 + (0x6F << 2)
    ctx->pc = 0x23FEE8u;
    {
        const bool branch_taken_0x23fee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x23fee8) {
            ctx->pc = 0x2400A8u;
            goto label_2400a8;
        }
    }
    ctx->pc = 0x23FEF0u;
    // 0x23fef0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fef4: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x23fef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23fef8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x23fef8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x23fefc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23fefcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ff00: 0x842349b4  lh          $v1, 0x49B4($at)
    ctx->pc = 0x23ff00u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23ff04: 0x8f849594  lw          $a0, -0x6A6C($gp)
    ctx->pc = 0x23ff04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ff08: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x23ff08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x23ff0c: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x23ff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x23ff10: 0x8f869594  lw          $a2, -0x6A6C($gp)
    ctx->pc = 0x23ff10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ff14: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x23ff14u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ff18: 0x8f879594  lw          $a3, -0x6A6C($gp)
    ctx->pc = 0x23ff18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ff1c: 0xa4e00006  sh          $zero, 0x6($a3)
    ctx->pc = 0x23ff1cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x23ff20: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ff20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ff24: 0x842649b4  lh          $a2, 0x49B4($at)
    ctx->pc = 0x23ff24u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23ff28: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x23ff28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x23ff2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ff2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ff30: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x23ff30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23ff34: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x23ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x23ff38: 0x24630ad0  addiu       $v1, $v1, 0xAD0
    ctx->pc = 0x23ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2768));
    // 0x23ff3c: 0x654021  addu        $t0, $v1, $a1
    ctx->pc = 0x23ff3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x23ff40: 0x85070000  lh          $a3, 0x0($t0)
    ctx->pc = 0x23ff40u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23ff44: 0x8f829594  lw          $v0, -0x6A6C($gp)
    ctx->pc = 0x23ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ff48: 0xa4470008  sh          $a3, 0x8($v0)
    ctx->pc = 0x23ff48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x23ff4c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23ff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23ff50: 0x2484e440  addiu       $a0, $a0, -0x1BC0
    ctx->pc = 0x23ff50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960192));
    // 0x23ff54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ff54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ff58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23ff58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ff5c: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x23FF5Cu;
    SET_GPR_U32(ctx, 31, 0x23FF64u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x23FF5Cu, 0x23FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF64u;
label_23ff64:
    // 0x23ff64: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x23ff64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ff68: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x23ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x23ff6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ff6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ff70: 0x8f889594  lw          $t0, -0x6A6C($gp)
    ctx->pc = 0x23ff70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ff74: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x23ff74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x23ff78: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x23ff78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23ff7c: 0xa0650064  sb          $a1, 0x64($v1)
    ctx->pc = 0x23ff7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x23ff80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ff84: 0x8f879594  lw          $a3, -0x6A6C($gp)
    ctx->pc = 0x23ff84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ff88: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x23ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x23ff8c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x23ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23ff90: 0xa0a20065  sb          $v0, 0x65($a1)
    ctx->pc = 0x23ff90u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x23ff94: 0x8f869594  lw          $a2, -0x6A6C($gp)
    ctx->pc = 0x23ff94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ff98: 0x84c40008  lh          $a0, 0x8($a2)
    ctx->pc = 0x23ff98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x23ff9c: 0x8f829594  lw          $v0, -0x6A6C($gp)
    ctx->pc = 0x23ff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ffa0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x23ffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23ffa4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x23ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ffa8: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x23ffa8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ffac: 0x8f829594  lw          $v0, -0x6A6C($gp)
    ctx->pc = 0x23ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ffb0: 0x84460004  lh          $a2, 0x4($v0)
    ctx->pc = 0x23ffb0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23ffb4: 0x8f849594  lw          $a0, -0x6A6C($gp)
    ctx->pc = 0x23ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ffb8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x23ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23ffbc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x23ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ffc0: 0xa4460004  sh          $a2, 0x4($v0)
    ctx->pc = 0x23ffc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x23ffc4: 0x8f859594  lw          $a1, -0x6A6C($gp)
    ctx->pc = 0x23ffc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ffc8: 0x84a40006  lh          $a0, 0x6($a1)
    ctx->pc = 0x23ffc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x23ffcc: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x23ffccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ffd0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x23ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x23ffd4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23ffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23ffd8: 0xa4440006  sh          $a0, 0x6($v0)
    ctx->pc = 0x23ffd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ffdc: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x23ffdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x23ffe0: 0x8f829594  lw          $v0, -0x6A6C($gp)
    ctx->pc = 0x23ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23ffe4: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x23ffe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23ffe8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x23ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23ffec: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x23ffecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x23fff0: 0x8f869594  lw          $a2, -0x6A6C($gp)
    ctx->pc = 0x23fff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x23fff4: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x23fff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x23fff8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x23fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23fffc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23fffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240000: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x240000u;
    SET_GPR_U32(ctx, 31, 0x240008u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x240000u, 0x240008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240008u;
label_240008:
    // 0x240008: 0xc082698  jal         func_209A60
    ctx->pc = 0x240008u;
    SET_GPR_U32(ctx, 31, 0x240010u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x240008u, 0x240010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240010u;
label_240010:
    // 0x240010: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x240010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240014: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x240014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240018: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x240018u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
    // 0x24001c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24001cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240020: 0x8f849594  lw          $a0, -0x6A6C($gp)
    ctx->pc = 0x240020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240024: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x240024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240028: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x240028u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x24002c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24002cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240030: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x240030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240034: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x240034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240038: 0xa0620065  sb          $v0, 0x65($v1)
    ctx->pc = 0x240038u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x24003c: 0x240600ba  addiu       $a2, $zero, 0xBA
    ctx->pc = 0x24003cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x240040: 0x8f849594  lw          $a0, -0x6A6C($gp)
    ctx->pc = 0x240040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240044: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x240044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240048: 0xa446000a  sh          $a2, 0xA($v0)
    ctx->pc = 0x240048u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x24004c: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x24004cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240050: 0x84650004  lh          $a1, 0x4($v1)
    ctx->pc = 0x240050u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x240054: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x240054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240058: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x240058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x24005c: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x24005cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x240060: 0x8f829594  lw          $v0, -0x6A6C($gp)
    ctx->pc = 0x240060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240064: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x240064u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x240068: 0x8f869594  lw          $a2, -0x6A6C($gp)
    ctx->pc = 0x240068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x24006c: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x24006cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x240070: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x240070u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x240074: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x240074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x240078: 0x8f829594  lw          $v0, -0x6A6C($gp)
    ctx->pc = 0x240078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x24007c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x24007cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x240080: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x240080u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x240084: 0x8f849594  lw          $a0, -0x6A6C($gp)
    ctx->pc = 0x240084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240088: 0x8f829594  lw          $v0, -0x6A6C($gp)
    ctx->pc = 0x240088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x24008c: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x24008cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240090: 0xaca40028  sw          $a0, 0x28($a1)
    ctx->pc = 0x240090u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 4));
    // 0x240094: 0x8f839594  lw          $v1, -0x6A6C($gp)
    ctx->pc = 0x240094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940052)));
    // 0x240098: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x240098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x24009c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24009cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2400a0: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x2400A0u;
    SET_GPR_U32(ctx, 31, 0x2400A8u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x2400A0u, 0x2400A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400A8u;
label_2400a8:
    // 0x2400a8: 0xa7809560  sh          $zero, -0x6AA0($gp)
    ctx->pc = 0x2400a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940000), (uint16_t)GPR_U32(ctx, 0));
    // 0x2400ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2400ACu;
    {
        const bool branch_taken_0x2400ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2400ac) {
            ctx->pc = 0x2400BCu;
            goto label_2400bc;
        }
    }
    ctx->pc = 0x2400B4u;
label_2400b4:
    // 0x2400b4: 0x2403fec0  addiu       $v1, $zero, -0x140
    ctx->pc = 0x2400b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x2400b8: 0xa7839560  sh          $v1, -0x6AA0($gp)
    ctx->pc = 0x2400b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940000), (uint16_t)GPR_U32(ctx, 3));
label_2400bc:
    // 0x2400bc: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x2400BCu;
    SET_GPR_U32(ctx, 31, 0x2400C4u);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x2400BCu, 0x2400C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2400C4u;
label_2400c4:
    // 0x2400c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2400c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2400c8: 0xaf839590  sw          $v1, -0x6A70($gp)
    ctx->pc = 0x2400c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940048), GPR_U32(ctx, 3));
    // 0x2400cc: 0x8f869590  lw          $a2, -0x6A70($gp)
    ctx->pc = 0x2400ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x2400d0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2400d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2400d4: 0x10c4006a  beq         $a2, $a0, . + 4 + (0x6A << 2)
    ctx->pc = 0x2400D4u;
    {
        const bool branch_taken_0x2400d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x2400d4) {
            ctx->pc = 0x240280u;
            goto label_240280;
        }
    }
    ctx->pc = 0x2400DCu;
    // 0x2400dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2400dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2400e0: 0x8f859590  lw          $a1, -0x6A70($gp)
    ctx->pc = 0x2400e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x2400e4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x2400e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2400e8: 0x8f849590  lw          $a0, -0x6A70($gp)
    ctx->pc = 0x2400e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x2400ec: 0xa4800002  sh          $zero, 0x2($a0)
    ctx->pc = 0x2400ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x2400f0: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x2400f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x2400f4: 0x2462022c  addiu       $v0, $v1, 0x22C
    ctx->pc = 0x2400f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 556));
    // 0x2400f8: 0x8f869590  lw          $a2, -0x6A70($gp)
    ctx->pc = 0x2400f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x2400fc: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x2400fcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x240100: 0x2622ffa2  addiu       $v0, $s1, -0x5E
    ctx->pc = 0x240100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967202));
    // 0x240104: 0x8f879590  lw          $a3, -0x6A70($gp)
    ctx->pc = 0x240104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240108: 0xa4e20006  sh          $v0, 0x6($a3)
    ctx->pc = 0x240108u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x24010c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x24010cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x240110: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x240110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240114: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x240114u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x240118: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x240118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x24011c: 0x2484e840  addiu       $a0, $a0, -0x17C0
    ctx->pc = 0x24011cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961216));
    // 0x240120: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x240120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240124: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x240124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240128: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x240128u;
    SET_GPR_U32(ctx, 31, 0x240130u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x240128u, 0x240130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240130u;
label_240130:
    // 0x240130: 0x8f849590  lw          $a0, -0x6A70($gp)
    ctx->pc = 0x240130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240134: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x240134u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x240138: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x240138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24013c: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x24013cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240140: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x240140u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240144: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x240144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x240148: 0xa0650064  sb          $a1, 0x64($v1)
    ctx->pc = 0x240148u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x24014c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24014cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240150: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x240150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240154: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x240154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240158: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x240158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x24015c: 0xa0c70065  sb          $a3, 0x65($a2)
    ctx->pc = 0x24015cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 101), (uint8_t)GPR_U32(ctx, 7));
    // 0x240160: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x240160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240164: 0x84670008  lh          $a3, 0x8($v1)
    ctx->pc = 0x240164u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240168: 0x8f869590  lw          $a2, -0x6A70($gp)
    ctx->pc = 0x240168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x24016c: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x24016cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x240170: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x240170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x240174: 0xa467000a  sh          $a3, 0xA($v1)
    ctx->pc = 0x240174u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x240178: 0x8f859590  lw          $a1, -0x6A70($gp)
    ctx->pc = 0x240178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x24017c: 0x84a40004  lh          $a0, 0x4($a1)
    ctx->pc = 0x24017cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x240180: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x240180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240184: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x240184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240188: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x240188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24018c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x24018cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x240190: 0x8f889590  lw          $t0, -0x6A70($gp)
    ctx->pc = 0x240190u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240194: 0x85040006  lh          $a0, 0x6($t0)
    ctx->pc = 0x240194u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x240198: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x240198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x24019c: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x24019cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2401a0: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x2401a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2401a4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2401a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2401a8: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x2401a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2401ac: 0x8f859590  lw          $a1, -0x6A70($gp)
    ctx->pc = 0x2401acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x2401b0: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x2401b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2401b4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2401b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2401b8: 0xa4860008  sh          $a2, 0x8($a0)
    ctx->pc = 0x2401b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x2401bc: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x2401bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x2401c0: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x2401c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2401c4: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x2401c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2401c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2401c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2401cc: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x2401CCu;
    SET_GPR_U32(ctx, 31, 0x2401D4u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x2401CCu, 0x2401D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2401D4u;
label_2401d4:
    // 0x2401d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2401d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2401d8: 0xc082698  jal         func_209A60
    ctx->pc = 0x2401D8u;
    SET_GPR_U32(ctx, 31, 0x2401E0u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2401D8u, 0x2401E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2401E0u;
label_2401e0:
    // 0x2401e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2401e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2401e4: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x2401e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x2401e8: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x2401e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
    // 0x2401ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2401ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2401f0: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x2401f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x2401f4: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x2401f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2401f8: 0xa0640064  sb          $a0, 0x64($v1)
    ctx->pc = 0x2401f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x2401fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2401fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240200: 0x8f869590  lw          $a2, -0x6A70($gp)
    ctx->pc = 0x240200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240204: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x240204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x240208: 0xa0650065  sb          $a1, 0x65($v1)
    ctx->pc = 0x240208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x24020c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x24020cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x240210: 0x8f849590  lw          $a0, -0x6A70($gp)
    ctx->pc = 0x240210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240214: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x240214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240218: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x240218u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x24021c: 0x87859560  lh          $a1, -0x6AA0($gp)
    ctx->pc = 0x24021cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x240220: 0x24a402c4  addiu       $a0, $a1, 0x2C4
    ctx->pc = 0x240220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 708));
    // 0x240224: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x240224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240228: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x240228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x24022c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x24022cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x240230: 0x8f879590  lw          $a3, -0x6A70($gp)
    ctx->pc = 0x240230u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240234: 0x84e50006  lh          $a1, 0x6($a3)
    ctx->pc = 0x240234u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x240238: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x240238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x24023c: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x24023cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240240: 0xa4850006  sh          $a1, 0x6($a0)
    ctx->pc = 0x240240u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x240244: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x240244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240248: 0x8f859590  lw          $a1, -0x6A70($gp)
    ctx->pc = 0x240248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x24024c: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x24024cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x240250: 0xa4660008  sh          $a2, 0x8($v1)
    ctx->pc = 0x240250u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x240254: 0x8f849590  lw          $a0, -0x6A70($gp)
    ctx->pc = 0x240254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240258: 0x8f839590  lw          $v1, -0x6A70($gp)
    ctx->pc = 0x240258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x24025c: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x24025cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240260: 0xacc40028  sw          $a0, 0x28($a2)
    ctx->pc = 0x240260u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 4));
    // 0x240264: 0x8f859590  lw          $a1, -0x6A70($gp)
    ctx->pc = 0x240264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940048)));
    // 0x240268: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x240268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x24026c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x24026cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240270: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240274: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x240274u;
    SET_GPR_U32(ctx, 31, 0x24027Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x240274u, 0x24027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24027Cu;
label_24027c:
    // 0x24027c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24027cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_240280:
    // 0x240280: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x240280u;
    SET_GPR_U32(ctx, 31, 0x240288u);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x240280u, 0x240288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240288u;
label_240288:
    // 0x240288: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x240288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24028c: 0xaf85958c  sw          $a1, -0x6A74($gp)
    ctx->pc = 0x24028cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940044), GPR_U32(ctx, 5));
    // 0x240290: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240294: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x240294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x240298: 0x106400d5  beq         $v1, $a0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x240298u;
    {
        const bool branch_taken_0x240298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x240298) {
            ctx->pc = 0x2405F0u;
            goto label_2405f0;
        }
    }
    ctx->pc = 0x2402A0u;
    // 0x2402a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2402a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2402a4: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2402a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2402a8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2402a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2402ac: 0x8f84958c  lw          $a0, -0x6A74($gp)
    ctx->pc = 0x2402acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2402b0: 0xa4800002  sh          $zero, 0x2($a0)
    ctx->pc = 0x2402b0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x2402b4: 0x87859560  lh          $a1, -0x6AA0($gp)
    ctx->pc = 0x2402b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x2402b8: 0x24a4022c  addiu       $a0, $a1, 0x22C
    ctx->pc = 0x2402b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 556));
    // 0x2402bc: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x2402bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2402c0: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2402c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2402c4: 0x2643ffb9  addiu       $v1, $s2, -0x47
    ctx->pc = 0x2402c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967225));
    // 0x2402c8: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x2402c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2402cc: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x2402ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2402d0: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x2402d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2402d4: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2402d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2402d8: 0xa4710008  sh          $s1, 0x8($v1)
    ctx->pc = 0x2402d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 17));
    // 0x2402dc: 0x3c120024  lui         $s2, 0x24
    ctx->pc = 0x2402dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)36 << 16));
    // 0x2402e0: 0x2652e950  addiu       $s2, $s2, -0x16B0
    ctx->pc = 0x2402e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961488));
    // 0x2402e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2402e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2402e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2402e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2402ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2402ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2402f0: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x2402F0u;
    SET_GPR_U32(ctx, 31, 0x2402F8u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x2402F0u, 0x2402F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2402F8u;
label_2402f8:
    // 0x2402f8: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2402f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2402fc: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x2402fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x240300: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240304: 0x8f85958c  lw          $a1, -0x6A74($gp)
    ctx->pc = 0x240304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240308: 0x8ca60010  lw          $a2, 0x10($a1)
    ctx->pc = 0x240308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x24030c: 0x8cc70008  lw          $a3, 0x8($a2)
    ctx->pc = 0x24030cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x240310: 0xa0e40064  sb          $a0, 0x64($a3)
    ctx->pc = 0x240310u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x240314: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x240314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240318: 0x8f86958c  lw          $a2, -0x6A74($gp)
    ctx->pc = 0x240318u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x24031c: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x24031cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x240320: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x240320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240324: 0xa0850065  sb          $a1, 0x65($a0)
    ctx->pc = 0x240324u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x240328: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x24032c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x24032cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240330: 0x8f85958c  lw          $a1, -0x6A74($gp)
    ctx->pc = 0x240330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240334: 0x8ca60010  lw          $a2, 0x10($a1)
    ctx->pc = 0x240334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x240338: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x240338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x24033c: 0xa4a4000a  sh          $a0, 0xA($a1)
    ctx->pc = 0x24033cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x240340: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240344: 0x84650004  lh          $a1, 0x4($v1)
    ctx->pc = 0x240344u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x240348: 0x8f84958c  lw          $a0, -0x6A74($gp)
    ctx->pc = 0x240348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x24034c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x24034cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x240350: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x240350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240354: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x240354u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x240358: 0x8f85958c  lw          $a1, -0x6A74($gp)
    ctx->pc = 0x240358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x24035c: 0x84a40006  lh          $a0, 0x6($a1)
    ctx->pc = 0x24035cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x240360: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240364: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x240364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240368: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x240368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x24036c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x24036cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x240370: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x240370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240374: 0x8f85958c  lw          $a1, -0x6A74($gp)
    ctx->pc = 0x240374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240378: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x240378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x24037c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x24037cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x240380: 0xa4660008  sh          $a2, 0x8($v1)
    ctx->pc = 0x240380u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x240384: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240388: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x240388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x24038c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x24038cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x240390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240394: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x240394u;
    SET_GPR_U32(ctx, 31, 0x24039Cu);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x240394u, 0x24039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24039Cu;
label_24039c:
    // 0x24039c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24039cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2403a0: 0xc082698  jal         func_209A60
    ctx->pc = 0x2403A0u;
    SET_GPR_U32(ctx, 31, 0x2403A8u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2403A0u, 0x2403A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2403A8u;
label_2403a8:
    // 0x2403a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2403a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2403ac: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2403acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2403b0: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x2403b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x2403b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2403b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2403b8: 0x8f84958c  lw          $a0, -0x6A74($gp)
    ctx->pc = 0x2403b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2403bc: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x2403bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2403c0: 0xa0a60064  sb          $a2, 0x64($a1)
    ctx->pc = 0x2403c0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 100), (uint8_t)GPR_U32(ctx, 6));
    // 0x2403c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2403c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2403c8: 0x8f85958c  lw          $a1, -0x6A74($gp)
    ctx->pc = 0x2403c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2403cc: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x2403ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x2403d0: 0xa0830065  sb          $v1, 0x65($a0)
    ctx->pc = 0x2403d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x2403d4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2403d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2403d8: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2403d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2403dc: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x2403dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2403e0: 0xa486000a  sh          $a2, 0xA($a0)
    ctx->pc = 0x2403e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x2403e4: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x2403e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x2403e8: 0x2465029c  addiu       $a1, $v1, 0x29C
    ctx->pc = 0x2403e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 668));
    // 0x2403ec: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2403ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2403f0: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x2403f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2403f4: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x2403f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x2403f8: 0x8f85958c  lw          $a1, -0x6A74($gp)
    ctx->pc = 0x2403f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2403fc: 0x84a60006  lh          $a2, 0x6($a1)
    ctx->pc = 0x2403fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x240400: 0x8f87958c  lw          $a3, -0x6A74($gp)
    ctx->pc = 0x240400u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240404: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x240404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x240408: 0xa4660006  sh          $a2, 0x6($v1)
    ctx->pc = 0x240408u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x24040c: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x24040cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240410: 0x8f84958c  lw          $a0, -0x6A74($gp)
    ctx->pc = 0x240410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240414: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x240414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240418: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x240418u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x24041c: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x24041cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240420: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x240420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240428: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x240428u;
    SET_GPR_U32(ctx, 31, 0x240430u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x240428u, 0x240430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240430u;
label_240430:
    // 0x240430: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x240430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240434: 0xc082698  jal         func_209A60
    ctx->pc = 0x240434u;
    SET_GPR_U32(ctx, 31, 0x24043Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x240434u, 0x24043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24043Cu;
label_24043c:
    // 0x24043c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24043cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240440: 0x8f87958c  lw          $a3, -0x6A74($gp)
    ctx->pc = 0x240440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240444: 0xace60018  sw          $a2, 0x18($a3)
    ctx->pc = 0x240444u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 6));
    // 0x240448: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x240448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24044c: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x24044cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240450: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x240450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x240454: 0xa0a60064  sb          $a2, 0x64($a1)
    ctx->pc = 0x240454u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 100), (uint8_t)GPR_U32(ctx, 6));
    // 0x240458: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24045c: 0x8f88958c  lw          $t0, -0x6A74($gp)
    ctx->pc = 0x24045cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240460: 0x8d070018  lw          $a3, 0x18($t0)
    ctx->pc = 0x240460u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x240464: 0xa0e30065  sb          $v1, 0x65($a3)
    ctx->pc = 0x240464u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x240468: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x240468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x24046c: 0x8f84958c  lw          $a0, -0x6A74($gp)
    ctx->pc = 0x24046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240470: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x240470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x240474: 0xa4a2000a  sh          $v0, 0xA($a1)
    ctx->pc = 0x240474u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x240478: 0x87869560  lh          $a2, -0x6AA0($gp)
    ctx->pc = 0x240478u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x24047c: 0x24c202ac  addiu       $v0, $a2, 0x2AC
    ctx->pc = 0x24047cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 684));
    // 0x240480: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240484: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x240484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x240488: 0xa4a20004  sh          $v0, 0x4($a1)
    ctx->pc = 0x240488u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x24048c: 0x8f88958c  lw          $t0, -0x6A74($gp)
    ctx->pc = 0x24048cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240490: 0x85040006  lh          $a0, 0x6($t0)
    ctx->pc = 0x240490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x240494: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240498: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x240498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x24049c: 0xa4440006  sh          $a0, 0x6($v0)
    ctx->pc = 0x24049cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2404a0: 0x2407004b  addiu       $a3, $zero, 0x4B
    ctx->pc = 0x2404a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2404a4: 0x8f84958c  lw          $a0, -0x6A74($gp)
    ctx->pc = 0x2404a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2404a8: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x2404a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2404ac: 0xa4a70008  sh          $a3, 0x8($a1)
    ctx->pc = 0x2404acu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x2404b0: 0x8f86958c  lw          $a2, -0x6A74($gp)
    ctx->pc = 0x2404b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2404b4: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x2404b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x2404b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2404b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2404bc: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x2404BCu;
    SET_GPR_U32(ctx, 31, 0x2404C4u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x2404BCu, 0x2404C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404C4u;
label_2404c4:
    // 0x2404c4: 0xc082698  jal         func_209A60
    ctx->pc = 0x2404C4u;
    SET_GPR_U32(ctx, 31, 0x2404CCu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2404C4u, 0x2404CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404CCu;
label_2404cc:
    // 0x2404cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2404ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2404d0: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x2404d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2404d4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x2404d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x2404d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2404d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2404dc: 0x8f86958c  lw          $a2, -0x6A74($gp)
    ctx->pc = 0x2404dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2404e0: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x2404e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x2404e4: 0xa0820064  sb          $v0, 0x64($a0)
    ctx->pc = 0x2404e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x2404e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2404e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2404ec: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x2404ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2404f0: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x2404f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2404f4: 0xa0a30065  sb          $v1, 0x65($a1)
    ctx->pc = 0x2404f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x2404f8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2404f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2404fc: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2404fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240500: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x240500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x240504: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x240504u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x240508: 0x87829560  lh          $v0, -0x6AA0($gp)
    ctx->pc = 0x240508u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x24050c: 0x244402b4  addiu       $a0, $v0, 0x2B4
    ctx->pc = 0x24050cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 692));
    // 0x240510: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x240510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240514: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x240514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x240518: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x240518u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x24051c: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x24051cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240520: 0x84460006  lh          $a2, 0x6($v0)
    ctx->pc = 0x240520u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x240524: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x240524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240528: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x240528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24052c: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x24052cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x240530: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x240530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240534: 0x8f85958c  lw          $a1, -0x6A74($gp)
    ctx->pc = 0x240534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240538: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x240538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x24053c: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x24053cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x240540: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240544: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x240544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x240548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24054c: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x24054Cu;
    SET_GPR_U32(ctx, 31, 0x240554u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x24054Cu, 0x240554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240554u;
label_240554:
    // 0x240554: 0xc082698  jal         func_209A60
    ctx->pc = 0x240554u;
    SET_GPR_U32(ctx, 31, 0x24055Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x240554u, 0x24055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24055Cu;
label_24055c:
    // 0x24055c: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x24055cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x240560: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x240560u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x240564: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240568: 0x8f86958c  lw          $a2, -0x6A74($gp)
    ctx->pc = 0x240568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x24056c: 0x8cc40020  lw          $a0, 0x20($a2)
    ctx->pc = 0x24056cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x240570: 0xa0830064  sb          $v1, 0x64($a0)
    ctx->pc = 0x240570u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x240574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x240574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240578: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x240578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x24057c: 0x8c650020  lw          $a1, 0x20($v1)
    ctx->pc = 0x24057cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x240580: 0xa0a20065  sb          $v0, 0x65($a1)
    ctx->pc = 0x240580u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x240584: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x240584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x240588: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x240588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x24058c: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x24058cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x240590: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x240590u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x240594: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x240594u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x240598: 0x246602c4  addiu       $a2, $v1, 0x2C4
    ctx->pc = 0x240598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 708));
    // 0x24059c: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x24059cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2405a0: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x2405a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2405a4: 0xa4860004  sh          $a2, 0x4($a0)
    ctx->pc = 0x2405a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x2405a8: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x2405a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2405ac: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x2405acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2405b0: 0x8f84958c  lw          $a0, -0x6A74($gp)
    ctx->pc = 0x2405b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2405b4: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x2405b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2405b8: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x2405b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2405bc: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x2405bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2405c0: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2405c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2405c4: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x2405c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2405c8: 0xa4850008  sh          $a1, 0x8($a0)
    ctx->pc = 0x2405c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x2405cc: 0x8f82958c  lw          $v0, -0x6A74($gp)
    ctx->pc = 0x2405ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2405d0: 0x8f83958c  lw          $v1, -0x6A74($gp)
    ctx->pc = 0x2405d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2405d4: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x2405d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2405d8: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x2405d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x2405dc: 0x8f86958c  lw          $a2, -0x6A74($gp)
    ctx->pc = 0x2405dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940044)));
    // 0x2405e0: 0x8cc40020  lw          $a0, 0x20($a2)
    ctx->pc = 0x2405e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x2405e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2405e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2405e8: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x2405E8u;
    SET_GPR_U32(ctx, 31, 0x2405F0u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x2405E8u, 0x2405F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2405F0u;
label_2405f0:
    // 0x2405f0: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x2405F0u;
    SET_GPR_U32(ctx, 31, 0x2405F8u);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x2405F0u, 0x2405F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2405F8u;
label_2405f8:
    // 0x2405f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2405f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2405fc: 0xaf859588  sw          $a1, -0x6A78($gp)
    ctx->pc = 0x2405fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940040), GPR_U32(ctx, 5));
    // 0x240600: 0x8f849588  lw          $a0, -0x6A78($gp)
    ctx->pc = 0x240600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240604: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x240604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x240608: 0x1083006a  beq         $a0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x240608u;
    {
        const bool branch_taken_0x240608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240608) {
            ctx->pc = 0x2407B4u;
            goto label_2407b4;
        }
    }
    ctx->pc = 0x240610u;
    // 0x240610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x240610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240614: 0x8f869588  lw          $a2, -0x6A78($gp)
    ctx->pc = 0x240614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240618: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x240618u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x24061c: 0x8f829588  lw          $v0, -0x6A78($gp)
    ctx->pc = 0x24061cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240620: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x240620u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x240624: 0x87879560  lh          $a3, -0x6AA0($gp)
    ctx->pc = 0x240624u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x240628: 0x24e4022c  addiu       $a0, $a3, 0x22C
    ctx->pc = 0x240628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 556));
    // 0x24062c: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x24062cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240630: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x240630u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x240634: 0x2664ffd0  addiu       $a0, $s3, -0x30
    ctx->pc = 0x240634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967248));
    // 0x240638: 0x8f859588  lw          $a1, -0x6A78($gp)
    ctx->pc = 0x240638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x24063c: 0xa4a40006  sh          $a0, 0x6($a1)
    ctx->pc = 0x24063cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x240640: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x240640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x240644: 0x8f829588  lw          $v0, -0x6A78($gp)
    ctx->pc = 0x240644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240648: 0xa4460008  sh          $a2, 0x8($v0)
    ctx->pc = 0x240648u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x24064c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x24064cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x240650: 0x2484ebf0  addiu       $a0, $a0, -0x1410
    ctx->pc = 0x240650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962160));
    // 0x240654: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x240654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240658: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24065c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24065cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240660: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x240660u;
    SET_GPR_U32(ctx, 31, 0x240668u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x240660u, 0x240668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240668u;
label_240668:
    // 0x240668: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x240668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24066c: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x24066cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240670: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x240670u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x240674: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x240674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240678: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x240678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x24067c: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x24067cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240680: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x240680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x240684: 0xa0c70064  sb          $a3, 0x64($a2)
    ctx->pc = 0x240684u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 100), (uint8_t)GPR_U32(ctx, 7));
    // 0x240688: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24068c: 0x8f879588  lw          $a3, -0x6A78($gp)
    ctx->pc = 0x24068cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240690: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x240690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x240694: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x240694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x240698: 0xa0830065  sb          $v1, 0x65($a0)
    ctx->pc = 0x240698u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x24069c: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x24069cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2406a0: 0x84650008  lh          $a1, 0x8($v1)
    ctx->pc = 0x2406a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2406a4: 0x8f849588  lw          $a0, -0x6A78($gp)
    ctx->pc = 0x2406a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2406a8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2406a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2406ac: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2406acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2406b0: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x2406b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x2406b4: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x2406b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2406b8: 0x84680004  lh          $t0, 0x4($v1)
    ctx->pc = 0x2406b8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2406bc: 0x8f849588  lw          $a0, -0x6A78($gp)
    ctx->pc = 0x2406bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2406c0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2406c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2406c4: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x2406c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2406c8: 0xa4e80004  sh          $t0, 0x4($a3)
    ctx->pc = 0x2406c8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x2406cc: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x2406ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2406d0: 0x84660006  lh          $a2, 0x6($v1)
    ctx->pc = 0x2406d0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x2406d4: 0x8f859588  lw          $a1, -0x6A78($gp)
    ctx->pc = 0x2406d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2406d8: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x2406d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2406dc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2406dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2406e0: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x2406e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x2406e4: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x2406e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2406e8: 0x8f879588  lw          $a3, -0x6A78($gp)
    ctx->pc = 0x2406e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2406ec: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x2406ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x2406f0: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x2406f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2406f4: 0xa4c30008  sh          $v1, 0x8($a2)
    ctx->pc = 0x2406f4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2406f8: 0x8f859588  lw          $a1, -0x6A78($gp)
    ctx->pc = 0x2406f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2406fc: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x2406fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x240700: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x240700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240704: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240708: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x240708u;
    SET_GPR_U32(ctx, 31, 0x240710u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x240708u, 0x240710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240710u;
label_240710:
    // 0x240710: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x240710u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240714: 0xc082698  jal         func_209A60
    ctx->pc = 0x240714u;
    SET_GPR_U32(ctx, 31, 0x24071Cu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x240714u, 0x24071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24071Cu;
label_24071c:
    // 0x24071c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24071cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240720: 0x8f859588  lw          $a1, -0x6A78($gp)
    ctx->pc = 0x240720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240724: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x240724u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x240728: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x240728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24072c: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x24072cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240730: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x240730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240734: 0xa0a60064  sb          $a2, 0x64($a1)
    ctx->pc = 0x240734u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 100), (uint8_t)GPR_U32(ctx, 6));
    // 0x240738: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24073c: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x24073cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240740: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x240740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240744: 0xa0a40065  sb          $a0, 0x65($a1)
    ctx->pc = 0x240744u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x240748: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x240748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x24074c: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x24074cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240750: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x240750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240754: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x240754u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x240758: 0x87879560  lh          $a3, -0x6AA0($gp)
    ctx->pc = 0x240758u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x24075c: 0x24e502b4  addiu       $a1, $a3, 0x2B4
    ctx->pc = 0x24075cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 692));
    // 0x240760: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x240760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240764: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x240764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240768: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x240768u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x24076c: 0x8f869588  lw          $a2, -0x6A78($gp)
    ctx->pc = 0x24076cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240770: 0x84c50006  lh          $a1, 0x6($a2)
    ctx->pc = 0x240770u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x240774: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x240774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240778: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x240778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x24077c: 0xa4850006  sh          $a1, 0x6($a0)
    ctx->pc = 0x24077cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x240780: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x240780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240784: 0x8f869588  lw          $a2, -0x6A78($gp)
    ctx->pc = 0x240784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240788: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x240788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x24078c: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x24078cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x240790: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x240790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240794: 0x8f849588  lw          $a0, -0x6A78($gp)
    ctx->pc = 0x240794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x240798: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x240798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24079c: 0xaca30028  sw          $v1, 0x28($a1)
    ctx->pc = 0x24079cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 3));
    // 0x2407a0: 0x8f839588  lw          $v1, -0x6A78($gp)
    ctx->pc = 0x2407a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940040)));
    // 0x2407a4: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x2407a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2407a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2407a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407ac: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x2407ACu;
    SET_GPR_U32(ctx, 31, 0x2407B4u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x2407ACu, 0x2407B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2407B4u;
label_2407b4:
    // 0x2407b4: 0x878393e4  lh          $v1, -0x6C1C($gp)
    ctx->pc = 0x2407b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x2407b8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2407b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2407bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2407bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2407c0: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x2407c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2407c4: 0x10920004  beq         $a0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2407C4u;
    {
        const bool branch_taken_0x2407c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        if (branch_taken_0x2407c4) {
            ctx->pc = 0x2407D8u;
            goto label_2407d8;
        }
    }
    ctx->pc = 0x2407CCu;
    // 0x2407cc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2407ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2407d0: 0x10830146  beq         $a0, $v1, . + 4 + (0x146 << 2)
    ctx->pc = 0x2407D0u;
    {
        const bool branch_taken_0x2407d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2407d0) {
            ctx->pc = 0x240CECu;
            goto label_240cec;
        }
    }
    ctx->pc = 0x2407D8u;
label_2407d8:
    // 0x2407d8: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x2407D8u;
    SET_GPR_U32(ctx, 31, 0x2407E0u);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x2407D8u, 0x2407E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2407E0u;
label_2407e0:
    // 0x2407e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2407e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407e4: 0xaf859584  sw          $a1, -0x6A7C($gp)
    ctx->pc = 0x2407e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940036), GPR_U32(ctx, 5));
    // 0x2407e8: 0x8f849584  lw          $a0, -0x6A7C($gp)
    ctx->pc = 0x2407e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x2407ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2407ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2407f0: 0x10820069  beq         $a0, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x2407F0u;
    {
        const bool branch_taken_0x2407f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2407f0) {
            ctx->pc = 0x240998u;
            goto label_240998;
        }
    }
    ctx->pc = 0x2407F8u;
    // 0x2407f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2407f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2407fc: 0x8f829584  lw          $v0, -0x6A7C($gp)
    ctx->pc = 0x2407fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240800: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x240800u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x240804: 0x8f919584  lw          $s1, -0x6A7C($gp)
    ctx->pc = 0x240804u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240808: 0xa6200002  sh          $zero, 0x2($s1)
    ctx->pc = 0x240808u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x24080c: 0x2403022c  addiu       $v1, $zero, 0x22C
    ctx->pc = 0x24080cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 556));
    // 0x240810: 0x8f929584  lw          $s2, -0x6A7C($gp)
    ctx->pc = 0x240810u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240814: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x240814u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x240818: 0x2405ffe7  addiu       $a1, $zero, -0x19
    ctx->pc = 0x240818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
    // 0x24081c: 0x8f869584  lw          $a2, -0x6A7C($gp)
    ctx->pc = 0x24081cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240820: 0xa4c50006  sh          $a1, 0x6($a2)
    ctx->pc = 0x240820u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x240824: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x240824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x240828: 0x8f839584  lw          $v1, -0x6A7C($gp)
    ctx->pc = 0x240828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x24082c: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x24082cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x240830: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x240830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x240834: 0x2484ed20  addiu       $a0, $a0, -0x12E0
    ctx->pc = 0x240834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962464));
    // 0x240838: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x240838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24083c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24083cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240840: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x240840u;
    SET_GPR_U32(ctx, 31, 0x240848u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x240840u, 0x240848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240848u;
label_240848:
    // 0x240848: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x240848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24084c: 0x8f859584  lw          $a1, -0x6A7C($gp)
    ctx->pc = 0x24084cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240850: 0xaca70010  sw          $a3, 0x10($a1)
    ctx->pc = 0x240850u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
    // 0x240854: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x240854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240858: 0x8f839584  lw          $v1, -0x6A7C($gp)
    ctx->pc = 0x240858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x24085c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x24085cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240860: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x240860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x240864: 0xa0660064  sb          $a2, 0x64($v1)
    ctx->pc = 0x240864u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 6));
    // 0x240868: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24086c: 0x8f859584  lw          $a1, -0x6A7C($gp)
    ctx->pc = 0x24086cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240870: 0x8ca60010  lw          $a2, 0x10($a1)
    ctx->pc = 0x240870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x240874: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x240874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x240878: 0xa0a40065  sb          $a0, 0x65($a1)
    ctx->pc = 0x240878u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x24087c: 0x8f839584  lw          $v1, -0x6A7C($gp)
    ctx->pc = 0x24087cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240880: 0x84650008  lh          $a1, 0x8($v1)
    ctx->pc = 0x240880u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240884: 0x8f849584  lw          $a0, -0x6A7C($gp)
    ctx->pc = 0x240884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240888: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x240888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24088c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x24088cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240890: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x240890u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x240894: 0x8f859584  lw          $a1, -0x6A7C($gp)
    ctx->pc = 0x240894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240898: 0x84a40004  lh          $a0, 0x4($a1)
    ctx->pc = 0x240898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24089c: 0x8f839584  lw          $v1, -0x6A7C($gp)
    ctx->pc = 0x24089cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x2408a0: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x2408a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2408a4: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x2408a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2408a8: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x2408a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x2408ac: 0x8f869584  lw          $a2, -0x6A7C($gp)
    ctx->pc = 0x2408acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x2408b0: 0x84c50006  lh          $a1, 0x6($a2)
    ctx->pc = 0x2408b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2408b4: 0x8f849584  lw          $a0, -0x6A7C($gp)
    ctx->pc = 0x2408b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x2408b8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2408b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2408bc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2408bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2408c0: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x2408c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x2408c4: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x2408c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2408c8: 0x8f849584  lw          $a0, -0x6A7C($gp)
    ctx->pc = 0x2408c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x2408cc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2408ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2408d0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2408d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2408d4: 0xa4850008  sh          $a1, 0x8($a0)
    ctx->pc = 0x2408d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x2408d8: 0x8f839584  lw          $v1, -0x6A7C($gp)
    ctx->pc = 0x2408d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x2408dc: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x2408dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2408e0: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x2408e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2408e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2408e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2408e8: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x2408E8u;
    SET_GPR_U32(ctx, 31, 0x2408F0u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x2408E8u, 0x2408F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2408F0u;
label_2408f0:
    // 0x2408f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2408f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2408f4: 0xc082698  jal         func_209A60
    ctx->pc = 0x2408F4u;
    SET_GPR_U32(ctx, 31, 0x2408FCu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2408F4u, 0x2408FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2408FCu;
label_2408fc:
    // 0x2408fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2408fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240900: 0x8f859584  lw          $a1, -0x6A7C($gp)
    ctx->pc = 0x240900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240904: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x240904u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x240908: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24090c: 0x8f869584  lw          $a2, -0x6A7C($gp)
    ctx->pc = 0x24090cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240910: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x240910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x240914: 0xa0640064  sb          $a0, 0x64($v1)
    ctx->pc = 0x240914u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x240918: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24091c: 0x8f839584  lw          $v1, -0x6A7C($gp)
    ctx->pc = 0x24091cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240920: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x240920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240924: 0xa0a40065  sb          $a0, 0x65($a1)
    ctx->pc = 0x240924u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x240928: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x240928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x24092c: 0x8f849584  lw          $a0, -0x6A7C($gp)
    ctx->pc = 0x24092cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240930: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x240930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240934: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x240934u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x240938: 0x240602b4  addiu       $a2, $zero, 0x2B4
    ctx->pc = 0x240938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 692));
    // 0x24093c: 0x8f879584  lw          $a3, -0x6A7C($gp)
    ctx->pc = 0x24093cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240940: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x240940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x240944: 0xa4660004  sh          $a2, 0x4($v1)
    ctx->pc = 0x240944u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x240948: 0x8f859584  lw          $a1, -0x6A7C($gp)
    ctx->pc = 0x240948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x24094c: 0x84a40006  lh          $a0, 0x6($a1)
    ctx->pc = 0x24094cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x240950: 0x8f839584  lw          $v1, -0x6A7C($gp)
    ctx->pc = 0x240950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240954: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x240954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240958: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x240958u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x24095c: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x24095cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240960: 0x8f859584  lw          $a1, -0x6A7C($gp)
    ctx->pc = 0x240960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240964: 0x8ca60014  lw          $a2, 0x14($a1)
    ctx->pc = 0x240964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x240968: 0xa4c40008  sh          $a0, 0x8($a2)
    ctx->pc = 0x240968u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x24096c: 0x8f879584  lw          $a3, -0x6A7C($gp)
    ctx->pc = 0x24096cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240970: 0x8f869584  lw          $a2, -0x6A7C($gp)
    ctx->pc = 0x240970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240974: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x240974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x240978: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x240978u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
    // 0x24097c: 0x8f859584  lw          $a1, -0x6A7C($gp)
    ctx->pc = 0x24097cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940036)));
    // 0x240980: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x240980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x240984: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x240984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24098c: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x24098Cu;
    SET_GPR_U32(ctx, 31, 0x240994u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x24098Cu, 0x240994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240994u;
label_240994:
    // 0x240994: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x240994u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_240998:
    // 0x240998: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x240998u;
    SET_GPR_U32(ctx, 31, 0x2409A0u);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x240998u, 0x2409A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2409A0u;
label_2409a0:
    // 0x2409a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2409a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2409a4: 0xaf879580  sw          $a3, -0x6A80($gp)
    ctx->pc = 0x2409a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940032), GPR_U32(ctx, 7));
    // 0x2409a8: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x2409a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x2409ac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2409acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2409b0: 0x10440069  beq         $v0, $a0, . + 4 + (0x69 << 2)
    ctx->pc = 0x2409B0u;
    {
        const bool branch_taken_0x2409b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2409b0) {
            ctx->pc = 0x240B58u;
            goto label_240b58;
        }
    }
    ctx->pc = 0x2409B8u;
    // 0x2409b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2409b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2409bc: 0x8f869580  lw          $a2, -0x6A80($gp)
    ctx->pc = 0x2409bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x2409c0: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x2409c0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2409c4: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x2409c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x2409c8: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x2409c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x2409cc: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x2409ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x2409d0: 0x2465022c  addiu       $a1, $v1, 0x22C
    ctx->pc = 0x2409d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 556));
    // 0x2409d4: 0x8f889580  lw          $t0, -0x6A80($gp)
    ctx->pc = 0x2409d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x2409d8: 0xa5050004  sh          $a1, 0x4($t0)
    ctx->pc = 0x2409d8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x2409dc: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x2409dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2409e0: 0x8f839580  lw          $v1, -0x6A80($gp)
    ctx->pc = 0x2409e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x2409e4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2409e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2409e8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2409e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2409ec: 0x8f879580  lw          $a3, -0x6A80($gp)
    ctx->pc = 0x2409ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x2409f0: 0xa4e20008  sh          $v0, 0x8($a3)
    ctx->pc = 0x2409f0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x2409f4: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x2409f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x2409f8: 0x2484eea0  addiu       $a0, $a0, -0x1160
    ctx->pc = 0x2409f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962848));
    // 0x2409fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2409fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240a00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x240a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240a04: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x240A04u;
    SET_GPR_U32(ctx, 31, 0x240A0Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x240A04u, 0x240A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A0Cu;
label_240a0c:
    // 0x240a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x240a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a10: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a14: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x240a14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x240a18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240a1c: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a20: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x240a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240a24: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x240a24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x240a28: 0xa0c30064  sb          $v1, 0x64($a2)
    ctx->pc = 0x240a28u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x240a2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240a30: 0x8f839580  lw          $v1, -0x6A80($gp)
    ctx->pc = 0x240a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a34: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x240a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240a38: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x240a38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x240a3c: 0xa0a40065  sb          $a0, 0x65($a1)
    ctx->pc = 0x240a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x240a40: 0x8f849580  lw          $a0, -0x6A80($gp)
    ctx->pc = 0x240a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a44: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x240a44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x240a48: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a4c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x240a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240a50: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x240a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x240a54: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x240a54u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x240a58: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a5c: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x240a5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x240a60: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a64: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x240a64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240a68: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x240a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x240a6c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x240a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x240a70: 0x8f849580  lw          $a0, -0x6A80($gp)
    ctx->pc = 0x240a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a74: 0x84820006  lh          $v0, 0x6($a0)
    ctx->pc = 0x240a74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x240a78: 0x8f859580  lw          $a1, -0x6A80($gp)
    ctx->pc = 0x240a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a7c: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x240a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x240a80: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x240a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240a84: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x240a84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x240a88: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x240a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240a8c: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240a90: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x240a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240a94: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x240a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x240a98: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x240a98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x240a9c: 0x8f839580  lw          $v1, -0x6A80($gp)
    ctx->pc = 0x240a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240aa0: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x240aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240aa4: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x240aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x240aa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240aac: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x240AACu;
    SET_GPR_U32(ctx, 31, 0x240AB4u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x240AACu, 0x240AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240AB4u;
label_240ab4:
    // 0x240ab4: 0xc082698  jal         func_209A60
    ctx->pc = 0x240AB4u;
    SET_GPR_U32(ctx, 31, 0x240ABCu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x240AB4u, 0x240ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240ABCu;
label_240abc:
    // 0x240abc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x240abcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ac0: 0x8f859580  lw          $a1, -0x6A80($gp)
    ctx->pc = 0x240ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240ac4: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x240ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x240ac8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240acc: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240ad0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x240ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x240ad4: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x240ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x240ad8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240adc: 0x8f869580  lw          $a2, -0x6A80($gp)
    ctx->pc = 0x240adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240ae0: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x240ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x240ae4: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x240ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x240ae8: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x240ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x240aec: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240af0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x240af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x240af4: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x240af4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x240af8: 0x87849560  lh          $a0, -0x6AA0($gp)
    ctx->pc = 0x240af8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x240afc: 0x248202b4  addiu       $v0, $a0, 0x2B4
    ctx->pc = 0x240afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 692));
    // 0x240b00: 0x8f859580  lw          $a1, -0x6A80($gp)
    ctx->pc = 0x240b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240b04: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x240b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x240b08: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x240b08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x240b0c: 0x8f849580  lw          $a0, -0x6A80($gp)
    ctx->pc = 0x240b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240b10: 0x84820006  lh          $v0, 0x6($a0)
    ctx->pc = 0x240b10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x240b14: 0x8f839580  lw          $v1, -0x6A80($gp)
    ctx->pc = 0x240b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240b18: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x240b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240b1c: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x240b1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x240b20: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x240b20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240b24: 0x8f849580  lw          $a0, -0x6A80($gp)
    ctx->pc = 0x240b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240b28: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x240b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240b2c: 0xa4460008  sh          $a2, 0x8($v0)
    ctx->pc = 0x240b2cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x240b30: 0x8f859580  lw          $a1, -0x6A80($gp)
    ctx->pc = 0x240b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240b34: 0x8f849580  lw          $a0, -0x6A80($gp)
    ctx->pc = 0x240b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240b38: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x240b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x240b3c: 0xac650028  sw          $a1, 0x28($v1)
    ctx->pc = 0x240b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 5));
    // 0x240b40: 0x8f829580  lw          $v0, -0x6A80($gp)
    ctx->pc = 0x240b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940032)));
    // 0x240b44: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x240b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x240b48: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x240b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240b4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240b50: 0xc08ede0  jal         func_23B780
    ctx->pc = 0x240B50u;
    SET_GPR_U32(ctx, 31, 0x240B58u);
    ctx->pc = 0x23B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B780u, 0x240B50u, 0x240B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B58u;
label_240b58:
    // 0x240b58: 0xc08fc54  jal         func_23F150
    ctx->pc = 0x240B58u;
    SET_GPR_U32(ctx, 31, 0x240B60u);
    ctx->pc = 0x23F150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F150u, 0x240B58u, 0x240B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B60u;
label_240b60:
    // 0x240b60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x240b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240b64: 0xaf87957c  sw          $a3, -0x6A84($gp)
    ctx->pc = 0x240b64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940028), GPR_U32(ctx, 7));
    // 0x240b68: 0x8f84957c  lw          $a0, -0x6A84($gp)
    ctx->pc = 0x240b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240b6c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x240b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x240b70: 0x1083005e  beq         $a0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x240B70u;
    {
        const bool branch_taken_0x240b70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240b70) {
            ctx->pc = 0x240CECu;
            goto label_240cec;
        }
    }
    ctx->pc = 0x240B78u;
    // 0x240b78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240b7c: 0x8f85957c  lw          $a1, -0x6A84($gp)
    ctx->pc = 0x240b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240b80: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x240b80u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x240b84: 0x8f86957c  lw          $a2, -0x6A84($gp)
    ctx->pc = 0x240b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240b88: 0xa4c00002  sh          $zero, 0x2($a2)
    ctx->pc = 0x240b88u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x240b8c: 0x87829560  lh          $v0, -0x6AA0($gp)
    ctx->pc = 0x240b8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x240b90: 0x2444022c  addiu       $a0, $v0, 0x22C
    ctx->pc = 0x240b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 556));
    // 0x240b94: 0x8f85957c  lw          $a1, -0x6A84($gp)
    ctx->pc = 0x240b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240b98: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x240b98u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x240b9c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x240b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x240ba0: 0x8f87957c  lw          $a3, -0x6A84($gp)
    ctx->pc = 0x240ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240ba4: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x240ba4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x240ba8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x240ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x240bac: 0x8f87957c  lw          $a3, -0x6A84($gp)
    ctx->pc = 0x240bacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240bb0: 0xa4e30008  sh          $v1, 0x8($a3)
    ctx->pc = 0x240bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x240bb4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x240bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x240bb8: 0x2463f020  addiu       $v1, $v1, -0xFE0
    ctx->pc = 0x240bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963232));
    // 0x240bbc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x240bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240bc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x240bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240bc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x240bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240bc8: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x240BC8u;
    SET_GPR_U32(ctx, 31, 0x240BD0u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x240BC8u, 0x240BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BD0u;
label_240bd0:
    // 0x240bd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x240bd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240bd4: 0x8f87957c  lw          $a3, -0x6A84($gp)
    ctx->pc = 0x240bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240bd8: 0xace30010  sw          $v1, 0x10($a3)
    ctx->pc = 0x240bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 3));
    // 0x240bdc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x240bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240be0: 0x8f84957c  lw          $a0, -0x6A84($gp)
    ctx->pc = 0x240be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240be4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x240be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x240be8: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x240be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240bec: 0xa0a60064  sb          $a2, 0x64($a1)
    ctx->pc = 0x240becu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 100), (uint8_t)GPR_U32(ctx, 6));
    // 0x240bf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240bf4: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240bf8: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x240bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240bfc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x240bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240c00: 0xa0640065  sb          $a0, 0x65($v1)
    ctx->pc = 0x240c00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x240c04: 0x8f88957c  lw          $t0, -0x6A84($gp)
    ctx->pc = 0x240c04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c08: 0x85040008  lh          $a0, 0x8($t0)
    ctx->pc = 0x240c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x240c0c: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c10: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x240c10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240c14: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x240c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x240c18: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x240c18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x240c1c: 0x8f86957c  lw          $a2, -0x6A84($gp)
    ctx->pc = 0x240c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c20: 0x84c50004  lh          $a1, 0x4($a2)
    ctx->pc = 0x240c20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x240c24: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c28: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x240c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240c2c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x240c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x240c30: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x240c30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x240c34: 0x8f87957c  lw          $a3, -0x6A84($gp)
    ctx->pc = 0x240c34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c38: 0x84e40006  lh          $a0, 0x6($a3)
    ctx->pc = 0x240c38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x240c3c: 0x8f86957c  lw          $a2, -0x6A84($gp)
    ctx->pc = 0x240c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c40: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x240c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x240c44: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x240c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x240c48: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x240c48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x240c4c: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x240c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240c50: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c54: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x240c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240c58: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x240c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x240c5c: 0xa4a40008  sh          $a0, 0x8($a1)
    ctx->pc = 0x240c5cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x240c60: 0xc082698  jal         func_209A60
    ctx->pc = 0x240C60u;
    SET_GPR_U32(ctx, 31, 0x240C68u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x240C60u, 0x240C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C68u;
label_240c68:
    // 0x240c68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x240c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c6c: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c70: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x240c70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
    // 0x240c74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x240c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240c78: 0x8f84957c  lw          $a0, -0x6A84($gp)
    ctx->pc = 0x240c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c7c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x240c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240c80: 0xa0650064  sb          $a1, 0x64($v1)
    ctx->pc = 0x240c80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 5));
    // 0x240c84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x240c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240c88: 0x8f84957c  lw          $a0, -0x6A84($gp)
    ctx->pc = 0x240c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c8c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x240c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240c90: 0xa0650065  sb          $a1, 0x65($v1)
    ctx->pc = 0x240c90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x240c94: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x240c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x240c98: 0x8f87957c  lw          $a3, -0x6A84($gp)
    ctx->pc = 0x240c98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240c9c: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x240c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x240ca0: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x240ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x240ca4: 0x87839560  lh          $v1, -0x6AA0($gp)
    ctx->pc = 0x240ca4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940000)));
    // 0x240ca8: 0x246402b4  addiu       $a0, $v1, 0x2B4
    ctx->pc = 0x240ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 692));
    // 0x240cac: 0x8f86957c  lw          $a2, -0x6A84($gp)
    ctx->pc = 0x240cacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240cb0: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x240cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x240cb4: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x240cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x240cb8: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240cbc: 0x84640006  lh          $a0, 0x6($v1)
    ctx->pc = 0x240cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x240cc0: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240cc4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x240cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240cc8: 0xa4c40006  sh          $a0, 0x6($a2)
    ctx->pc = 0x240cc8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x240ccc: 0x2405004b  addiu       $a1, $zero, 0x4B
    ctx->pc = 0x240cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x240cd0: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240cd4: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x240cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240cd8: 0xa4850008  sh          $a1, 0x8($a0)
    ctx->pc = 0x240cd8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x240cdc: 0x8f85957c  lw          $a1, -0x6A84($gp)
    ctx->pc = 0x240cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240ce0: 0x8f83957c  lw          $v1, -0x6A84($gp)
    ctx->pc = 0x240ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940028)));
    // 0x240ce4: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x240ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240ce8: 0xac850028  sw          $a1, 0x28($a0)
    ctx->pc = 0x240ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 5));
label_240cec:
    // 0x240cec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x240cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240cf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x240cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240cf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x240cf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240cf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x240cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240cfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x240cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240d00: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x240d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x240d04: 0x3e00008  jr          $ra
    ctx->pc = 0x240D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240D0Cu;
    // 0x240d0c: 0x0  nop
    ctx->pc = 0x240d0cu;
    // NOP
    ctx->pc = 0x240d10u;
}
