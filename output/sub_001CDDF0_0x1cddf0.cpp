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

// Function: sub_001CDDF0
// Address: 0x1cddf0 - 0x1ce870
void sub_001CDDF0_0x1cddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDDF0_0x1cddf0");
#endif

    switch (ctx->pc) {
        case 0x1cde4cu: goto label_1cde4c;
        case 0x1cde5cu: goto label_1cde5c;
        case 0x1cde74u: goto label_1cde74;
        case 0x1cde80u: goto label_1cde80;
        case 0x1cde98u: goto label_1cde98;
        case 0x1cdea0u: goto label_1cdea0;
        case 0x1cdeacu: goto label_1cdeac;
        case 0x1cdebcu: goto label_1cdebc;
        case 0x1cded0u: goto label_1cded0;
        case 0x1cdf30u: goto label_1cdf30;
        case 0x1cdf40u: goto label_1cdf40;
        case 0x1cdf4cu: goto label_1cdf4c;
        case 0x1cdf54u: goto label_1cdf54;
        case 0x1cdf78u: goto label_1cdf78;
        case 0x1cdf84u: goto label_1cdf84;
        case 0x1cdf9cu: goto label_1cdf9c;
        case 0x1cdfa4u: goto label_1cdfa4;
        case 0x1cdfb8u: goto label_1cdfb8;
        case 0x1cdfc0u: goto label_1cdfc0;
        case 0x1cdfd0u: goto label_1cdfd0;
        case 0x1cdfd8u: goto label_1cdfd8;
        case 0x1cdfe4u: goto label_1cdfe4;
        case 0x1cdffcu: goto label_1cdffc;
        case 0x1ce00cu: goto label_1ce00c;
        case 0x1ce018u: goto label_1ce018;
        case 0x1ce030u: goto label_1ce030;
        case 0x1ce03cu: goto label_1ce03c;
        case 0x1ce05cu: goto label_1ce05c;
        case 0x1ce098u: goto label_1ce098;
        case 0x1ce0a4u: goto label_1ce0a4;
        case 0x1ce0acu: goto label_1ce0ac;
        case 0x1ce0c0u: goto label_1ce0c0;
        case 0x1ce0ccu: goto label_1ce0cc;
        case 0x1ce0dcu: goto label_1ce0dc;
        case 0x1ce0e8u: goto label_1ce0e8;
        case 0x1ce0f8u: goto label_1ce0f8;
        case 0x1ce100u: goto label_1ce100;
        case 0x1ce134u: goto label_1ce134;
        case 0x1ce168u: goto label_1ce168;
        case 0x1ce178u: goto label_1ce178;
        case 0x1ce18cu: goto label_1ce18c;
        case 0x1ce1a0u: goto label_1ce1a0;
        case 0x1ce1f0u: goto label_1ce1f0;
        case 0x1ce1fcu: goto label_1ce1fc;
        case 0x1ce210u: goto label_1ce210;
        case 0x1ce21cu: goto label_1ce21c;
        case 0x1ce240u: goto label_1ce240;
        case 0x1ce254u: goto label_1ce254;
        case 0x1ce264u: goto label_1ce264;
        case 0x1ce26cu: goto label_1ce26c;
        case 0x1ce274u: goto label_1ce274;
        case 0x1ce290u: goto label_1ce290;
        case 0x1ce2a0u: goto label_1ce2a0;
        case 0x1ce2bcu: goto label_1ce2bc;
        case 0x1ce2e8u: goto label_1ce2e8;
        case 0x1ce31cu: goto label_1ce31c;
        case 0x1ce390u: goto label_1ce390;
        case 0x1ce3a0u: goto label_1ce3a0;
        case 0x1ce3b4u: goto label_1ce3b4;
        case 0x1ce3c0u: goto label_1ce3c0;
        case 0x1ce3c8u: goto label_1ce3c8;
        case 0x1ce3f4u: goto label_1ce3f4;
        case 0x1ce3fcu: goto label_1ce3fc;
        case 0x1ce408u: goto label_1ce408;
        case 0x1ce448u: goto label_1ce448;
        case 0x1ce454u: goto label_1ce454;
        case 0x1ce45cu: goto label_1ce45c;
        case 0x1ce46cu: goto label_1ce46c;
        case 0x1ce47cu: goto label_1ce47c;
        case 0x1ce48cu: goto label_1ce48c;
        case 0x1ce4b8u: goto label_1ce4b8;
        case 0x1ce4d4u: goto label_1ce4d4;
        case 0x1ce4e4u: goto label_1ce4e4;
        case 0x1ce4ecu: goto label_1ce4ec;
        case 0x1ce51cu: goto label_1ce51c;
        case 0x1ce540u: goto label_1ce540;
        case 0x1ce54cu: goto label_1ce54c;
        case 0x1ce554u: goto label_1ce554;
        case 0x1ce560u: goto label_1ce560;
        case 0x1ce56cu: goto label_1ce56c;
        case 0x1ce5dcu: goto label_1ce5dc;
        case 0x1ce5f4u: goto label_1ce5f4;
        case 0x1ce600u: goto label_1ce600;
        case 0x1ce60cu: goto label_1ce60c;
        case 0x1ce648u: goto label_1ce648;
        case 0x1ce65cu: goto label_1ce65c;
        case 0x1ce674u: goto label_1ce674;
        case 0x1ce680u: goto label_1ce680;
        case 0x1ce68cu: goto label_1ce68c;
        case 0x1ce6ccu: goto label_1ce6cc;
        case 0x1ce6d8u: goto label_1ce6d8;
        case 0x1ce6e8u: goto label_1ce6e8;
        case 0x1ce6f8u: goto label_1ce6f8;
        case 0x1ce708u: goto label_1ce708;
        case 0x1ce714u: goto label_1ce714;
        case 0x1ce724u: goto label_1ce724;
        case 0x1ce73cu: goto label_1ce73c;
        case 0x1ce750u: goto label_1ce750;
        case 0x1ce75cu: goto label_1ce75c;
        case 0x1ce794u: goto label_1ce794;
        case 0x1ce7a0u: goto label_1ce7a0;
        case 0x1ce7bcu: goto label_1ce7bc;
        case 0x1ce7ccu: goto label_1ce7cc;
        case 0x1ce7e4u: goto label_1ce7e4;
        case 0x1ce824u: goto label_1ce824;
        default: break;
    }

    ctx->pc = 0x1cddf0u;

    // 0x1cddf0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1cddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1cddf4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1cddf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1cddf8: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x1cddf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1cddfc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1cddfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1cde00: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1cde00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1cde04: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1cde04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cde08: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1cde08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1cde0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1cde0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1cde10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1cde10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1cde14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1cde14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1cde18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cde18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1cde1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cde1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cde20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cde20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cde24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cde24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cde28: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1cde28u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1cde2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cde2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cde30: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1cde30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1cde34: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1cde34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cde38: 0xdf8284c8  ld          $v0, -0x7B38($gp)
    ctx->pc = 0x1cde38u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935752)));
    // 0x1cde3c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1cde3cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1cde40: 0x8ca20110  lw          $v0, 0x110($a1)
    ctx->pc = 0x1cde40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 272)));
    // 0x1cde44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cde44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cde48: 0xaca20110  sw          $v0, 0x110($a1)
    ctx->pc = 0x1cde48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 272), GPR_U32(ctx, 2));
label_1cde4c:
    // 0x1cde4c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1cde4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1cde50: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x1cde50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cde54: 0xc075178  jal         func_1D45E0
    ctx->pc = 0x1CDE54u;
    SET_GPR_U32(ctx, 31, 0x1CDE5Cu);
    ctx->pc = 0x1CDE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDE54u;
    // 0x1cde58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D45E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D45E0u, 0x1CDE54u, 0x1CDE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE5Cu;
label_1cde5c:
    // 0x1cde5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1cde5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cde60: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x1cde60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cde64: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CDE64u;
    {
        const bool branch_taken_0x1cde64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE64u;
        // 0x1cde68: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde64) {
            ctx->pc = 0x1CDE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cde4c;
        }
    }
    ctx->pc = 0x1CDE6Cu;
    // 0x1cde6c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDE6Cu;
    SET_GPR_U32(ctx, 31, 0x1CDE74u);
    ctx->pc = 0x1CDE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDE6Cu;
    // 0x1cde70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDE6Cu, 0x1CDE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE74u;
label_1cde74:
    // 0x1cde74: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cde74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cde78: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CDE78u;
    {
        const bool branch_taken_0x1cde78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE78u;
        // 0x1cde7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde78) {
            ctx->pc = 0x1CDEC8u;
            goto label_1cdec8;
        }
    }
    ctx->pc = 0x1CDE80u;
label_1cde80:
    // 0x1cde80: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1cde80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1cde84: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1cde84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cde88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CDE88u;
    {
        const bool branch_taken_0x1cde88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE88u;
        // 0x1cde8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde88) {
            ctx->pc = 0x1CDEA0u;
            goto label_1cdea0;
        }
    }
    ctx->pc = 0x1CDE90u;
    // 0x1cde90: 0xc04e2c0  jal         func_138B00
    ctx->pc = 0x1CDE90u;
    SET_GPR_U32(ctx, 31, 0x1CDE98u);
    ctx->pc = 0x1CDE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDE90u;
    // 0x1cde94: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B00u, 0x1CDE90u, 0x1CDE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE98u;
label_1cde98:
    // 0x1cde98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDE98u;
    {
        const bool branch_taken_0x1cde98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cde98) {
            ctx->pc = 0x1CDEACu;
            goto label_1cdeac;
        }
    }
    ctx->pc = 0x1CDEA0u;
label_1cdea0:
    // 0x1cdea0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cdea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdea4: 0xc04e2c0  jal         func_138B00
    ctx->pc = 0x1CDEA4u;
    SET_GPR_U32(ctx, 31, 0x1CDEACu);
    ctx->pc = 0x1CDEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDEA4u;
    // 0x1cdea8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B00u, 0x1CDEA4u, 0x1CDEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDEACu;
label_1cdeac:
    // 0x1cdeac: 0x0  nop
    ctx->pc = 0x1cdeacu;
    // NOP
    // 0x1cdeb0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cdeb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cdeb4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDEB4u;
    SET_GPR_U32(ctx, 31, 0x1CDEBCu);
    ctx->pc = 0x1CDEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDEB4u;
    // 0x1cdeb8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDEB4u, 0x1CDEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDEBCu;
label_1cdebc:
    // 0x1cdebc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cdebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdec0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1CDEC0u;
    {
        const bool branch_taken_0x1cdec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdec0) {
            ctx->pc = 0x1CDE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cde80;
        }
    }
    ctx->pc = 0x1CDEC8u;
label_1cdec8:
    // 0x1cdec8: 0xc049248  jal         func_124920
    ctx->pc = 0x1CDEC8u;
    SET_GPR_U32(ctx, 31, 0x1CDED0u);
    ctx->pc = 0x1CDECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDEC8u;
    // 0x1cdecc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1CDEC8u, 0x1CDED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDED0u;
label_1cded0:
    // 0x1cded0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDED0u;
    {
        const bool branch_taken_0x1cded0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cded0) {
            ctx->pc = 0x1CDEF4u;
            goto label_1cdef4;
        }
    }
    ctx->pc = 0x1CDED8u;
    // 0x1cded8: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1cded8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cdedc: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1cdedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1cdee0: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1cdee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1cdee4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cdee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cdee8: 0x0  nop
    ctx->pc = 0x1cdee8u;
    // NOP
    // 0x1cdeec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cdeecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cdef0: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1cdef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1cdef4:
    // 0x1cdef4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1cdef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdef8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cdef8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cdefc: 0x0  nop
    ctx->pc = 0x1cdefcu;
    // NOP
    // 0x1cdf00: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1cdf00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cdf04: 0x0  nop
    ctx->pc = 0x1cdf04u;
    // NOP
    // 0x1cdf08: 0x45000052  bc1f        . + 4 + (0x52 << 2)
    ctx->pc = 0x1CDF08u;
    {
        const bool branch_taken_0x1cdf08 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cdf08) {
            ctx->pc = 0x1CE054u;
            goto label_1ce054;
        }
    }
    ctx->pc = 0x1CDF10u;
    // 0x1cdf10: 0x92020071  lbu         $v0, 0x71($s0)
    ctx->pc = 0x1cdf10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 113)));
    // 0x1cdf14: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1CDF14u;
    {
        const bool branch_taken_0x1cdf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf14) {
            ctx->pc = 0x1CE050u;
            goto label_1ce050;
        }
    }
    ctx->pc = 0x1CDF1Cu;
    // 0x1cdf1c: 0x92020070  lbu         $v0, 0x70($s0)
    ctx->pc = 0x1cdf1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1cdf20: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1CDF20u;
    {
        const bool branch_taken_0x1cdf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF20u;
        // 0x1cdf24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdf20) {
            ctx->pc = 0x1CE050u;
            goto label_1ce050;
        }
    }
    ctx->pc = 0x1CDF28u;
    // 0x1cdf28: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDF28u;
    SET_GPR_U32(ctx, 31, 0x1CDF30u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDF28u, 0x1CDF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF30u;
label_1cdf30:
    // 0x1cdf30: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cdf30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdf34: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1CDF34u;
    {
        const bool branch_taken_0x1cdf34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf34) {
            ctx->pc = 0x1CDF60u;
            goto label_1cdf60;
        }
    }
    ctx->pc = 0x1CDF3Cu;
    // 0x1cdf3c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1cdf3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
label_1cdf40:
    // 0x1cdf40: 0x26050072  addiu       $a1, $s0, 0x72
    ctx->pc = 0x1cdf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 114));
    // 0x1cdf44: 0xc064874  jal         func_1921D0
    ctx->pc = 0x1CDF44u;
    SET_GPR_U32(ctx, 31, 0x1CDF4Cu);
    ctx->pc = 0x1CDF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDF44u;
    // 0x1cdf48: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921D0u, 0x1CDF44u, 0x1CDF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF4Cu;
label_1cdf4c:
    // 0x1cdf4c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDF4Cu;
    SET_GPR_U32(ctx, 31, 0x1CDF54u);
    ctx->pc = 0x1CDF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDF4Cu;
    // 0x1cdf50: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDF4Cu, 0x1CDF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF54u;
label_1cdf54:
    // 0x1cdf54: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cdf54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdf58: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CDF58u;
    {
        const bool branch_taken_0x1cdf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF58u;
        // 0x1cdf5c: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdf58) {
            ctx->pc = 0x1CDF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdf40;
        }
    }
    ctx->pc = 0x1CDF60u;
label_1cdf60:
    // 0x1cdf60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cdf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cdf64: 0xa2020072  sb          $v0, 0x72($s0)
    ctx->pc = 0x1cdf64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 114), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cdf68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cdf68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf6c: 0xa2020073  sb          $v0, 0x73($s0)
    ctx->pc = 0x1cdf6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 115), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cdf70: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CDF70u;
    SET_GPR_U32(ctx, 31, 0x1CDF78u);
    ctx->pc = 0x1CDF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDF70u;
    // 0x1cdf74: 0xa2020071  sb          $v0, 0x71($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 113), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CDF70u, 0x1CDF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF78u;
label_1cdf78:
    // 0x1cdf78: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cdf78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdf7c: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x1CDF7Cu;
    {
        const bool branch_taken_0x1cdf7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF7Cu;
        // 0x1cdf80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdf7c) {
            ctx->pc = 0x1CE024u;
            goto label_1ce024;
        }
    }
    ctx->pc = 0x1CDF84u;
label_1cdf84:
    // 0x1cdf84: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1cdf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1cdf88: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1cdf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cdf8c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CDF8Cu;
    {
        const bool branch_taken_0x1cdf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDF8Cu;
        // 0x1cdf90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdf8c) {
            ctx->pc = 0x1CDFECu;
            goto label_1cdfec;
        }
    }
    ctx->pc = 0x1CDF94u;
    // 0x1cdf94: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CDF94u;
    SET_GPR_U32(ctx, 31, 0x1CDF9Cu);
    ctx->pc = 0x1CDF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDF94u;
    // 0x1cdf98: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CDF94u, 0x1CDF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF9Cu;
label_1cdf9c:
    // 0x1cdf9c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CDF9Cu;
    SET_GPR_U32(ctx, 31, 0x1CDFA4u);
    ctx->pc = 0x1CDFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDF9Cu;
    // 0x1cdfa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CDF9Cu, 0x1CDFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFA4u;
label_1cdfa4:
    // 0x1cdfa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cdfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfa8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1cdfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1cdfac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cdfacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cdfb0: 0xc063608  jal         func_18D820
    ctx->pc = 0x1CDFB0u;
    SET_GPR_U32(ctx, 31, 0x1CDFB8u);
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1CDFB0u, 0x1CDFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFB8u;
label_1cdfb8:
    // 0x1cdfb8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CDFB8u;
    SET_GPR_U32(ctx, 31, 0x1CDFC0u);
    ctx->pc = 0x1CDFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDFB8u;
    // 0x1cdfbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CDFB8u, 0x1CDFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFC0u;
label_1cdfc0:
    // 0x1cdfc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cdfc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cdfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfc8: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1CDFC8u;
    SET_GPR_U32(ctx, 31, 0x1CDFD0u);
    ctx->pc = 0x1CDFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDFC8u;
    // 0x1cdfcc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1CDFC8u, 0x1CDFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFD0u;
label_1cdfd0:
    // 0x1cdfd0: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CDFD0u;
    SET_GPR_U32(ctx, 31, 0x1CDFD8u);
    ctx->pc = 0x1CDFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDFD0u;
    // 0x1cdfd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CDFD0u, 0x1CDFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFD8u;
label_1cdfd8:
    // 0x1cdfd8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1cdfd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cdfdc: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CDFDCu;
    SET_GPR_U32(ctx, 31, 0x1CDFE4u);
    ctx->pc = 0x1CDFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDFDCu;
    // 0x1cdfe0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CDFDCu, 0x1CDFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFE4u;
label_1cdfe4:
    // 0x1cdfe4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CDFE4u;
    {
        const bool branch_taken_0x1cdfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdfe4) {
            ctx->pc = 0x1CDFFCu;
            goto label_1cdffc;
        }
    }
    ctx->pc = 0x1CDFECu;
label_1cdfec:
    // 0x1cdfec: 0x0  nop
    ctx->pc = 0x1cdfecu;
    // NOP
    // 0x1cdff0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cdff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdff4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CDFF4u;
    SET_GPR_U32(ctx, 31, 0x1CDFFCu);
    ctx->pc = 0x1CDFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CDFF4u;
    // 0x1cdff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CDFF4u, 0x1CDFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDFFCu;
label_1cdffc:
    // 0x1cdffc: 0x0  nop
    ctx->pc = 0x1cdffcu;
    // NOP
    // 0x1ce000: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1ce000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce004: 0xc049224  jal         func_124890
    ctx->pc = 0x1CE004u;
    SET_GPR_U32(ctx, 31, 0x1CE00Cu);
    ctx->pc = 0x1CE008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE004u;
    // 0x1ce008: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1CE004u, 0x1CE00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE00Cu;
label_1ce00c:
    // 0x1ce00c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ce00cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ce010: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE010u;
    SET_GPR_U32(ctx, 31, 0x1CE018u);
    ctx->pc = 0x1CE014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE010u;
    // 0x1ce014: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE010u, 0x1CE018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE018u;
label_1ce018:
    // 0x1ce018: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1ce018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce01c: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1CE01Cu;
    {
        const bool branch_taken_0x1ce01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce01c) {
            ctx->pc = 0x1CDF84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdf84;
        }
    }
    ctx->pc = 0x1CE024u;
label_1ce024:
    // 0x1ce024: 0x0  nop
    ctx->pc = 0x1ce024u;
    // NOP
    // 0x1ce028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE028u;
    {
        const bool branch_taken_0x1ce028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE028u;
        // 0x1ce02c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce028) {
            ctx->pc = 0x1CE040u;
            goto label_1ce040;
        }
    }
    ctx->pc = 0x1CE030u;
label_1ce030:
    // 0x1ce030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ce030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce034: 0xc05fd20  jal         func_17F480
    ctx->pc = 0x1CE034u;
    SET_GPR_U32(ctx, 31, 0x1CE03Cu);
    ctx->pc = 0x1CE038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE034u;
    // 0x1ce038: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F480u, 0x1CE034u, 0x1CE03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE03Cu;
label_1ce03c:
    // 0x1ce03c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ce03cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ce040:
    // 0x1ce040: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x1ce040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1ce044: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ce044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce048: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CE048u;
    {
        const bool branch_taken_0x1ce048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE048u;
        // 0x1ce04c: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce048) {
            ctx->pc = 0x1CE030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce030;
        }
    }
    ctx->pc = 0x1CE050u;
label_1ce050:
    // 0x1ce050: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1ce050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1ce054:
    // 0x1ce054: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CE054u;
    SET_GPR_U32(ctx, 31, 0x1CE05Cu);
    ctx->pc = 0x1CE058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE054u;
    // 0x1ce058: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CE054u, 0x1CE05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE05Cu;
label_1ce05c:
    // 0x1ce05c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1ce05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce060: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ce060u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce064: 0x0  nop
    ctx->pc = 0x1ce064u;
    // NOP
    // 0x1ce068: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1ce068u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce06c: 0x0  nop
    ctx->pc = 0x1ce06cu;
    // NOP
    // 0x1ce070: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1CE070u;
    {
        const bool branch_taken_0x1ce070 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE070u;
        // 0x1ce074: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce070) {
            ctx->pc = 0x1CE0A4u;
            goto label_1ce0a4;
        }
    }
    ctx->pc = 0x1CE078u;
    // 0x1ce078: 0x92020072  lbu         $v0, 0x72($s0)
    ctx->pc = 0x1ce078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 114)));
    // 0x1ce07c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE07Cu;
    {
        const bool branch_taken_0x1ce07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE07Cu;
        // 0x1ce080: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce07c) {
            ctx->pc = 0x1CE09Cu;
            goto label_1ce09c;
        }
    }
    ctx->pc = 0x1CE084u;
    // 0x1ce084: 0x92020073  lbu         $v0, 0x73($s0)
    ctx->pc = 0x1ce084u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 115)));
    // 0x1ce088: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE088u;
    {
        const bool branch_taken_0x1ce088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce088) {
            ctx->pc = 0x1CE098u;
            goto label_1ce098;
        }
    }
    ctx->pc = 0x1CE090u;
    // 0x1ce090: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1CE090u;
    SET_GPR_U32(ctx, 31, 0x1CE098u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1CE090u, 0x1CE098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE098u;
label_1ce098:
    // 0x1ce098: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ce098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ce09c:
    // 0x1ce09c: 0x100001e6  b           . + 4 + (0x1E6 << 2)
    ctx->pc = 0x1CE09Cu;
    {
        const bool branch_taken_0x1ce09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE09Cu;
        // 0x1ce0a0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce09c) {
            ctx->pc = 0x1CE838u;
            goto label_1ce838;
        }
    }
    ctx->pc = 0x1CE0A4u;
label_1ce0a4:
    // 0x1ce0a4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1CE0A4u;
    {
        const bool branch_taken_0x1ce0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0A4u;
        // 0x1ce0a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0a4) {
            ctx->pc = 0x1CE150u;
            goto label_1ce150;
        }
    }
    ctx->pc = 0x1CE0ACu;
label_1ce0ac:
    // 0x1ce0ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ce0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce0b0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1ce0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ce0b4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ce0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ce0b8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE0B8u;
    SET_GPR_U32(ctx, 31, 0x1CE0C0u);
    ctx->pc = 0x1CE0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0B8u;
    // 0x1ce0bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE0B8u, 0x1CE0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0C0u;
label_1ce0c0:
    // 0x1ce0c0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ce0c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce0c4: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CE0C4u;
    {
        const bool branch_taken_0x1ce0c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0C4u;
        // 0x1ce0c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0c4) {
            ctx->pc = 0x1CE140u;
            goto label_1ce140;
        }
    }
    ctx->pc = 0x1CE0CCu;
label_1ce0cc:
    // 0x1ce0cc: 0x0  nop
    ctx->pc = 0x1ce0ccu;
    // NOP
    // 0x1ce0d0: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1ce0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1ce0d4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CE0D4u;
    SET_GPR_U32(ctx, 31, 0x1CE0DCu);
    ctx->pc = 0x1CE0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0D4u;
    // 0x1ce0d8: 0x8c440220  lw          $a0, 0x220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CE0D4u, 0x1CE0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0DCu;
label_1ce0dc:
    // 0x1ce0dc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1ce0dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce0e0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CE0E0u;
    SET_GPR_U32(ctx, 31, 0x1CE0E8u);
    ctx->pc = 0x1CE0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0E0u;
    // 0x1ce0e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CE0E0u, 0x1CE0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0E8u;
label_1ce0e8:
    // 0x1ce0e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ce0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce0ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ce0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce0f0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1CE0F0u;
    SET_GPR_U32(ctx, 31, 0x1CE0F8u);
    ctx->pc = 0x1CE0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0F0u;
    // 0x1ce0f4: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1CE0F0u, 0x1CE0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0F8u;
label_1ce0f8:
    // 0x1ce0f8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1CE0F8u;
    SET_GPR_U32(ctx, 31, 0x1CE100u);
    ctx->pc = 0x1CE0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0F8u;
    // 0x1ce0fc: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1CE0F8u, 0x1CE100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE100u;
label_1ce100:
    // 0x1ce100: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1ce100u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce104: 0x0  nop
    ctx->pc = 0x1ce104u;
    // NOP
    // 0x1ce108: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1CE108u;
    {
        const bool branch_taken_0x1ce108 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE108u;
        // 0x1ce10c: 0x2131021  addu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce108) {
            ctx->pc = 0x1CE124u;
            goto label_1ce124;
        }
    }
    ctx->pc = 0x1CE110u;
    // 0x1ce110: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ce110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ce114: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE114u;
    {
        const bool branch_taken_0x1ce114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce114) {
            ctx->pc = 0x1CE124u;
            goto label_1ce124;
        }
    }
    ctx->pc = 0x1CE11Cu;
    // 0x1ce11c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ce11cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1ce120: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1ce120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ce124:
    // 0x1ce124: 0x0  nop
    ctx->pc = 0x1ce124u;
    // NOP
    // 0x1ce128: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1ce128u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1ce12c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE12Cu;
    SET_GPR_U32(ctx, 31, 0x1CE134u);
    ctx->pc = 0x1CE130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE12Cu;
    // 0x1ce130: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE12Cu, 0x1CE134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE134u;
label_1ce134:
    // 0x1ce134: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ce134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce138: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1CE138u;
    {
        const bool branch_taken_0x1ce138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce138) {
            ctx->pc = 0x1CE0CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce0cc;
        }
    }
    ctx->pc = 0x1CE140u;
label_1ce140:
    // 0x1ce140: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1ce140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1ce144: 0xac520260  sw          $s2, 0x260($v0)
    ctx->pc = 0x1ce144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 608), GPR_U32(ctx, 18));
    // 0x1ce148: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1ce148u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1ce14c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1ce14cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1ce150:
    // 0x1ce150: 0x8e0203e0  lw          $v0, 0x3E0($s0)
    ctx->pc = 0x1ce150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 992)));
    // 0x1ce154: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1ce154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce158: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1CE158u;
    {
        const bool branch_taken_0x1ce158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE158u;
        // 0x1ce15c: 0x3c02461c  lui         $v0, 0x461C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce158) {
            ctx->pc = 0x1CE0ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce0ac;
        }
    }
    ctx->pc = 0x1CE160u;
    // 0x1ce160: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE160u;
    SET_GPR_U32(ctx, 31, 0x1CE168u);
    ctx->pc = 0x1CE164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE160u;
    // 0x1ce164: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE160u, 0x1CE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE168u;
label_1ce168:
    // 0x1ce168: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ce168u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce16c: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1CE16Cu;
    {
        const bool branch_taken_0x1ce16c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE16Cu;
        // 0x1ce170: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce16c) {
            ctx->pc = 0x1CE208u;
            goto label_1ce208;
        }
    }
    ctx->pc = 0x1CE174u;
    // 0x1ce174: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1ce174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1ce178:
    // 0x1ce178: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1ce178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ce17c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CE17Cu;
    {
        const bool branch_taken_0x1ce17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE17Cu;
        // 0x1ce180: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce17c) {
            ctx->pc = 0x1CE1F0u;
            goto label_1ce1f0;
        }
    }
    ctx->pc = 0x1CE184u;
    // 0x1ce184: 0xc049248  jal         func_124920
    ctx->pc = 0x1CE184u;
    SET_GPR_U32(ctx, 31, 0x1CE18Cu);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1CE184u, 0x1CE18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE18Cu;
label_1ce18c:
    // 0x1ce18c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CE18Cu;
    {
        const bool branch_taken_0x1ce18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE18Cu;
        // 0x1ce190: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce18c) {
            ctx->pc = 0x1CE1F0u;
            goto label_1ce1f0;
        }
    }
    ctx->pc = 0x1CE194u;
    // 0x1ce194: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x1ce194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ce198: 0xc04e094  jal         func_138250
    ctx->pc = 0x1CE198u;
    SET_GPR_U32(ctx, 31, 0x1CE1A0u);
    ctx->pc = 0x1CE19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE198u;
    // 0x1ce19c: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138250u, 0x1CE198u, 0x1CE1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE1A0u;
label_1ce1a0:
    // 0x1ce1a0: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1ce1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ce1a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ce1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ce1a8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE1A8u;
    {
        const bool branch_taken_0x1ce1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce1a8) {
            ctx->pc = 0x1CE1BCu;
            goto label_1ce1bc;
        }
    }
    ctx->pc = 0x1CE1B0u;
    // 0x1ce1b0: 0x8e420480  lw          $v0, 0x480($s2)
    ctx->pc = 0x1ce1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1152)));
    // 0x1ce1b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ce1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ce1b8: 0xae420480  sw          $v0, 0x480($s2)
    ctx->pc = 0x1ce1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1152), GPR_U32(ctx, 2));
label_1ce1bc:
    // 0x1ce1bc: 0x0  nop
    ctx->pc = 0x1ce1bcu;
    // NOP
    // 0x1ce1c0: 0x8e420480  lw          $v0, 0x480($s2)
    ctx->pc = 0x1ce1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1152)));
    // 0x1ce1c4: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1ce1c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1ce1c8: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE1C8u;
    {
        const bool branch_taken_0x1ce1c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1C8u;
        // 0x1ce1cc: 0x26430480  addiu       $v1, $s2, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce1c8) {
            ctx->pc = 0x1CE1F0u;
            goto label_1ce1f0;
        }
    }
    ctx->pc = 0x1CE1D0u;
    // 0x1ce1d0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1ce1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1ce1d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ce1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce1d8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1ce1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ce1dc: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x1ce1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1ce1e0: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1ce1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ce1e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ce1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ce1e8: 0xc04e0a8  jal         func_1382A0
    ctx->pc = 0x1CE1E8u;
    SET_GPR_U32(ctx, 31, 0x1CE1F0u);
    ctx->pc = 0x1CE1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE1E8u;
    // 0x1ce1ec: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382A0u, 0x1CE1E8u, 0x1CE1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE1F0u;
label_1ce1f0:
    // 0x1ce1f0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ce1f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ce1f4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE1F4u;
    SET_GPR_U32(ctx, 31, 0x1CE1FCu);
    ctx->pc = 0x1CE1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE1F4u;
    // 0x1ce1f8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE1F4u, 0x1CE1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE1FCu;
label_1ce1fc:
    // 0x1ce1fc: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1ce1fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce200: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1CE200u;
    {
        const bool branch_taken_0x1ce200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE200u;
        // 0x1ce204: 0x2119021  addu        $s2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce200) {
            ctx->pc = 0x1CE178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce178;
        }
    }
    ctx->pc = 0x1CE208u;
label_1ce208:
    // 0x1ce208: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE208u;
    {
        const bool branch_taken_0x1ce208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE208u;
        // 0x1ce20c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce208) {
            ctx->pc = 0x1CE220u;
            goto label_1ce220;
        }
    }
    ctx->pc = 0x1CE210u;
label_1ce210:
    // 0x1ce210: 0x26050220  addiu       $a1, $s0, 0x220
    ctx->pc = 0x1ce210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    // 0x1ce214: 0xc075478  jal         func_1D51E0
    ctx->pc = 0x1CE214u;
    SET_GPR_U32(ctx, 31, 0x1CE21Cu);
    ctx->pc = 0x1CE218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE214u;
    // 0x1ce218: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D51E0u, 0x1CE214u, 0x1CE21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE21Cu;
label_1ce21c:
    // 0x1ce21c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ce21cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ce220:
    // 0x1ce220: 0x8e0203e0  lw          $v0, 0x3E0($s0)
    ctx->pc = 0x1ce220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 992)));
    // 0x1ce224: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ce224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce228: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CE228u;
    {
        const bool branch_taken_0x1ce228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE228u;
        // 0x1ce22c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce228) {
            ctx->pc = 0x1CE210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce210;
        }
    }
    ctx->pc = 0x1CE230u;
    // 0x1ce230: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1ce230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce234: 0x26050220  addiu       $a1, $s0, 0x220
    ctx->pc = 0x1ce234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    // 0x1ce238: 0xc0756d4  jal         func_1D5B50
    ctx->pc = 0x1CE238u;
    SET_GPR_U32(ctx, 31, 0x1CE240u);
    ctx->pc = 0x1CE23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE238u;
    // 0x1ce23c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5B50u, 0x1CE238u, 0x1CE240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE240u;
label_1ce240:
    // 0x1ce240: 0x92020070  lbu         $v0, 0x70($s0)
    ctx->pc = 0x1ce240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1ce244: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CE244u;
    {
        const bool branch_taken_0x1ce244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE244u;
        // 0x1ce248: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce244) {
            ctx->pc = 0x1CE280u;
            goto label_1ce280;
        }
    }
    ctx->pc = 0x1CE24Cu;
    // 0x1ce24c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE24Cu;
    SET_GPR_U32(ctx, 31, 0x1CE254u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE24Cu, 0x1CE254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE254u;
label_1ce254:
    // 0x1ce254: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ce254u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce258: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE258u;
    {
        const bool branch_taken_0x1ce258 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce258) {
            ctx->pc = 0x1CE280u;
            goto label_1ce280;
        }
    }
    ctx->pc = 0x1CE260u;
    // 0x1ce260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ce260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ce264:
    // 0x1ce264: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CE264u;
    SET_GPR_U32(ctx, 31, 0x1CE26Cu);
    ctx->pc = 0x1CE268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE264u;
    // 0x1ce268: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CE264u, 0x1CE26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE26Cu;
label_1ce26c:
    // 0x1ce26c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE26Cu;
    SET_GPR_U32(ctx, 31, 0x1CE274u);
    ctx->pc = 0x1CE270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE26Cu;
    // 0x1ce270: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE26Cu, 0x1CE274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE274u;
label_1ce274:
    // 0x1ce274: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ce274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce278: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CE278u;
    {
        const bool branch_taken_0x1ce278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE278u;
        // 0x1ce27c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce278) {
            ctx->pc = 0x1CE264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce264;
        }
    }
    ctx->pc = 0x1CE280u;
label_1ce280:
    // 0x1ce280: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ce280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce284: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ce284u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce288: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x1CE288u;
    {
        const bool branch_taken_0x1ce288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE288u;
        // 0x1ce28c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce288) {
            ctx->pc = 0x1CE528u;
            goto label_1ce528;
        }
    }
    ctx->pc = 0x1CE290u;
label_1ce290:
    // 0x1ce290: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1ce290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1ce294: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ce294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ce298: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1CE298u;
    SET_GPR_U32(ctx, 31, 0x1CE2A0u);
    ctx->pc = 0x1CE29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE298u;
    // 0x1ce29c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1CE298u, 0x1CE2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE2A0u;
label_1ce2a0:
    // 0x1ce2a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ce2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ce2a4: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x1ce2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1ce2a8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ce2a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ce2ac: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1ce2acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce2b0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1ce2b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1ce2b4: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1CE2B4u;
    SET_GPR_U32(ctx, 31, 0x1CE2BCu);
    ctx->pc = 0x1CE2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE2B4u;
    // 0x1ce2b8: 0x46010541  sub.s       $f21, $f0, $f1 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1CE2B4u, 0x1CE2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE2BCu;
label_1ce2bc:
    // 0x1ce2bc: 0x0  nop
    ctx->pc = 0x1ce2bcu;
    // NOP
    // 0x1ce2c0: 0x0  nop
    ctx->pc = 0x1ce2c0u;
    // NOP
    // 0x1ce2c4: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x1ce2c4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x1ce2c8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1ce2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1ce2cc: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1ce2ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1ce2d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce2d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce2d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce2d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce2d8: 0x0  nop
    ctx->pc = 0x1ce2d8u;
    // NOP
    // 0x1ce2dc: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x1ce2dcu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x1ce2e0: 0xc05fd08  jal         func_17F420
    ctx->pc = 0x1CE2E0u;
    SET_GPR_U32(ctx, 31, 0x1CE2E8u);
    ctx->pc = 0x1CE2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE2E0u;
    // 0x1ce2e4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F420u, 0x1CE2E0u, 0x1CE2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE2E8u;
label_1ce2e8:
    // 0x1ce2e8: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1ce2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1ce2ec: 0x8c440078  lw          $a0, 0x78($v0)
    ctx->pc = 0x1ce2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x1ce2f0: 0x24520078  addiu       $s2, $v0, 0x78
    ctx->pc = 0x1ce2f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
    // 0x1ce2f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ce2f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce2f8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1ce2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ce2fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1ce2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ce300: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x1ce300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce304: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ce304u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce308: 0x0  nop
    ctx->pc = 0x1ce308u;
    // NOP
    // 0x1ce30c: 0x45010067  bc1t        . + 4 + (0x67 << 2)
    ctx->pc = 0x1CE30Cu;
    {
        const bool branch_taken_0x1ce30c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce30c) {
            ctx->pc = 0x1CE4ACu;
            goto label_1ce4ac;
        }
    }
    ctx->pc = 0x1CE314u;
    // 0x1ce314: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CE314u;
    SET_GPR_U32(ctx, 31, 0x1CE31Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CE314u, 0x1CE31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE31Cu;
label_1ce31c:
    // 0x1ce31c: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1ce31cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce320: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1ce320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ce324: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ce324u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce328: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1ce328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1ce32c: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x1ce32cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x1ce330: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ce330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ce334: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ce334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ce338: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ce338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ce33c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1ce33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ce340: 0xc4560040  lwc1        $f22, 0x40($v0)
    ctx->pc = 0x1ce340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ce344: 0x4601b581  sub.s       $f22, $f22, $f1
    ctx->pc = 0x1ce344u;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[1]);
    // 0x1ce348: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x1ce348u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce34c: 0x0  nop
    ctx->pc = 0x1ce34cu;
    // NOP
    // 0x1ce350: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE350u;
    {
        const bool branch_taken_0x1ce350 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce350) {
            ctx->pc = 0x1CE35Cu;
            goto label_1ce35c;
        }
    }
    ctx->pc = 0x1CE358u;
    // 0x1ce358: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1ce358u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_1ce35c:
    // 0x1ce35c: 0x0  nop
    ctx->pc = 0x1ce35cu;
    // NOP
    // 0x1ce360: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ce360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ce364: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce364u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce368: 0x0  nop
    ctx->pc = 0x1ce368u;
    // NOP
    // 0x1ce36c: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x1ce36cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce370: 0x0  nop
    ctx->pc = 0x1ce370u;
    // NOP
    // 0x1ce374: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE374u;
    {
        const bool branch_taken_0x1ce374 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce374) {
            ctx->pc = 0x1CE380u;
            goto label_1ce380;
        }
    }
    ctx->pc = 0x1CE37Cu;
    // 0x1ce37c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1ce37cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_1ce380:
    // 0x1ce380: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1ce380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1ce384: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce388: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CE388u;
    SET_GPR_U32(ctx, 31, 0x1CE390u);
    ctx->pc = 0x1CE38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE388u;
    // 0x1ce38c: 0x46150302  mul.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CE388u, 0x1CE390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE390u;
label_1ce390:
    // 0x1ce390: 0x3c034029  lui         $v1, 0x4029
    ctx->pc = 0x1ce390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16425 << 16));
    // 0x1ce394: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ce394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce398: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1CE398u;
    SET_GPR_U32(ctx, 31, 0x1CE3A0u);
    ctx->pc = 0x1CE39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE398u;
    // 0x1ce39c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1CE398u, 0x1CE3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3A0u;
label_1ce3a0:
    // 0x1ce3a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ce3a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce3a4: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1ce3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1ce3a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce3a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce3ac: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CE3ACu;
    SET_GPR_U32(ctx, 31, 0x1CE3B4u);
    ctx->pc = 0x1CE3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3ACu;
    // 0x1ce3b0: 0x46160302  mul.s       $f12, $f0, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CE3ACu, 0x1CE3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3B4u;
label_1ce3b4:
    // 0x1ce3b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ce3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce3b8: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1CE3B8u;
    SET_GPR_U32(ctx, 31, 0x1CE3C0u);
    ctx->pc = 0x1CE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3B8u;
    // 0x1ce3bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1CE3B8u, 0x1CE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3C0u;
label_1ce3c0:
    // 0x1ce3c0: 0xc044498  jal         func_111260
    ctx->pc = 0x1CE3C0u;
    SET_GPR_U32(ctx, 31, 0x1CE3C8u);
    ctx->pc = 0x1CE3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3C0u;
    // 0x1ce3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CE3C0u, 0x1CE3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3C8u;
label_1ce3c8:
    // 0x1ce3c8: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x1ce3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce3cc: 0x2151821  addu        $v1, $s0, $s5
    ctx->pc = 0x1ce3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1ce3d0: 0x24720090  addiu       $s2, $v1, 0x90
    ctx->pc = 0x1ce3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x1ce3d4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1ce3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ce3d8: 0x246500d0  addiu       $a1, $v1, 0xD0
    ctx->pc = 0x1ce3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
    // 0x1ce3dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ce3dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce3e0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ce3e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ce3e4: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x1ce3e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1ce3e8: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x1ce3e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ce3ec: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1CE3ECu;
    SET_GPR_U32(ctx, 31, 0x1CE3F4u);
    ctx->pc = 0x1CE3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3ECu;
    // 0x1ce3f0: 0x7c6200d0  sq          $v0, 0xD0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 208), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1CE3ECu, 0x1CE3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3F4u;
label_1ce3f4:
    // 0x1ce3f4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1CE3F4u;
    SET_GPR_U32(ctx, 31, 0x1CE3FCu);
    ctx->pc = 0x1CE3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3F4u;
    // 0x1ce3f8: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1CE3F4u, 0x1CE3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE3FCu;
label_1ce3fc:
    // 0x1ce3fc: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x1ce3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x1ce400: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1ce400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1ce404: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ce404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ce408:
    // 0x1ce408: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1ce408u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce40c: 0x0  nop
    ctx->pc = 0x1ce40cu;
    // NOP
    // 0x1ce410: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE410u;
    {
        const bool branch_taken_0x1ce410 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ce410) {
            ctx->pc = 0x1CE434u;
            goto label_1ce434;
        }
    }
    ctx->pc = 0x1CE418u;
    // 0x1ce418: 0x0  nop
    ctx->pc = 0x1ce418u;
    // NOP
    // 0x1ce41c: 0x0  nop
    ctx->pc = 0x1ce41cu;
    // NOP
    // 0x1ce420: 0x4601a503  div.s       $f20, $f20, $f1
    ctx->pc = 0x1ce420u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[1]); }
    // 0x1ce424: 0x0  nop
    ctx->pc = 0x1ce424u;
    // NOP
    // 0x1ce428: 0x0  nop
    ctx->pc = 0x1ce428u;
    // NOP
    // 0x1ce42c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1CE42Cu;
    {
        const bool branch_taken_0x1ce42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE42Cu;
        // 0x1ce430: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce42c) {
            ctx->pc = 0x1CE494u;
            goto label_1ce494;
        }
    }
    ctx->pc = 0x1CE434u;
label_1ce434:
    // 0x1ce434: 0x0  nop
    ctx->pc = 0x1ce434u;
    // NOP
    // 0x1ce438: 0x3c023ff0  lui         $v0, 0x3FF0
    ctx->pc = 0x1ce438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16368 << 16));
    // 0x1ce43c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1ce43cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1ce440: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CE440u;
    SET_GPR_U32(ctx, 31, 0x1CE448u);
    ctx->pc = 0x1CE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE440u;
    // 0x1ce444: 0x2983c  dsll32      $s3, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CE440u, 0x1CE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE448u;
label_1ce448:
    // 0x1ce448: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ce448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce44c: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1CE44Cu;
    SET_GPR_U32(ctx, 31, 0x1CE454u);
    ctx->pc = 0x1CE450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE44Cu;
    // 0x1ce450: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1CE44Cu, 0x1CE454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE454u;
label_1ce454:
    // 0x1ce454: 0xc044498  jal         func_111260
    ctx->pc = 0x1CE454u;
    SET_GPR_U32(ctx, 31, 0x1CE45Cu);
    ctx->pc = 0x1CE458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE454u;
    // 0x1ce458: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CE454u, 0x1CE45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE45Cu;
label_1ce45c:
    // 0x1ce45c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1ce45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ce460: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1ce460u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1ce464: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1CE464u;
    SET_GPR_U32(ctx, 31, 0x1CE46Cu);
    ctx->pc = 0x1CE468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE464u;
    // 0x1ce468: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1CE464u, 0x1CE46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE46Cu;
label_1ce46c:
    // 0x1ce46c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1ce46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ce470: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1ce470u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1ce474: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1CE474u;
    SET_GPR_U32(ctx, 31, 0x1CE47Cu);
    ctx->pc = 0x1CE478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE474u;
    // 0x1ce478: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1CE474u, 0x1CE47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE47Cu;
label_1ce47c:
    // 0x1ce47c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ce47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce480: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ce480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce484: 0xc04604a  jal         func_118128
    ctx->pc = 0x1CE484u;
    SET_GPR_U32(ctx, 31, 0x1CE48Cu);
    ctx->pc = 0x1CE488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE484u;
    // 0x1ce488: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1CE484u, 0x1CE48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE48Cu;
label_1ce48c:
    // 0x1ce48c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1CE48Cu;
    {
        const bool branch_taken_0x1ce48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce48c) {
            ctx->pc = 0x1CE508u;
            goto label_1ce508;
        }
    }
    ctx->pc = 0x1CE494u;
label_1ce494:
    // 0x1ce494: 0x0  nop
    ctx->pc = 0x1ce494u;
    // NOP
    // 0x1ce498: 0x2a620064  slti        $v0, $s3, 0x64
    ctx->pc = 0x1ce498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1ce49c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1CE49Cu;
    {
        const bool branch_taken_0x1ce49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce49c) {
            ctx->pc = 0x1CE408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce408;
        }
    }
    ctx->pc = 0x1CE4A4u;
    // 0x1ce4a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CE4A4u;
    {
        const bool branch_taken_0x1ce4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce4a4) {
            ctx->pc = 0x1CE508u;
            goto label_1ce508;
        }
    }
    ctx->pc = 0x1CE4ACu;
label_1ce4ac:
    // 0x1ce4ac: 0x0  nop
    ctx->pc = 0x1ce4acu;
    // NOP
    // 0x1ce4b0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CE4B0u;
    SET_GPR_U32(ctx, 31, 0x1CE4B8u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CE4B0u, 0x1CE4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE4B8u;
label_1ce4b8:
    // 0x1ce4b8: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1ce4b8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce4bc: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1ce4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ce4c0: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1ce4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1ce4c4: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x1ce4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x1ce4c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce4c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce4cc: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CE4CCu;
    SET_GPR_U32(ctx, 31, 0x1CE4D4u);
    ctx->pc = 0x1CE4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE4CCu;
    // 0x1ce4d0: 0x46150302  mul.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CE4CCu, 0x1CE4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE4D4u;
label_1ce4d4:
    // 0x1ce4d4: 0x3c034029  lui         $v1, 0x4029
    ctx->pc = 0x1ce4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16425 << 16));
    // 0x1ce4d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ce4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce4dc: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1CE4DCu;
    SET_GPR_U32(ctx, 31, 0x1CE4E4u);
    ctx->pc = 0x1CE4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE4DCu;
    // 0x1ce4e0: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1CE4DCu, 0x1CE4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE4E4u;
label_1ce4e4:
    // 0x1ce4e4: 0xc044498  jal         func_111260
    ctx->pc = 0x1CE4E4u;
    SET_GPR_U32(ctx, 31, 0x1CE4ECu);
    ctx->pc = 0x1CE4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE4E4u;
    // 0x1ce4e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CE4E4u, 0x1CE4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE4ECu;
label_1ce4ec:
    // 0x1ce4ec: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x1ce4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce4f0: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x1ce4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ce4f4: 0x2151821  addu        $v1, $s0, $s5
    ctx->pc = 0x1ce4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1ce4f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ce4f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ce4fc: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x1ce4fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1ce500: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ce500u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce504: 0x7c620090  sq          $v0, 0x90($v1)
    ctx->pc = 0x1ce504u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 144), GPR_VEC(ctx, 2));
label_1ce508:
    // 0x1ce508: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1ce508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1ce50c: 0x2151021  addu        $v0, $s0, $s5
    ctx->pc = 0x1ce50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1ce510: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce510u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce514: 0xc05fcf0  jal         func_17F3C0
    ctx->pc = 0x1CE514u;
    SET_GPR_U32(ctx, 31, 0x1CE51Cu);
    ctx->pc = 0x1CE518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE514u;
    // 0x1ce518: 0x24450090  addiu       $a1, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F3C0u, 0x1CE514u, 0x1CE51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE51Cu;
label_1ce51c:
    // 0x1ce51c: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1ce51cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1ce520: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x1ce520u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x1ce524: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ce524u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ce528:
    // 0x1ce528: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x1ce528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1ce52c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ce52cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce530: 0x1440ff57  bnez        $v0, . + 4 + (-0xA9 << 2)
    ctx->pc = 0x1CE530u;
    {
        const bool branch_taken_0x1ce530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE530u;
        // 0x1ce534: 0x3c024080  lui         $v0, 0x4080 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce530) {
            ctx->pc = 0x1CE290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce290;
        }
    }
    ctx->pc = 0x1CE538u;
    // 0x1ce538: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE538u;
    SET_GPR_U32(ctx, 31, 0x1CE540u);
    ctx->pc = 0x1CE53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE538u;
    // 0x1ce53c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE538u, 0x1CE540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE540u;
label_1ce540:
    // 0x1ce540: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ce540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce544: 0x10200080  beqz        $at, . + 4 + (0x80 << 2)
    ctx->pc = 0x1CE544u;
    {
        const bool branch_taken_0x1ce544 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE544u;
        // 0x1ce548: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce544) {
            ctx->pc = 0x1CE748u;
            goto label_1ce748;
        }
    }
    ctx->pc = 0x1CE54Cu;
label_1ce54c:
    // 0x1ce54c: 0xc075148  jal         func_1D4520
    ctx->pc = 0x1CE54Cu;
    SET_GPR_U32(ctx, 31, 0x1CE554u);
    ctx->pc = 0x1CE550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE54Cu;
    // 0x1ce550: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4520u, 0x1CE54Cu, 0x1CE554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE554u;
label_1ce554:
    // 0x1ce554: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1ce554u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce558: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE558u;
    SET_GPR_U32(ctx, 31, 0x1CE560u);
    ctx->pc = 0x1CE55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE558u;
    // 0x1ce55c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE558u, 0x1CE560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE560u;
label_1ce560:
    // 0x1ce560: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ce560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce564: 0x10200072  beqz        $at, . + 4 + (0x72 << 2)
    ctx->pc = 0x1CE564u;
    {
        const bool branch_taken_0x1ce564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE564u;
        // 0x1ce568: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce564) {
            ctx->pc = 0x1CE730u;
            goto label_1ce730;
        }
    }
    ctx->pc = 0x1CE56Cu;
label_1ce56c:
    // 0x1ce56c: 0x0  nop
    ctx->pc = 0x1ce56cu;
    // NOP
    // 0x1ce570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce574: 0x2c21004  sllv        $v0, $v0, $s6
    ctx->pc = 0x1ce574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 22) & 0x1F));
    // 0x1ce578: 0x2e21024  and         $v0, $s7, $v0
    ctx->pc = 0x1ce578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x1ce57c: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1CE57Cu;
    {
        const bool branch_taken_0x1ce57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE57Cu;
        // 0x1ce580: 0x2122021  addu        $a0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce57c) {
            ctx->pc = 0x1CE714u;
            goto label_1ce714;
        }
    }
    ctx->pc = 0x1CE584u;
    // 0x1ce584: 0xc4800040  lwc1        $f0, 0x40($a0)
    ctx->pc = 0x1ce584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ce588: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1ce588u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ce58c: 0x0  nop
    ctx->pc = 0x1ce58cu;
    // NOP
    // 0x1ce590: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ce590u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce594: 0x0  nop
    ctx->pc = 0x1ce594u;
    // NOP
    // 0x1ce598: 0x4500005e  bc1f        . + 4 + (0x5E << 2)
    ctx->pc = 0x1CE598u;
    {
        const bool branch_taken_0x1ce598 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CE59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE598u;
        // 0x1ce59c: 0x24940040  addiu       $s4, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce598) {
            ctx->pc = 0x1CE714u;
            goto label_1ce714;
        }
    }
    ctx->pc = 0x1CE5A0u;
    // 0x1ce5a0: 0x2112821  addu        $a1, $s0, $s1
    ctx->pc = 0x1ce5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1ce5a4: 0xc4a00040  lwc1        $f0, 0x40($a1)
    ctx->pc = 0x1ce5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ce5a8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ce5a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce5ac: 0x0  nop
    ctx->pc = 0x1ce5acu;
    // NOP
    // 0x1ce5b0: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x1CE5B0u;
    {
        const bool branch_taken_0x1ce5b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CE5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE5B0u;
        // 0x1ce5b4: 0x24b30040  addiu       $s3, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce5b0) {
            ctx->pc = 0x1CE714u;
            goto label_1ce714;
        }
    }
    ctx->pc = 0x1CE5B8u;
    // 0x1ce5b8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1ce5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ce5bc: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1ce5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ce5c0: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1ce5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1ce5c4: 0xaca30010  sw          $v1, 0x10($a1)
    ctx->pc = 0x1ce5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
    // 0x1ce5c8: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1ce5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ce5cc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CE5CCu;
    {
        const bool branch_taken_0x1ce5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE5CCu;
        // 0x1ce5d0: 0x24860010  addiu       $a2, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce5cc) {
            ctx->pc = 0x1CE648u;
            goto label_1ce648;
        }
    }
    ctx->pc = 0x1CE5D4u;
    // 0x1ce5d4: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CE5D4u;
    SET_GPR_U32(ctx, 31, 0x1CE5DCu);
    ctx->pc = 0x1CE5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE5D4u;
    // 0x1ce5d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CE5D4u, 0x1CE5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE5DCu;
label_1ce5dc:
    // 0x1ce5dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ce5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ce5e0: 0x16243c  dsll32      $a0, $s6, 16
    ctx->pc = 0x1ce5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 16));
    // 0x1ce5e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce5e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce5e8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1ce5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1ce5ec: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x1CE5ECu;
    SET_GPR_U32(ctx, 31, 0x1CE5F4u);
    ctx->pc = 0x1CE5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE5ECu;
    // 0x1ce5f0: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x1CE5ECu, 0x1CE5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE5F4u;
label_1ce5f4:
    // 0x1ce5f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ce5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce5f8: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CE5F8u;
    SET_GPR_U32(ctx, 31, 0x1CE600u);
    ctx->pc = 0x1CE5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE5F8u;
    // 0x1ce5fc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CE5F8u, 0x1CE600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE600u;
label_1ce600:
    // 0x1ce600: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ce600u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce604: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CE604u;
    {
        const bool branch_taken_0x1ce604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE604u;
        // 0x1ce608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce604) {
            ctx->pc = 0x1CE630u;
            goto label_1ce630;
        }
    }
    ctx->pc = 0x1CE60Cu;
label_1ce60c:
    // 0x1ce60c: 0x0  nop
    ctx->pc = 0x1ce60cu;
    // NOP
    // 0x1ce610: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x1ce610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1ce614: 0x24450078  addiu       $a1, $v0, 0x78
    ctx->pc = 0x1ce614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
    // 0x1ce618: 0x8c420078  lw          $v0, 0x78($v0)
    ctx->pc = 0x1ce618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x1ce61c: 0x14550002  bne         $v0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE61Cu;
    {
        const bool branch_taken_0x1ce61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x1ce61c) {
            ctx->pc = 0x1CE628u;
            goto label_1ce628;
        }
    }
    ctx->pc = 0x1CE624u;
    // 0x1ce624: 0xacb60000  sw          $s6, 0x0($a1)
    ctx->pc = 0x1ce624u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 22));
label_1ce628:
    // 0x1ce628: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1ce628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1ce62c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ce62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1ce630:
    // 0x1ce630: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x1ce630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1ce634: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1ce634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce638: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CE638u;
    {
        const bool branch_taken_0x1ce638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce638) {
            ctx->pc = 0x1CE60Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce60c;
        }
    }
    ctx->pc = 0x1CE640u;
    // 0x1ce640: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1CE640u;
    {
        const bool branch_taken_0x1ce640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce640) {
            ctx->pc = 0x1CE6C0u;
            goto label_1ce6c0;
        }
    }
    ctx->pc = 0x1CE648u;
label_1ce648:
    // 0x1ce648: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1ce648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ce64c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1CE64Cu;
    {
        const bool branch_taken_0x1ce64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE64Cu;
        // 0x1ce650: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce64c) {
            ctx->pc = 0x1CE714u;
            goto label_1ce714;
        }
    }
    ctx->pc = 0x1CE654u;
    // 0x1ce654: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1CE654u;
    SET_GPR_U32(ctx, 31, 0x1CE65Cu);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1CE654u, 0x1CE65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE65Cu;
label_1ce65c:
    // 0x1ce65c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ce65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ce660: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1ce660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1ce664: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce664u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce668: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1ce668u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1ce66c: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x1CE66Cu;
    SET_GPR_U32(ctx, 31, 0x1CE674u);
    ctx->pc = 0x1CE670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE66Cu;
    // 0x1ce670: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x1CE66Cu, 0x1CE674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE674u;
label_1ce674:
    // 0x1ce674: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ce674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce678: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CE678u;
    SET_GPR_U32(ctx, 31, 0x1CE680u);
    ctx->pc = 0x1CE67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE678u;
    // 0x1ce67c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CE678u, 0x1CE680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE680u;
label_1ce680:
    // 0x1ce680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ce680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce684: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CE684u;
    {
        const bool branch_taken_0x1ce684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE684u;
        // 0x1ce688: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce684) {
            ctx->pc = 0x1CE6B0u;
            goto label_1ce6b0;
        }
    }
    ctx->pc = 0x1CE68Cu;
label_1ce68c:
    // 0x1ce68c: 0x0  nop
    ctx->pc = 0x1ce68cu;
    // NOP
    // 0x1ce690: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1ce690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1ce694: 0x24440078  addiu       $a0, $v0, 0x78
    ctx->pc = 0x1ce694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
    // 0x1ce698: 0x8c420078  lw          $v0, 0x78($v0)
    ctx->pc = 0x1ce698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x1ce69c: 0x14560002  bne         $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE69Cu;
    {
        const bool branch_taken_0x1ce69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1ce69c) {
            ctx->pc = 0x1CE6A8u;
            goto label_1ce6a8;
        }
    }
    ctx->pc = 0x1CE6A4u;
    // 0x1ce6a4: 0xac950000  sw          $s5, 0x0($a0)
    ctx->pc = 0x1ce6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 21));
label_1ce6a8:
    // 0x1ce6a8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1ce6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1ce6ac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ce6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1ce6b0:
    // 0x1ce6b0: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x1ce6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1ce6b4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1ce6b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce6b8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CE6B8u;
    {
        const bool branch_taken_0x1ce6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce6b8) {
            ctx->pc = 0x1CE68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce68c;
        }
    }
    ctx->pc = 0x1CE6C0u;
label_1ce6c0:
    // 0x1ce6c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ce6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce6c4: 0xc075138  jal         func_1D44E0
    ctx->pc = 0x1CE6C4u;
    SET_GPR_U32(ctx, 31, 0x1CE6CCu);
    ctx->pc = 0x1CE6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE6C4u;
    // 0x1ce6c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D44E0u, 0x1CE6C4u, 0x1CE6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE6CCu;
label_1ce6cc:
    // 0x1ce6cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ce6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce6d0: 0xc075138  jal         func_1D44E0
    ctx->pc = 0x1CE6D0u;
    SET_GPR_U32(ctx, 31, 0x1CE6D8u);
    ctx->pc = 0x1CE6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE6D0u;
    // 0x1ce6d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D44E0u, 0x1CE6D0u, 0x1CE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE6D8u;
label_1ce6d8:
    // 0x1ce6d8: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1ce6d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1ce6dc: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x1ce6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1ce6e0: 0xc064884  jal         func_192210
    ctx->pc = 0x1CE6E0u;
    SET_GPR_U32(ctx, 31, 0x1CE6E8u);
    ctx->pc = 0x1CE6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE6E0u;
    // 0x1ce6e4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192210u, 0x1CE6E0u, 0x1CE6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE6E8u;
label_1ce6e8:
    // 0x1ce6e8: 0x16243c  dsll32      $a0, $s6, 16
    ctx->pc = 0x1ce6e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 16));
    // 0x1ce6ec: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x1ce6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1ce6f0: 0xc064884  jal         func_192210
    ctx->pc = 0x1CE6F0u;
    SET_GPR_U32(ctx, 31, 0x1CE6F8u);
    ctx->pc = 0x1CE6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE6F0u;
    // 0x1ce6f4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192210u, 0x1CE6F0u, 0x1CE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE6F8u;
label_1ce6f8:
    // 0x1ce6f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce6fc: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x1ce6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1ce700: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1CE700u;
    SET_GPR_U32(ctx, 31, 0x1CE708u);
    ctx->pc = 0x1CE704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE700u;
    // 0x1ce704: 0xa2020070  sb          $v0, 0x70($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1CE700u, 0x1CE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE708u;
label_1ce708:
    // 0x1ce708: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1ce708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ce70c: 0xc06d3a0  jal         func_1B4E80
    ctx->pc = 0x1CE70Cu;
    SET_GPR_U32(ctx, 31, 0x1CE714u);
    ctx->pc = 0x1CE710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE70Cu;
    // 0x1ce710: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4E80u, 0x1CE70Cu, 0x1CE714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE714u;
label_1ce714:
    // 0x1ce714: 0x0  nop
    ctx->pc = 0x1ce714u;
    // NOP
    // 0x1ce718: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ce718u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ce71c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE71Cu;
    SET_GPR_U32(ctx, 31, 0x1CE724u);
    ctx->pc = 0x1CE720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE71Cu;
    // 0x1ce720: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE71Cu, 0x1CE724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE724u;
label_1ce724:
    // 0x1ce724: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x1ce724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce728: 0x1440ff90  bnez        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x1CE728u;
    {
        const bool branch_taken_0x1ce728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce728) {
            ctx->pc = 0x1CE56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce56c;
        }
    }
    ctx->pc = 0x1CE730u;
label_1ce730:
    // 0x1ce730: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ce730u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ce734: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE734u;
    SET_GPR_U32(ctx, 31, 0x1CE73Cu);
    ctx->pc = 0x1CE738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE734u;
    // 0x1ce738: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE734u, 0x1CE73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE73Cu;
label_1ce73c:
    // 0x1ce73c: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1ce73cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce740: 0x1440ff82  bnez        $v0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x1CE740u;
    {
        const bool branch_taken_0x1ce740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce740) {
            ctx->pc = 0x1CE54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce54c;
        }
    }
    ctx->pc = 0x1CE748u;
label_1ce748:
    // 0x1ce748: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE748u;
    SET_GPR_U32(ctx, 31, 0x1CE750u);
    ctx->pc = 0x1CE74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE748u;
    // 0x1ce74c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE748u, 0x1CE750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE750u;
label_1ce750:
    // 0x1ce750: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ce750u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce754: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1CE754u;
    {
        const bool branch_taken_0x1ce754 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE754u;
        // 0x1ce758: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce754) {
            ctx->pc = 0x1CE830u;
            goto label_1ce830;
        }
    }
    ctx->pc = 0x1CE75Cu;
label_1ce75c:
    // 0x1ce75c: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1ce75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ce760: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x1ce760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ce764: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ce764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce768: 0x0  nop
    ctx->pc = 0x1ce768u;
    // NOP
    // 0x1ce76c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1ce76cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce770: 0x0  nop
    ctx->pc = 0x1ce770u;
    // NOP
    // 0x1ce774: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x1CE774u;
    {
        const bool branch_taken_0x1ce774 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CE778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE774u;
        // 0x1ce778: 0x24530040  addiu       $s3, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce774) {
            ctx->pc = 0x1CE814u;
            goto label_1ce814;
        }
    }
    ctx->pc = 0x1CE77Cu;
    // 0x1ce77c: 0x8e030110  lw          $v1, 0x110($s0)
    ctx->pc = 0x1ce77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x1ce780: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x1ce780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x1ce784: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CE784u;
    {
        const bool branch_taken_0x1ce784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE784u;
        // 0x1ce788: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce784) {
            ctx->pc = 0x1CE7D8u;
            goto label_1ce7d8;
        }
    }
    ctx->pc = 0x1CE78Cu;
    // 0x1ce78c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE78Cu;
    SET_GPR_U32(ctx, 31, 0x1CE794u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE78Cu, 0x1CE794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE794u;
label_1ce794:
    // 0x1ce794: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ce794u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce798: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1CE798u;
    {
        const bool branch_taken_0x1ce798 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE798u;
        // 0x1ce79c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce798) {
            ctx->pc = 0x1CE7D8u;
            goto label_1ce7d8;
        }
    }
    ctx->pc = 0x1CE7A0u;
label_1ce7a0:
    // 0x1ce7a0: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1ce7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1ce7a4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ce7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ce7a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE7A8u;
    {
        const bool branch_taken_0x1ce7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE7A8u;
        // 0x1ce7ac: 0x15243c  dsll32      $a0, $s5, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce7a8) {
            ctx->pc = 0x1CE7BCu;
            goto label_1ce7bc;
        }
    }
    ctx->pc = 0x1CE7B0u;
    // 0x1ce7b0: 0x2405012c  addiu       $a1, $zero, 0x12C
    ctx->pc = 0x1ce7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x1ce7b4: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x1CE7B4u;
    SET_GPR_U32(ctx, 31, 0x1CE7BCu);
    ctx->pc = 0x1CE7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE7B4u;
    // 0x1ce7b8: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x1CE7B4u, 0x1CE7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE7BCu;
label_1ce7bc:
    // 0x1ce7bc: 0x0  nop
    ctx->pc = 0x1ce7bcu;
    // NOP
    // 0x1ce7c0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ce7c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ce7c4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE7C4u;
    SET_GPR_U32(ctx, 31, 0x1CE7CCu);
    ctx->pc = 0x1CE7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE7C4u;
    // 0x1ce7c8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE7C4u, 0x1CE7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE7CCu;
label_1ce7cc:
    // 0x1ce7cc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1ce7ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce7d0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1CE7D0u;
    {
        const bool branch_taken_0x1ce7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce7d0) {
            ctx->pc = 0x1CE7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce7a0;
        }
    }
    ctx->pc = 0x1CE7D8u;
label_1ce7d8:
    // 0x1ce7d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ce7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce7dc: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1CE7DCu;
    SET_GPR_U32(ctx, 31, 0x1CE7E4u);
    ctx->pc = 0x1CE7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE7DCu;
    // 0x1ce7e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1CE7DCu, 0x1CE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE7E4u;
label_1ce7e4:
    // 0x1ce7e4: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x1ce7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ce7e8: 0x3c023c88  lui         $v0, 0x3C88
    ctx->pc = 0x1ce7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15496 << 16));
    // 0x1ce7ec: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1ce7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1ce7f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ce7f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ce7f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ce7f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce7f8: 0x0  nop
    ctx->pc = 0x1ce7f8u;
    // NOP
    // 0x1ce7fc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1ce7fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1ce800: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ce800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ce804: 0x0  nop
    ctx->pc = 0x1ce804u;
    // NOP
    // 0x1ce808: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE808u;
    {
        const bool branch_taken_0x1ce808 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE808u;
        // 0x1ce80c: 0xe6610000  swc1        $f1, 0x0($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce808) {
            ctx->pc = 0x1CE814u;
            goto label_1ce814;
        }
    }
    ctx->pc = 0x1CE810u;
    // 0x1ce810: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1ce810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_1ce814:
    // 0x1ce814: 0x0  nop
    ctx->pc = 0x1ce814u;
    // NOP
    // 0x1ce818: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ce818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ce81c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CE81Cu;
    SET_GPR_U32(ctx, 31, 0x1CE824u);
    ctx->pc = 0x1CE820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE81Cu;
    // 0x1ce820: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CE81Cu, 0x1CE824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE824u;
label_1ce824:
    // 0x1ce824: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1ce824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ce828: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1CE828u;
    {
        const bool branch_taken_0x1ce828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce828) {
            ctx->pc = 0x1CE75Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce75c;
        }
    }
    ctx->pc = 0x1CE830u;
label_1ce830:
    // 0x1ce830: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ce830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce834: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ce834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1ce838:
    // 0x1ce838: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1ce838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1ce83c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ce83cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ce840: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ce840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ce844: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ce844u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ce848: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ce848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ce84c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ce84cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ce850: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ce850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ce854: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ce854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ce858: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ce858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ce85c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ce85cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce860: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ce860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce864: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE864u;
        // 0x1ce868: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE86Cu;
    // 0x1ce86c: 0x0  nop
    ctx->pc = 0x1ce86cu;
    // NOP
    ctx->pc = 0x1ce870u;
}
