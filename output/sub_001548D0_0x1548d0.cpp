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

// Function: sub_001548D0
// Address: 0x1548d0 - 0x154ef0
void sub_001548D0_0x1548d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001548D0_0x1548d0");
#endif

    switch (ctx->pc) {
        case 0x154904u: goto label_154904;
        case 0x15495cu: goto label_15495c;
        case 0x154970u: goto label_154970;
        case 0x1549a4u: goto label_1549a4;
        case 0x1549b4u: goto label_1549b4;
        case 0x1549c0u: goto label_1549c0;
        case 0x154a50u: goto label_154a50;
        case 0x154a58u: goto label_154a58;
        case 0x154a64u: goto label_154a64;
        case 0x154a70u: goto label_154a70;
        case 0x154ac0u: goto label_154ac0;
        case 0x154afcu: goto label_154afc;
        case 0x154b20u: goto label_154b20;
        case 0x154b7cu: goto label_154b7c;
        case 0x154b84u: goto label_154b84;
        case 0x154bf4u: goto label_154bf4;
        case 0x154bfcu: goto label_154bfc;
        case 0x154c04u: goto label_154c04;
        case 0x154c60u: goto label_154c60;
        case 0x154c68u: goto label_154c68;
        case 0x154c70u: goto label_154c70;
        case 0x154cdcu: goto label_154cdc;
        case 0x154ce4u: goto label_154ce4;
        case 0x154cecu: goto label_154cec;
        case 0x154d48u: goto label_154d48;
        case 0x154d50u: goto label_154d50;
        case 0x154d5cu: goto label_154d5c;
        case 0x154d70u: goto label_154d70;
        case 0x154d84u: goto label_154d84;
        case 0x154df4u: goto label_154df4;
        case 0x154e08u: goto label_154e08;
        case 0x154e1cu: goto label_154e1c;
        case 0x154e84u: goto label_154e84;
        default: break;
    }

    ctx->pc = 0x1548d0u;

    // 0x1548d0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1548d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1548d4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1548d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1548d8: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x1548d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x1548dc: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1548dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1548e0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1548e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x1548e4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1548e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1548e8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1548e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1548ec: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1548ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1548f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1548f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1548f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1548f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1548f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1548f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1548fc: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1548FCu;
    SET_GPR_U32(ctx, 31, 0x154904u);
    ctx->pc = 0x154900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1548FCu;
    // 0x154900: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1548FCu, 0x154904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154904u;
label_154904:
    // 0x154904: 0xdf8581b0  ld          $a1, -0x7E50($gp)
    ctx->pc = 0x154904u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 28), 4294934960)));
    // 0x154908: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x154908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x15490c: 0x27a70128  addiu       $a3, $sp, 0x128
    ctx->pc = 0x15490cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x154910: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x154910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x154914: 0x2484d3d0  addiu       $a0, $a0, -0x2C30
    ctx->pc = 0x154914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955984));
    // 0x154918: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x154918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x15491c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x154920: 0xfce50000  sd          $a1, 0x0($a3)
    ctx->pc = 0x154920u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 5));
    // 0x154924: 0x78850000  lq          $a1, 0x0($a0)
    ctx->pc = 0x154924u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x25D3D0u));
    // 0x154928: 0x78840010  lq          $a0, 0x10($a0)
    ctx->pc = 0x154928u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x25D3E0u));
    // 0x15492c: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x15492cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x154930: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x154930u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x154934: 0x8e0415ac  lw          $a0, 0x15AC($s0)
    ctx->pc = 0x154934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x154938: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x154938u;
    {
        const bool branch_taken_0x154938 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x15493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154938u;
        // 0x15493c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154938) {
            ctx->pc = 0x15495Cu;
            goto label_15495c;
        }
    }
    ctx->pc = 0x154940u;
    // 0x154940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x154940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154944: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x154944u;
    {
        const bool branch_taken_0x154944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x154948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154944u;
        // 0x154948: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154944) {
            ctx->pc = 0x154960u;
            goto label_154960;
        }
    }
    ctx->pc = 0x15494Cu;
    // 0x15494c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15494Cu;
    {
        const bool branch_taken_0x15494c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x15494c) {
            ctx->pc = 0x15495Cu;
            goto label_15495c;
        }
    }
    ctx->pc = 0x154954u;
    // 0x154954: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x154954u;
    {
        const bool branch_taken_0x154954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154954u;
        // 0x154958: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154954) {
            ctx->pc = 0x154968u;
            goto label_154968;
        }
    }
    ctx->pc = 0x15495Cu;
label_15495c:
    // 0x15495c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15495cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_154960:
    // 0x154960: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x154960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x154964: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x154964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_154968:
    // 0x154968: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x154968u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15496c: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x15496cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
label_154970:
    // 0x154970: 0x8e0415ac  lw          $a0, 0x15AC($s0)
    ctx->pc = 0x154970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x154974: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x154974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x154978: 0x8e0515a8  lw          $a1, 0x15A8($s0)
    ctx->pc = 0x154978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x15497c: 0x2463d360  addiu       $v1, $v1, -0x2CA0
    ctx->pc = 0x15497cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955872));
    // 0x154980: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x154980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154984: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x154984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x154988: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x154988u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x15498c: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x15498cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x154990: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x154990u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x154994: 0x10200141  beqz        $at, . + 4 + (0x141 << 2)
    ctx->pc = 0x154994u;
    {
        const bool branch_taken_0x154994 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x154998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154994u;
        // 0x154998: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154994) {
            ctx->pc = 0x154E9Cu;
            goto label_154e9c;
        }
    }
    ctx->pc = 0x15499Cu;
    // 0x15499c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x15499cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1549a0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1549a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1549a4:
    // 0x1549a4: 0x0  nop
    ctx->pc = 0x1549a4u;
    // NOP
    // 0x1549a8: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x1549a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1549ac: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1549ACu;
    SET_GPR_U32(ctx, 31, 0x1549B4u);
    ctx->pc = 0x1549B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1549ACu;
    // 0x1549b0: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1549ACu, 0x1549B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1549B4u;
label_1549b4:
    // 0x1549b4: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x1549b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x1549b8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1549B8u;
    SET_GPR_U32(ctx, 31, 0x1549C0u);
    ctx->pc = 0x1549BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1549B8u;
    // 0x1549bc: 0x24151000  addiu       $s5, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1549B8u, 0x1549C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1549C0u;
label_1549c0:
    // 0x1549c0: 0xa4550016  sh          $s5, 0x16($v0)
    ctx->pc = 0x1549c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 21));
    // 0x1549c4: 0x14543c  dsll32      $t2, $s4, 16
    ctx->pc = 0x1549c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1549c8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1549c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1549cc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1549ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1549d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1549d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1549d4: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x1549d4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x1549d8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1549d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1549dc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1549dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1549e0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1549e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1549e4: 0x26070ec0  addiu       $a3, $s0, 0xEC0
    ctx->pc = 0x1549e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x1549e8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1549e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1549ec: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1549ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1549f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1549f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1549f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1549f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1549f8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1549f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1549fc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1549fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154a00: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x154a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x154a04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x154a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x154a08: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x154a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x154a0c: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x154a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x154a10: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x154a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x154a14: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x154a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x154a18: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x154a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x154a1c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x154a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x154a20: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x154a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x154a24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x154a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x154a28: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x154a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x154a2c: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x154a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x154a30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x154a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154a34: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x154a34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x154a38: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x154a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x154a3c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x154a3cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x154a40: 0x202a821  addu        $s5, $s0, $v0
    ctx->pc = 0x154a40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x154a44: 0x26b60878  addiu       $s6, $s5, 0x878
    ctx->pc = 0x154a44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 2168));
    // 0x154a48: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x154A48u;
    SET_GPR_U32(ctx, 31, 0x154A50u);
    ctx->pc = 0x154A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154A48u;
    // 0x154a4c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x154A48u, 0x154A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154A50u;
label_154a50:
    // 0x154a50: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x154A50u;
    SET_GPR_U32(ctx, 31, 0x154A58u);
    ctx->pc = 0x154A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154A50u;
    // 0x154a54: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x154A50u, 0x154A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154A58u;
label_154a58:
    // 0x154a58: 0x2625000e  addiu       $a1, $s1, 0xE
    ctx->pc = 0x154a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x154a5c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x154A5Cu;
    SET_GPR_U32(ctx, 31, 0x154A64u);
    ctx->pc = 0x154A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154A5Cu;
    // 0x154a60: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x154A5Cu, 0x154A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154A64u;
label_154a64:
    // 0x154a64: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x154a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x154a68: 0xc050acc  jal         func_142B30
    ctx->pc = 0x154A68u;
    SET_GPR_U32(ctx, 31, 0x154A70u);
    ctx->pc = 0x154A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154A68u;
    // 0x154a6c: 0x24160ccc  addiu       $s6, $zero, 0xCCC (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x154A68u, 0x154A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154A70u;
label_154a70:
    // 0x154a70: 0xa4560016  sh          $s6, 0x16($v0)
    ctx->pc = 0x154a70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 22));
    // 0x154a74: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x154a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x154a78: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x154A78u;
    {
        const bool branch_taken_0x154a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x154a78) {
            ctx->pc = 0x154AC0u;
            goto label_154ac0;
        }
    }
    ctx->pc = 0x154A80u;
    // 0x154a80: 0x8e0415a8  lw          $a0, 0x15A8($s0)
    ctx->pc = 0x154a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x154a84: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x154a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x154a88: 0x8e0315ac  lw          $v1, 0x15AC($s0)
    ctx->pc = 0x154a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x154a8c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x154a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x154a90: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x154a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x154a94: 0x90840100  lbu         $a0, 0x100($a0)
    ctx->pc = 0x154a94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 256)));
    // 0x154a98: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x154a98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x154a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154aa0: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x154aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x154aa4: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x154aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x154aa8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x154aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x154aac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x154aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154ab0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x154ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x154ab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154ab8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x154AB8u;
    {
        const bool branch_taken_0x154ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154AB8u;
        // 0x154abc: 0x24560084  addiu       $s6, $v0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154ab8) {
            ctx->pc = 0x154AF4u;
            goto label_154af4;
        }
    }
    ctx->pc = 0x154AC0u;
label_154ac0:
    // 0x154ac0: 0x8e0415ac  lw          $a0, 0x15AC($s0)
    ctx->pc = 0x154ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x154ac4: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x154ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x154ac8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x154ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x154acc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x154accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x154ad0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x154ad4: 0x321c0  sll         $a0, $v1, 7
    ctx->pc = 0x154ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x154ad8: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x154ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x154adc: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x154adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x154ae0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x154ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x154ae4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154ae8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x154ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x154aec: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x154aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x154af0: 0x24560084  addiu       $s6, $v0, 0x84
    ctx->pc = 0x154af0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
label_154af4:
    // 0x154af4: 0xc051b08  jal         func_146C20
    ctx->pc = 0x154AF4u;
    SET_GPR_U32(ctx, 31, 0x154AFCu);
    ctx->pc = 0x154AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154AF4u;
    // 0x154af8: 0x8e0415ac  lw          $a0, 0x15AC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C20u, 0x154AF4u, 0x154AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154AFCu;
label_154afc:
    // 0x154afc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x154afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x154b00: 0x1043005b  beq         $v0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x154B00u;
    {
        const bool branch_taken_0x154b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x154B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154B00u;
        // 0x154b04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154b00) {
            ctx->pc = 0x154C70u;
            goto label_154c70;
        }
    }
    ctx->pc = 0x154B08u;
    // 0x154b08: 0x10460020  beq         $v0, $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x154B08u;
    {
        const bool branch_taken_0x154b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x154b08) {
            ctx->pc = 0x154B8Cu;
            goto label_154b8c;
        }
    }
    ctx->pc = 0x154B10u;
    // 0x154b10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x154B10u;
    {
        const bool branch_taken_0x154b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x154b10) {
            ctx->pc = 0x154B20u;
            goto label_154b20;
        }
    }
    ctx->pc = 0x154B18u;
    // 0x154b18: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x154B18u;
    {
        const bool branch_taken_0x154b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154b18) {
            ctx->pc = 0x154D50u;
            goto label_154d50;
        }
    }
    ctx->pc = 0x154B20u;
label_154b20:
    // 0x154b20: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x154b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x154b24: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x154b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x154b28: 0x14543c  dsll32      $t2, $s4, 16
    ctx->pc = 0x154b28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 20) << (32 + 16));
    // 0x154b2c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x154b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x154b30: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x154b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x154b34: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x154b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x154b38: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x154b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x154b3c: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x154b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x154b40: 0x2623000e  addiu       $v1, $s1, 0xE
    ctx->pc = 0x154b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x154b44: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x154b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x154b48: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x154b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x154b4c: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x154b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x154b50: 0x26b50a88  addiu       $s5, $s5, 0xA88
    ctx->pc = 0x154b50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2696));
    // 0x154b54: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x154b54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x154b58: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x154b58u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x154b5c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x154b5cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x154b60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x154b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154b64: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x154b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154b68: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x154b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x154b6c: 0x26070ec0  addiu       $a3, $s0, 0xEC0
    ctx->pc = 0x154b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x154b70: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x154b70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154b74: 0xc05bf48  jal         func_16FD20
    ctx->pc = 0x154B74u;
    SET_GPR_U32(ctx, 31, 0x154B7Cu);
    ctx->pc = 0x154B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154B74u;
    // 0x154b78: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD20u, 0x154B74u, 0x154B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154B7Cu;
label_154b7c:
    // 0x154b7c: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x154B7Cu;
    SET_GPR_U32(ctx, 31, 0x154B84u);
    ctx->pc = 0x154B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154B7Cu;
    // 0x154b80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x154B7Cu, 0x154B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154B84u;
label_154b84:
    // 0x154b84: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x154B84u;
    {
        const bool branch_taken_0x154b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154b84) {
            ctx->pc = 0x154D50u;
            goto label_154d50;
        }
    }
    ctx->pc = 0x154B8Cu;
label_154b8c:
    // 0x154b8c: 0x0  nop
    ctx->pc = 0x154b8cu;
    // NOP
    // 0x154b90: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x154b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x154b94: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x154b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x154b98: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x154b98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x154b9c: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x154b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x154ba0: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x154ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x154ba4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x154ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x154ba8: 0x2623000e  addiu       $v1, $s1, 0xE
    ctx->pc = 0x154ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x154bac: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x154bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x154bb0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x154bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x154bb4: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x154bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x154bb8: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x154bb8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x154bbc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x154bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x154bc0: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x154bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x154bc4: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x154bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x154bc8: 0x26b60a88  addiu       $s6, $s5, 0xA88
    ctx->pc = 0x154bc8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 2696));
    // 0x154bcc: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x154bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x154bd0: 0x14543c  dsll32      $t2, $s4, 16
    ctx->pc = 0x154bd0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 20) << (32 + 16));
    // 0x154bd4: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x154bd4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x154bd8: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x154bd8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x154bdc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x154bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154be0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x154be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154be4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x154be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x154be8: 0x26070ec0  addiu       $a3, $s0, 0xEC0
    ctx->pc = 0x154be8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x154bec: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x154BECu;
    SET_GPR_U32(ctx, 31, 0x154BF4u);
    ctx->pc = 0x154BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154BECu;
    // 0x154bf0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x154BECu, 0x154BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154BF4u;
label_154bf4:
    // 0x154bf4: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x154BF4u;
    SET_GPR_U32(ctx, 31, 0x154BFCu);
    ctx->pc = 0x154BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154BF4u;
    // 0x154bf8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x154BF4u, 0x154BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154BFCu;
label_154bfc:
    // 0x154bfc: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x154BFCu;
    SET_GPR_U32(ctx, 31, 0x154C04u);
    ctx->pc = 0x154C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154BFCu;
    // 0x154c00: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x154BFCu, 0x154C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154C04u;
label_154c04:
    // 0x154c04: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x154c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x154c08: 0x26b50c98  addiu       $s5, $s5, 0xC98
    ctx->pc = 0x154c08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 3224));
    // 0x154c0c: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x154c0cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x154c10: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x154c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x154c14: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x154c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x154c18: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x154c18u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x154c1c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x154c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x154c20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x154c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154c24: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x154c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x154c28: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x154c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154c2c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x154c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x154c30: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x154c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x154c34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x154c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x154c38: 0x26070ec0  addiu       $a3, $s0, 0xEC0
    ctx->pc = 0x154c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x154c3c: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x154c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x154c40: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x154c40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154c44: 0x2622000e  addiu       $v0, $s1, 0xE
    ctx->pc = 0x154c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x154c48: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x154c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x154c4c: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x154c4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x154c50: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x154c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x154c54: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x154c54u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x154c58: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x154C58u;
    SET_GPR_U32(ctx, 31, 0x154C60u);
    ctx->pc = 0x154C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154C58u;
    // 0x154c5c: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x154C58u, 0x154C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154C60u;
label_154c60:
    // 0x154c60: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x154C60u;
    SET_GPR_U32(ctx, 31, 0x154C68u);
    ctx->pc = 0x154C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154C60u;
    // 0x154c64: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x154C60u, 0x154C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154C68u;
label_154c68:
    // 0x154c68: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x154C68u;
    {
        const bool branch_taken_0x154c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154c68) {
            ctx->pc = 0x154D50u;
            goto label_154d50;
        }
    }
    ctx->pc = 0x154C70u;
label_154c70:
    // 0x154c70: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x154c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x154c74: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x154c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x154c78: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x154c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x154c7c: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x154c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x154c80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x154c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154c84: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x154c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
    // 0x154c88: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x154c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x154c8c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x154c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x154c90: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x154c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x154c94: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x154c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x154c98: 0x14543c  dsll32      $t2, $s4, 16
    ctx->pc = 0x154c98u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 20) << (32 + 16));
    // 0x154c9c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x154c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x154ca0: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x154ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x154ca4: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x154ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x154ca8: 0x2623000e  addiu       $v1, $s1, 0xE
    ctx->pc = 0x154ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x154cac: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x154cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x154cb0: 0x26b60a88  addiu       $s6, $s5, 0xA88
    ctx->pc = 0x154cb0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 2696));
    // 0x154cb4: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x154cb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x154cb8: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x154cb8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x154cbc: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x154cbcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x154cc0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x154cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154cc4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x154cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154cc8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x154cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x154ccc: 0x26070ec0  addiu       $a3, $s0, 0xEC0
    ctx->pc = 0x154cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x154cd0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x154cd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154cd4: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x154CD4u;
    SET_GPR_U32(ctx, 31, 0x154CDCu);
    ctx->pc = 0x154CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154CD4u;
    // 0x154cd8: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x154CD4u, 0x154CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154CDCu;
label_154cdc:
    // 0x154cdc: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x154CDCu;
    SET_GPR_U32(ctx, 31, 0x154CE4u);
    ctx->pc = 0x154CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154CDCu;
    // 0x154ce0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x154CDCu, 0x154CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154CE4u;
label_154ce4:
    // 0x154ce4: 0xc05bf7c  jal         func_16FDF0
    ctx->pc = 0x154CE4u;
    SET_GPR_U32(ctx, 31, 0x154CECu);
    ctx->pc = 0x154CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154CE4u;
    // 0x154ce8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FDF0u, 0x154CE4u, 0x154CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154CECu;
label_154cec:
    // 0x154cec: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x154cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x154cf0: 0x26b50c98  addiu       $s5, $s5, 0xC98
    ctx->pc = 0x154cf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 3224));
    // 0x154cf4: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x154cf4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x154cf8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x154cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x154cfc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x154cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x154d00: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x154d00u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x154d04: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x154d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x154d08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x154d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154d0c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x154d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x154d10: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x154d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154d14: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x154d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x154d18: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x154d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x154d1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x154d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x154d20: 0x26070ec0  addiu       $a3, $s0, 0xEC0
    ctx->pc = 0x154d20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x154d24: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x154d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x154d28: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x154d28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154d2c: 0x2622000e  addiu       $v0, $s1, 0xE
    ctx->pc = 0x154d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x154d30: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x154d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x154d34: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x154d34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x154d38: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x154d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x154d3c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x154d3cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x154d40: 0xc05bf60  jal         func_16FD80
    ctx->pc = 0x154D40u;
    SET_GPR_U32(ctx, 31, 0x154D48u);
    ctx->pc = 0x154D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154D40u;
    // 0x154d44: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FD80u, 0x154D40u, 0x154D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154D48u;
label_154d48:
    // 0x154d48: 0xc05bf04  jal         func_16FC10
    ctx->pc = 0x154D48u;
    SET_GPR_U32(ctx, 31, 0x154D50u);
    ctx->pc = 0x154D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154D48u;
    // 0x154d4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC10u, 0x154D48u, 0x154D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154D50u;
label_154d50:
    // 0x154d50: 0x2625000b  addiu       $a1, $s1, 0xB
    ctx->pc = 0x154d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 11));
    // 0x154d54: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x154D54u;
    SET_GPR_U32(ctx, 31, 0x154D5Cu);
    ctx->pc = 0x154D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154D54u;
    // 0x154d58: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x154D54u, 0x154D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154D5Cu;
label_154d5c:
    // 0x154d5c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x154d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x154d60: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x154D60u;
    {
        const bool branch_taken_0x154d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x154D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154D60u;
        // 0x154d64: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154d60) {
            ctx->pc = 0x154DFCu;
            goto label_154dfc;
        }
    }
    ctx->pc = 0x154D68u;
    // 0x154d68: 0xc050acc  jal         func_142B30
    ctx->pc = 0x154D68u;
    SET_GPR_U32(ctx, 31, 0x154D70u);
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x154D68u, 0x154D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154D70u;
label_154d70:
    // 0x154d70: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x154d70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x154d74: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x154d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x154d78: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x154d78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x154d7c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x154D7Cu;
    SET_GPR_U32(ctx, 31, 0x154D84u);
    ctx->pc = 0x154D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154D7Cu;
    // 0x154d80: 0x282a821  addu        $s5, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x154D7Cu, 0x154D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154D84u;
label_154d84:
    // 0x154d84: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x154d84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x154d88: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x154d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x154d8c: 0x25d3821  addu        $a3, $s2, $sp
    ctx->pc = 0x154d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x154d90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x154d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154d94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x154d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154d98: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x154d98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x154d9c: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x154d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154da0: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x154da0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x154da4: 0x3c0200f0  lui         $v0, 0xF0
    ctx->pc = 0x154da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)240 << 16));
    // 0x154da8: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x154da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x154dac: 0x344bf0f0  ori         $t3, $v0, 0xF0F0
    ctx->pc = 0x154dacu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61680);
    // 0x154db0: 0x8e0315ac  lw          $v1, 0x15AC($s0)
    ctx->pc = 0x154db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x154db4: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x154db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x154db8: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x154db8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x154dbc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x154dc0: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x154dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x154dc4: 0x90e70100  lbu         $a3, 0x100($a3)
    ctx->pc = 0x154dc4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 256)));
    // 0x154dc8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154dcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154dd0: 0x21240  sll         $v0, $v0, 9
    ctx->pc = 0x154dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
    // 0x154dd4: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x154dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x154dd8: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x154dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x154ddc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x154ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x154de0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x154de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x154de4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154de8: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x154de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x154dec: 0xc069678  jal         func_1A59E0
    ctx->pc = 0x154DECu;
    SET_GPR_U32(ctx, 31, 0x154DF4u);
    ctx->pc = 0x154DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154DECu;
    // 0x154df0: 0x24471284  addiu       $a3, $v0, 0x1284 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4740));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A59E0u, 0x154DECu, 0x154DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154DF4u;
label_154df4:
    // 0x154df4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x154DF4u;
    {
        const bool branch_taken_0x154df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154df4) {
            ctx->pc = 0x154E84u;
            goto label_154e84;
        }
    }
    ctx->pc = 0x154DFCu;
label_154dfc:
    // 0x154dfc: 0x0  nop
    ctx->pc = 0x154dfcu;
    // NOP
    // 0x154e00: 0xc050acc  jal         func_142B30
    ctx->pc = 0x154E00u;
    SET_GPR_U32(ctx, 31, 0x154E08u);
    ctx->pc = 0x154E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154E00u;
    // 0x154e04: 0x26040ec0  addiu       $a0, $s0, 0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x154E00u, 0x154E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154E08u;
label_154e08:
    // 0x154e08: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x154e08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x154e0c: 0x26040ec0  addiu       $a0, $s0, 0xEC0
    ctx->pc = 0x154e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x154e10: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x154e10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x154e14: 0xc050acc  jal         func_142B30
    ctx->pc = 0x154E14u;
    SET_GPR_U32(ctx, 31, 0x154E1Cu);
    ctx->pc = 0x154E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154E14u;
    // 0x154e18: 0x282a821  addu        $s5, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x154E14u, 0x154E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154E1Cu;
label_154e1c:
    // 0x154e1c: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x154e1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x154e20: 0x27a30128  addiu       $v1, $sp, 0x128
    ctx->pc = 0x154e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x154e24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x154e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154e28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x154e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154e2c: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x154e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x154e30: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x154e30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154e34: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x154e34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x154e38: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x154e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x154e3c: 0x3c0200f0  lui         $v0, 0xF0
    ctx->pc = 0x154e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)240 << 16));
    // 0x154e40: 0x8e0715ac  lw          $a3, 0x15AC($s0)
    ctx->pc = 0x154e40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
    // 0x154e44: 0x344bf0f0  ori         $t3, $v0, 0xF0F0
    ctx->pc = 0x154e44u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61680);
    // 0x154e48: 0x8e0215a8  lw          $v0, 0x15A8($s0)
    ctx->pc = 0x154e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5544)));
    // 0x154e4c: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x154e4cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x154e50: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x154e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x154e54: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x154e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x154e58: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x154e58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x154e5c: 0x33a40  sll         $a3, $v1, 9
    ctx->pc = 0x154e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 9));
    // 0x154e60: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x154e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x154e64: 0x2e73821  addu        $a3, $s7, $a3
    ctx->pc = 0x154e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 7)));
    // 0x154e68: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x154e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x154e6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x154e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154e70: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x154e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x154e74: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x154e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x154e78: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x154e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x154e7c: 0xc069678  jal         func_1A59E0
    ctx->pc = 0x154E7Cu;
    SET_GPR_U32(ctx, 31, 0x154E84u);
    ctx->pc = 0x154E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154E7Cu;
    // 0x154e80: 0x24471284  addiu       $a3, $v0, 0x1284 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4740));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A59E0u, 0x154E7Cu, 0x154E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154E84u;
label_154e84:
    // 0x154e84: 0x0  nop
    ctx->pc = 0x154e84u;
    // NOP
    // 0x154e88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x154e88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x154e8c: 0x2a230003  slti        $v1, $s1, 0x3
    ctx->pc = 0x154e8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x154e90: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x154e90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x154e94: 0x1460fec3  bnez        $v1, . + 4 + (-0x13D << 2)
    ctx->pc = 0x154E94u;
    {
        const bool branch_taken_0x154e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x154E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154E94u;
        // 0x154e98: 0x27de0030  addiu       $fp, $fp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154e94) {
            ctx->pc = 0x1549A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1549a4;
        }
    }
    ctx->pc = 0x154E9Cu;
label_154e9c:
    // 0x154e9c: 0x0  nop
    ctx->pc = 0x154e9cu;
    // NOP
    // 0x154ea0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x154ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x154ea4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x154ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x154ea8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x154ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x154eac: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x154eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x154eb0: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x154eb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x154eb4: 0x1460feae  bnez        $v1, . + 4 + (-0x152 << 2)
    ctx->pc = 0x154EB4u;
    {
        const bool branch_taken_0x154eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x154EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154EB4u;
        // 0x154eb8: 0x26940120  addiu       $s4, $s4, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154eb4) {
            ctx->pc = 0x154970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154970;
        }
    }
    ctx->pc = 0x154EBCu;
    // 0x154ebc: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x154ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x154ec0: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x154ec0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x154ec4: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x154ec4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x154ec8: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x154ec8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x154ecc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x154eccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x154ed0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x154ed0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x154ed4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x154ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x154ed8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x154ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x154edc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x154edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154ee0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x154ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x154EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154EE4u;
        // 0x154ee8: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154EECu;
    // 0x154eec: 0x0  nop
    ctx->pc = 0x154eecu;
    // NOP
    ctx->pc = 0x154ef0u;
}
