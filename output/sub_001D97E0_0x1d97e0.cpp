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

// Function: sub_001D97E0
// Address: 0x1d97e0 - 0x1da110
void sub_001D97E0_0x1d97e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D97E0_0x1d97e0");
#endif

    switch (ctx->pc) {
        case 0x1d9844u: goto label_1d9844;
        case 0x1d9854u: goto label_1d9854;
        case 0x1d9868u: goto label_1d9868;
        case 0x1d9874u: goto label_1d9874;
        case 0x1d9880u: goto label_1d9880;
        case 0x1d9888u: goto label_1d9888;
        case 0x1d98a0u: goto label_1d98a0;
        case 0x1d98c0u: goto label_1d98c0;
        case 0x1d98d0u: goto label_1d98d0;
        case 0x1d98e8u: goto label_1d98e8;
        case 0x1d98fcu: goto label_1d98fc;
        case 0x1d9908u: goto label_1d9908;
        case 0x1d9924u: goto label_1d9924;
        case 0x1d9944u: goto label_1d9944;
        case 0x1d9968u: goto label_1d9968;
        case 0x1d9978u: goto label_1d9978;
        case 0x1d9984u: goto label_1d9984;
        case 0x1d99d0u: goto label_1d99d0;
        case 0x1d99ecu: goto label_1d99ec;
        case 0x1d99f8u: goto label_1d99f8;
        case 0x1d9a4cu: goto label_1d9a4c;
        case 0x1d9a5cu: goto label_1d9a5c;
        case 0x1d9a74u: goto label_1d9a74;
        case 0x1d9a88u: goto label_1d9a88;
        case 0x1d9a94u: goto label_1d9a94;
        case 0x1d9aa4u: goto label_1d9aa4;
        case 0x1d9ab0u: goto label_1d9ab0;
        case 0x1d9ac0u: goto label_1d9ac0;
        case 0x1d9ac8u: goto label_1d9ac8;
        case 0x1d9ae8u: goto label_1d9ae8;
        case 0x1d9b20u: goto label_1d9b20;
        case 0x1d9b3cu: goto label_1d9b3c;
        case 0x1d9b48u: goto label_1d9b48;
        case 0x1d9b88u: goto label_1d9b88;
        case 0x1d9b94u: goto label_1d9b94;
        case 0x1d9bc4u: goto label_1d9bc4;
        case 0x1d9bd8u: goto label_1d9bd8;
        case 0x1d9be8u: goto label_1d9be8;
        case 0x1d9bf4u: goto label_1d9bf4;
        case 0x1d9c00u: goto label_1d9c00;
        case 0x1d9c0cu: goto label_1d9c0c;
        case 0x1d9c20u: goto label_1d9c20;
        case 0x1d9c68u: goto label_1d9c68;
        case 0x1d9c78u: goto label_1d9c78;
        case 0x1d9c84u: goto label_1d9c84;
        case 0x1d9c90u: goto label_1d9c90;
        case 0x1d9c98u: goto label_1d9c98;
        case 0x1d9cc8u: goto label_1d9cc8;
        case 0x1d9ce8u: goto label_1d9ce8;
        case 0x1d9cf4u: goto label_1d9cf4;
        case 0x1d9cfcu: goto label_1d9cfc;
        case 0x1d9d08u: goto label_1d9d08;
        case 0x1d9d10u: goto label_1d9d10;
        case 0x1d9d54u: goto label_1d9d54;
        case 0x1d9d60u: goto label_1d9d60;
        case 0x1d9d70u: goto label_1d9d70;
        case 0x1d9d78u: goto label_1d9d78;
        case 0x1d9d84u: goto label_1d9d84;
        case 0x1d9dacu: goto label_1d9dac;
        case 0x1d9dccu: goto label_1d9dcc;
        case 0x1d9df8u: goto label_1d9df8;
        case 0x1d9e14u: goto label_1d9e14;
        case 0x1d9e28u: goto label_1d9e28;
        case 0x1d9e38u: goto label_1d9e38;
        case 0x1d9e74u: goto label_1d9e74;
        case 0x1d9e90u: goto label_1d9e90;
        case 0x1d9f28u: goto label_1d9f28;
        case 0x1d9f38u: goto label_1d9f38;
        case 0x1d9f54u: goto label_1d9f54;
        case 0x1d9f70u: goto label_1d9f70;
        case 0x1d9f78u: goto label_1d9f78;
        case 0x1d9f9cu: goto label_1d9f9c;
        case 0x1d9fbcu: goto label_1d9fbc;
        case 0x1d9fc4u: goto label_1d9fc4;
        case 0x1d9ff4u: goto label_1d9ff4;
        case 0x1da020u: goto label_1da020;
        case 0x1da038u: goto label_1da038;
        case 0x1da044u: goto label_1da044;
        case 0x1da068u: goto label_1da068;
        case 0x1da074u: goto label_1da074;
        case 0x1da088u: goto label_1da088;
        case 0x1da094u: goto label_1da094;
        case 0x1da09cu: goto label_1da09c;
        case 0x1da0c0u: goto label_1da0c0;
        default: break;
    }

    ctx->pc = 0x1d97e0u;

    // 0x1d97e0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1d97e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1d97e4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d97e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d97e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d97e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d97ec: 0x2442afa0  addiu       $v0, $v0, -0x5060
    ctx->pc = 0x1d97ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946720));
    // 0x1d97f0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1d97f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1d97f4: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x1d97f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d97f8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1d97f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1d97fc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d97fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d9800: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1d9800u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9804: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d9804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d9808: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d9808u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d980c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d980cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d9810: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d9810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d9814: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d9814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d9818: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d9818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d981c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d981cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d9820: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x1d9820u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26AFA0u));
    // 0x1d9824: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x1d9824u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x26AFB0u));
    // 0x1d9828: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1d9828u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26AFC0u));
    // 0x1d982c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1d982cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26AFD0u));
    // 0x1d9830: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1d9830u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1d9834: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1d9834u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1d9838: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1d9838u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1d983c: 0xc049248  jal         func_124920
    ctx->pc = 0x1D983Cu;
    SET_GPR_U32(ctx, 31, 0x1D9844u);
    ctx->pc = 0x1D9840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D983Cu;
    // 0x1d9840: 0x7ce20030  sq          $v0, 0x30($a3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1D983Cu, 0x1D9844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9844u;
label_1d9844:
    // 0x1d9844: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9844u;
    {
        const bool branch_taken_0x1d9844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9844u;
        // 0x1d9848: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9844) {
            ctx->pc = 0x1D986Cu;
            goto label_1d986c;
        }
    }
    ctx->pc = 0x1D984Cu;
    // 0x1d984c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1D984Cu;
    SET_GPR_U32(ctx, 31, 0x1D9854u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1D984Cu, 0x1D9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9854u;
label_1d9854:
    // 0x1d9854: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d9854u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d9858: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9858u;
    {
        const bool branch_taken_0x1d9858 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9858u;
        // 0x1d985c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9858) {
            ctx->pc = 0x1D9868u;
            goto label_1d9868;
        }
    }
    ctx->pc = 0x1D9860u;
    // 0x1d9860: 0xc076844  jal         func_1DA110
    ctx->pc = 0x1D9860u;
    SET_GPR_U32(ctx, 31, 0x1D9868u);
    ctx->pc = 0x1D9864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9860u;
    // 0x1d9864: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA110u, 0x1D9860u, 0x1D9868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9868u;
label_1d9868:
    // 0x1d9868: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d9868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d986c:
    // 0x1d986c: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1D986Cu;
    SET_GPR_U32(ctx, 31, 0x1D9874u);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1D986Cu, 0x1D9874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9874u;
label_1d9874:
    // 0x1d9874: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9874u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9878: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D9878u;
    {
        const bool branch_taken_0x1d9878 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9878) {
            ctx->pc = 0x1D9914u;
            goto label_1d9914;
        }
    }
    ctx->pc = 0x1D9880u;
label_1d9880:
    // 0x1d9880: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9880u;
    SET_GPR_U32(ctx, 31, 0x1D9888u);
    ctx->pc = 0x1D9884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9880u;
    // 0x1d9884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9880u, 0x1D9888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9888u;
label_1d9888:
    // 0x1d9888: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d9888u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d988c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d988cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d9890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9894: 0x27a6015c  addiu       $a2, $sp, 0x15C
    ctx->pc = 0x1d9894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1d9898: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D9898u;
    SET_GPR_U32(ctx, 31, 0x1D98A0u);
    ctx->pc = 0x1D989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9898u;
    // 0x1d989c: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D9898u, 0x1D98A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98A0u;
label_1d98a0:
    // 0x1d98a0: 0x27b100e4  addiu       $s1, $sp, 0xE4
    ctx->pc = 0x1d98a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1d98a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1d98a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d98a8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1d98a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1d98ac: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x1d98acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1d98b0: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D98B0u;
    {
        const bool branch_taken_0x1d98b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D98B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D98B0u;
        // 0x1d98b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d98b0) {
            ctx->pc = 0x1D98FCu;
            goto label_1d98fc;
        }
    }
    ctx->pc = 0x1D98B8u;
    // 0x1d98b8: 0xc04e00c  jal         func_138030
    ctx->pc = 0x1D98B8u;
    SET_GPR_U32(ctx, 31, 0x1D98C0u);
    ctx->pc = 0x138030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138030u, 0x1D98B8u, 0x1D98C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98C0u;
label_1d98c0:
    // 0x1d98c0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1d98c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1d98c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d98c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d98c8: 0xc04e000  jal         func_138000
    ctx->pc = 0x1D98C8u;
    SET_GPR_U32(ctx, 31, 0x1D98D0u);
    ctx->pc = 0x1D98CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98C8u;
    // 0x1d98cc: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1D98C8u, 0x1D98D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98D0u;
label_1d98d0:
    // 0x1d98d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d98d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d98d4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d98d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d98d8: 0x3c023980  lui         $v0, 0x3980
    ctx->pc = 0x1d98d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14720 << 16));
    // 0x1d98dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d98dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d98e0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D98E0u;
    SET_GPR_U32(ctx, 31, 0x1D98E8u);
    ctx->pc = 0x1D98E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98E0u;
    // 0x1d98e4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D98E0u, 0x1D98E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98E8u;
label_1d98e8:
    // 0x1d98e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d98e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d98ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d98ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d98f0: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1d98f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d98f4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D98F4u;
    SET_GPR_U32(ctx, 31, 0x1D98FCu);
    ctx->pc = 0x1D98F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D98F4u;
    // 0x1d98f8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D98F4u, 0x1D98FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D98FCu;
label_1d98fc:
    // 0x1d98fc: 0x0  nop
    ctx->pc = 0x1d98fcu;
    // NOP
    // 0x1d9900: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1D9900u;
    SET_GPR_U32(ctx, 31, 0x1D9908u);
    ctx->pc = 0x1D9904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9900u;
    // 0x1d9904: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1D9900u, 0x1D9908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9908u;
label_1d9908:
    // 0x1d9908: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d9908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d990c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1D990Cu;
    {
        const bool branch_taken_0x1d990c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d990c) {
            ctx->pc = 0x1D9880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9880;
        }
    }
    ctx->pc = 0x1D9914u;
label_1d9914:
    // 0x1d9914: 0x0  nop
    ctx->pc = 0x1d9914u;
    // NOP
    // 0x1d9918: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d9918u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d991c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d991cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9920: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d9920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d9924:
    // 0x1d9924: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1d9924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1d9928: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x1d9928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d992c: 0x244500a0  addiu       $a1, $v0, 0xA0
    ctx->pc = 0x1d992cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d9930: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9934: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1d9934u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9938: 0x27a6015c  addiu       $a2, $sp, 0x15C
    ctx->pc = 0x1d9938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1d993c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D993Cu;
    SET_GPR_U32(ctx, 31, 0x1D9944u);
    ctx->pc = 0x1D9940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D993Cu;
    // 0x1d9940: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D993Cu, 0x1D9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9944u;
label_1d9944:
    // 0x1d9944: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1d9944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1d9948: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1d9948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1d994c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d994cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d9950: 0x27b700e4  addiu       $s7, $sp, 0xE4
    ctx->pc = 0x1d9950u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1d9954: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d9954u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d9958: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d9958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d995c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d995cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d9960: 0xc05d020  jal         func_174080
    ctx->pc = 0x1D9960u;
    SET_GPR_U32(ctx, 31, 0x1D9968u);
    ctx->pc = 0x1D9964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9960u;
    // 0x1d9964: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x174080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174080u, 0x1D9960u, 0x1D9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9968u;
label_1d9968:
    // 0x1d9968: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1d9968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1d996c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d996cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9970: 0xc05d03c  jal         func_1740F0
    ctx->pc = 0x1D9970u;
    SET_GPR_U32(ctx, 31, 0x1D9978u);
    ctx->pc = 0x1D9974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9970u;
    // 0x1d9974: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1740F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1740F0u, 0x1D9970u, 0x1D9978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9978u;
label_1d9978:
    // 0x1d9978: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1d9978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1d997c: 0xc05cfa0  jal         func_173E80
    ctx->pc = 0x1D997Cu;
    SET_GPR_U32(ctx, 31, 0x1D9984u);
    ctx->pc = 0x1D9980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D997Cu;
    // 0x1d9980: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173E80u, 0x1D997Cu, 0x1D9984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9984u;
label_1d9984:
    // 0x1d9984: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d9984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d9988: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d9988u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d998c: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D998Cu;
    {
        const bool branch_taken_0x1d998c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D9990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D998Cu;
        // 0x1d9990: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d998c) {
            ctx->pc = 0x1D999Cu;
            goto label_1d999c;
        }
    }
    ctx->pc = 0x1D9994u;
    // 0x1d9994: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1d9994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1d9998: 0xac4300c0  sw          $v1, 0xC0($v0)
    ctx->pc = 0x1d9998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 3));
label_1d999c:
    // 0x1d999c: 0x0  nop
    ctx->pc = 0x1d999cu;
    // NOP
    // 0x1d99a0: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1d99a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1d99a4: 0x244300c0  addiu       $v1, $v0, 0xC0
    ctx->pc = 0x1d99a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x1d99a8: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x1d99a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x1d99ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D99ACu;
    {
        const bool branch_taken_0x1d99ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d99ac) {
            ctx->pc = 0x1D99D0u;
            goto label_1d99d0;
        }
    }
    ctx->pc = 0x1D99B4u;
    // 0x1d99b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d99b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d99b8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d99b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1d99bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d99bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d99c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D99C0u;
    {
        const bool branch_taken_0x1d99c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D99C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D99C0u;
        // 0x1d99c4: 0x12243c  dsll32      $a0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d99c0) {
            ctx->pc = 0x1D99D0u;
            goto label_1d99d0;
        }
    }
    ctx->pc = 0x1D99C8u;
    // 0x1d99c8: 0xc05cf60  jal         func_173D80
    ctx->pc = 0x1D99C8u;
    SET_GPR_U32(ctx, 31, 0x1D99D0u);
    ctx->pc = 0x1D99CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99C8u;
    // 0x1d99cc: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173D80u, 0x1D99C8u, 0x1D99D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99D0u;
label_1d99d0:
    // 0x1d99d0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d99d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d99d4: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1d99d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d99d8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1d99d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1d99dc: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1D99DCu;
    {
        const bool branch_taken_0x1d99dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D99E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D99DCu;
        // 0x1d99e0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d99dc) {
            ctx->pc = 0x1D9924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9924;
        }
    }
    ctx->pc = 0x1D99E4u;
    // 0x1d99e4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D99E4u;
    SET_GPR_U32(ctx, 31, 0x1D99ECu);
    ctx->pc = 0x1D99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D99E4u;
    // 0x1d99e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D99E4u, 0x1D99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D99ECu;
label_1d99ec:
    // 0x1d99ec: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d99ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d99f0: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D99F0u;
    {
        const bool branch_taken_0x1d99f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D99F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D99F0u;
        // 0x1d99f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d99f0) {
            ctx->pc = 0x1D9A68u;
            goto label_1d9a68;
        }
    }
    ctx->pc = 0x1D99F8u;
label_1d99f8:
    // 0x1d99f8: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d99f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d99fc: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x1d99fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9a00: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1d9a00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d9a04: 0x0  nop
    ctx->pc = 0x1d9a04u;
    // NOP
    // 0x1d9a08: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x1d9a08u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9a0c: 0x0  nop
    ctx->pc = 0x1d9a0cu;
    // NOP
    // 0x1d9a10: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x1D9A10u;
    {
        const bool branch_taken_0x1d9a10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D9A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A10u;
        // 0x1d9a14: 0x2443002c  addiu       $v1, $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a10) {
            ctx->pc = 0x1D9A4Cu;
            goto label_1d9a4c;
        }
    }
    ctx->pc = 0x1D9A18u;
    // 0x1d9a18: 0x3c023c88  lui         $v0, 0x3C88
    ctx->pc = 0x1d9a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15496 << 16));
    // 0x1d9a1c: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1d9a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1d9a20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9a20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9a24: 0x0  nop
    ctx->pc = 0x1d9a24u;
    // NOP
    // 0x1d9a28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d9a28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9a2c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1d9a2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9a30: 0x0  nop
    ctx->pc = 0x1d9a30u;
    // NOP
    // 0x1d9a34: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9A34u;
    {
        const bool branch_taken_0x1d9a34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A34u;
        // 0x1d9a38: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a34) {
            ctx->pc = 0x1D9A4Cu;
            goto label_1d9a4c;
        }
    }
    ctx->pc = 0x1D9A3Cu;
    // 0x1d9a3c: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x1d9a3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d9a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d9a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a44: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D9A44u;
    SET_GPR_U32(ctx, 31, 0x1D9A4Cu);
    ctx->pc = 0x1D9A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A44u;
    // 0x1d9a48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D9A44u, 0x1D9A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A4Cu;
label_1d9a4c:
    // 0x1d9a4c: 0x0  nop
    ctx->pc = 0x1d9a4cu;
    // NOP
    // 0x1d9a50: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d9a50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d9a54: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9A54u;
    SET_GPR_U32(ctx, 31, 0x1D9A5Cu);
    ctx->pc = 0x1D9A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A54u;
    // 0x1d9a58: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9A54u, 0x1D9A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A5Cu;
label_1d9a5c:
    // 0x1d9a5c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d9a5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9a60: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1D9A60u;
    {
        const bool branch_taken_0x1d9a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9a60) {
            ctx->pc = 0x1D99F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d99f8;
        }
    }
    ctx->pc = 0x1D9A68u;
label_1d9a68:
    // 0x1d9a68: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d9a68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a6c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1D9A6Cu;
    {
        const bool branch_taken_0x1d9a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A6Cu;
        // 0x1d9a70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a6c) {
            ctx->pc = 0x1D9B08u;
            goto label_1d9b08;
        }
    }
    ctx->pc = 0x1D9A74u;
label_1d9a74:
    // 0x1d9a74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d9a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a78: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1d9a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1d9a7c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1d9a7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d9a80: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9A80u;
    SET_GPR_U32(ctx, 31, 0x1D9A88u);
    ctx->pc = 0x1D9A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A80u;
    // 0x1d9a84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9A80u, 0x1D9A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A88u;
label_1d9a88:
    // 0x1d9a88: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9a88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9a8c: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D9A8Cu;
    {
        const bool branch_taken_0x1d9a8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9a8c) {
            ctx->pc = 0x1D9AF4u;
            goto label_1d9af4;
        }
    }
    ctx->pc = 0x1D9A94u;
label_1d9a94:
    // 0x1d9a94: 0x0  nop
    ctx->pc = 0x1d9a94u;
    // NOP
    // 0x1d9a98: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1d9a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1d9a9c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9A9Cu;
    SET_GPR_U32(ctx, 31, 0x1D9AA4u);
    ctx->pc = 0x1D9AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A9Cu;
    // 0x1d9aa0: 0x8c4401c0  lw          $a0, 0x1C0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9A9Cu, 0x1D9AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AA4u;
label_1d9aa4:
    // 0x1d9aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d9aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9aa8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9AA8u;
    SET_GPR_U32(ctx, 31, 0x1D9AB0u);
    ctx->pc = 0x1D9AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AA8u;
    // 0x1d9aac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9AA8u, 0x1D9AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AB0u;
label_1d9ab0:
    // 0x1d9ab0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d9ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9ab4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d9ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9ab8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D9AB8u;
    SET_GPR_U32(ctx, 31, 0x1D9AC0u);
    ctx->pc = 0x1D9ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AB8u;
    // 0x1d9abc: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D9AB8u, 0x1D9AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AC0u;
label_1d9ac0:
    // 0x1d9ac0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D9AC0u;
    SET_GPR_U32(ctx, 31, 0x1D9AC8u);
    ctx->pc = 0x1D9AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AC0u;
    // 0x1d9ac4: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D9AC0u, 0x1D9AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AC8u;
label_1d9ac8:
    // 0x1d9ac8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1d9ac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9acc: 0x0  nop
    ctx->pc = 0x1d9accu;
    // NOP
    // 0x1d9ad0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9AD0u;
    {
        const bool branch_taken_0x1d9ad0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9ad0) {
            ctx->pc = 0x1D9AE0u;
            goto label_1d9ae0;
        }
    }
    ctx->pc = 0x1D9AD8u;
    // 0x1d9ad8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d9ad8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d9adc: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1d9adcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d9ae0:
    // 0x1d9ae0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9AE0u;
    SET_GPR_U32(ctx, 31, 0x1D9AE8u);
    ctx->pc = 0x1D9AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9AE0u;
    // 0x1d9ae4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9AE0u, 0x1D9AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AE8u;
label_1d9ae8:
    // 0x1d9ae8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d9ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9aec: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D9AECu;
    {
        const bool branch_taken_0x1d9aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9aec) {
            ctx->pc = 0x1D9A94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9a94;
        }
    }
    ctx->pc = 0x1D9AF4u;
label_1d9af4:
    // 0x1d9af4: 0x0  nop
    ctx->pc = 0x1d9af4u;
    // NOP
    // 0x1d9af8: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1d9af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1d9afc: 0xac520200  sw          $s2, 0x200($v0)
    ctx->pc = 0x1d9afcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 512), GPR_U32(ctx, 18));
    // 0x1d9b00: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1d9b00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1d9b04: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d9b04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1d9b08:
    // 0x1d9b08: 0x8ea20380  lw          $v0, 0x380($s5)
    ctx->pc = 0x1d9b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 896)));
    // 0x1d9b0c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d9b0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9b10: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1D9B10u;
    {
        const bool branch_taken_0x1d9b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B10u;
        // 0x1d9b14: 0x3c02461c  lui         $v0, 0x461C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b10) {
            ctx->pc = 0x1D9A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9a74;
        }
    }
    ctx->pc = 0x1D9B18u;
    // 0x1d9b18: 0xc049248  jal         func_124920
    ctx->pc = 0x1D9B18u;
    SET_GPR_U32(ctx, 31, 0x1D9B20u);
    ctx->pc = 0x1D9B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B18u;
    // 0x1d9b1c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1D9B18u, 0x1D9B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B20u;
label_1d9b20:
    // 0x1d9b20: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D9B20u;
    {
        const bool branch_taken_0x1d9b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B20u;
        // 0x1d9b24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b20) {
            ctx->pc = 0x1D9B80u;
            goto label_1d9b80;
        }
    }
    ctx->pc = 0x1D9B28u;
    // 0x1d9b28: 0x92a200bc  lbu         $v0, 0xBC($s5)
    ctx->pc = 0x1d9b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 188)));
    // 0x1d9b2c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D9B2Cu;
    {
        const bool branch_taken_0x1d9b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B2Cu;
        // 0x1d9b30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b2c) {
            ctx->pc = 0x1D9B7Cu;
            goto label_1d9b7c;
        }
    }
    ctx->pc = 0x1D9B34u;
    // 0x1d9b34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9B34u;
    {
        const bool branch_taken_0x1d9b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9b34) {
            ctx->pc = 0x1D9B4Cu;
            goto label_1d9b4c;
        }
    }
    ctx->pc = 0x1D9B3Cu;
label_1d9b3c:
    // 0x1d9b3c: 0x26a501c0  addiu       $a1, $s5, 0x1C0
    ctx->pc = 0x1d9b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 448));
    // 0x1d9b40: 0xc075478  jal         func_1D51E0
    ctx->pc = 0x1D9B40u;
    SET_GPR_U32(ctx, 31, 0x1D9B48u);
    ctx->pc = 0x1D9B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B40u;
    // 0x1d9b44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D51E0u, 0x1D9B40u, 0x1D9B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B48u;
label_1d9b48:
    // 0x1d9b48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d9b48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1d9b4c:
    // 0x1d9b4c: 0x0  nop
    ctx->pc = 0x1d9b4cu;
    // NOP
    // 0x1d9b50: 0x8ea20380  lw          $v0, 0x380($s5)
    ctx->pc = 0x1d9b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 896)));
    // 0x1d9b54: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d9b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9b58: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D9B58u;
    {
        const bool branch_taken_0x1d9b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B58u;
        // 0x1d9b5c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b58) {
            ctx->pc = 0x1D9B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9b3c;
        }
    }
    ctx->pc = 0x1D9B60u;
    // 0x1d9b60: 0xc6a1000c  lwc1        $f1, 0xC($s5)
    ctx->pc = 0x1d9b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9b64: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1d9b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1d9b68: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d9b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d9b6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9b6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9b70: 0x0  nop
    ctx->pc = 0x1d9b70u;
    // NOP
    // 0x1d9b74: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d9b74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9b78: 0xe6a0000c  swc1        $f0, 0xC($s5)
    ctx->pc = 0x1d9b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
label_1d9b7c:
    // 0x1d9b7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d9b7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d9b80:
    // 0x1d9b80: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1D9B80u;
    {
        const bool branch_taken_0x1d9b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B80u;
        // 0x1d9b84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b80) {
            ctx->pc = 0x1D9C28u;
            goto label_1d9c28;
        }
    }
    ctx->pc = 0x1D9B88u;
label_1d9b88:
    // 0x1d9b88: 0x8c4401c0  lw          $a0, 0x1C0($v0)
    ctx->pc = 0x1d9b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 448)));
    // 0x1d9b8c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9B8Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B94u);
    ctx->pc = 0x1D9B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9B8Cu;
    // 0x1d9b90: 0x245101c0  addiu       $s1, $v0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9B8Cu, 0x1D9B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B94u;
label_1d9b94:
    // 0x1d9b94: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d9b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9b98: 0x3c0243ff  lui         $v0, 0x43FF
    ctx->pc = 0x1d9b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17407 << 16));
    // 0x1d9b9c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1d9b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1d9ba0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9ba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9ba4: 0x0  nop
    ctx->pc = 0x1d9ba4u;
    // NOP
    // 0x1d9ba8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d9ba8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9bac: 0x0  nop
    ctx->pc = 0x1d9bacu;
    // NOP
    // 0x1d9bb0: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x1D9BB0u;
    {
        const bool branch_taken_0x1d9bb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9bb0) {
            ctx->pc = 0x1D9C10u;
            goto label_1d9c10;
        }
    }
    ctx->pc = 0x1D9BB8u;
    // 0x1d9bb8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1d9bb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d9bbc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9BBCu;
    SET_GPR_U32(ctx, 31, 0x1D9BC4u);
    ctx->pc = 0x1D9BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BBCu;
    // 0x1d9bc0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9BBCu, 0x1D9BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BC4u;
label_1d9bc4:
    // 0x1d9bc4: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x1d9bc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d9bc8: 0x3c02c37f  lui         $v0, 0xC37F
    ctx->pc = 0x1d9bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50047 << 16));
    // 0x1d9bcc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1d9bccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d9bd0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9BD0u;
    SET_GPR_U32(ctx, 31, 0x1D9BD8u);
    ctx->pc = 0x1D9BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BD0u;
    // 0x1d9bd4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9BD0u, 0x1D9BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BD8u;
label_1d9bd8:
    // 0x1d9bd8: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x1d9bd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d9bdc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1d9bdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d9be0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9BE0u;
    SET_GPR_U32(ctx, 31, 0x1D9BE8u);
    ctx->pc = 0x1D9BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BE0u;
    // 0x1d9be4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9BE0u, 0x1D9BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BE8u;
label_1d9be8:
    // 0x1d9be8: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x1d9be8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d9bec: 0xc04e000  jal         func_138000
    ctx->pc = 0x1D9BECu;
    SET_GPR_U32(ctx, 31, 0x1D9BF4u);
    ctx->pc = 0x1D9BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BECu;
    // 0x1d9bf0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1D9BECu, 0x1D9BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9BF4u;
label_1d9bf4:
    // 0x1d9bf4: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x1d9bf4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d9bf8: 0xc04e000  jal         func_138000
    ctx->pc = 0x1D9BF8u;
    SET_GPR_U32(ctx, 31, 0x1D9C00u);
    ctx->pc = 0x1D9BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9BF8u;
    // 0x1d9bfc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1D9BF8u, 0x1D9C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C00u;
label_1d9c00:
    // 0x1d9c00: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x1d9c00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d9c04: 0xc04e000  jal         func_138000
    ctx->pc = 0x1D9C04u;
    SET_GPR_U32(ctx, 31, 0x1D9C0Cu);
    ctx->pc = 0x1D9C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C04u;
    // 0x1d9c08: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1D9C04u, 0x1D9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C0Cu;
label_1d9c0c:
    // 0x1d9c0c: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x1d9c0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_1d9c10:
    // 0x1d9c10: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d9c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c14: 0x26a501c0  addiu       $a1, $s5, 0x1C0
    ctx->pc = 0x1d9c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 448));
    // 0x1d9c18: 0xc075478  jal         func_1D51E0
    ctx->pc = 0x1D9C18u;
    SET_GPR_U32(ctx, 31, 0x1D9C20u);
    ctx->pc = 0x1D9C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C18u;
    // 0x1d9c1c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D51E0u, 0x1D9C18u, 0x1D9C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C20u;
label_1d9c20:
    // 0x1d9c20: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d9c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d9c24: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d9c24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1d9c28:
    // 0x1d9c28: 0x8ea20380  lw          $v0, 0x380($s5)
    ctx->pc = 0x1d9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 896)));
    // 0x1d9c2c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1d9c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9c30: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D9C30u;
    {
        const bool branch_taken_0x1d9c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C30u;
        // 0x1d9c34: 0x2b01021  addu        $v0, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c30) {
            ctx->pc = 0x1D9B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9b88;
        }
    }
    ctx->pc = 0x1D9C38u;
    // 0x1d9c38: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x1d9c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9c3c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d9c3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d9c40: 0x0  nop
    ctx->pc = 0x1d9c40u;
    // NOP
    // 0x1d9c44: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d9c44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9c48: 0x0  nop
    ctx->pc = 0x1d9c48u;
    // NOP
    // 0x1d9c4c: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x1D9C4Cu;
    {
        const bool branch_taken_0x1d9c4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9c4c) {
            ctx->pc = 0x1D9CC0u;
            goto label_1d9cc0;
        }
    }
    ctx->pc = 0x1D9C54u;
    // 0x1d9c54: 0x92a200be  lbu         $v0, 0xBE($s5)
    ctx->pc = 0x1d9c54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 190)));
    // 0x1d9c58: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D9C58u;
    {
        const bool branch_taken_0x1d9c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C58u;
        // 0x1d9c5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c58) {
            ctx->pc = 0x1D9CB8u;
            goto label_1d9cb8;
        }
    }
    ctx->pc = 0x1D9C60u;
    // 0x1d9c60: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9C60u;
    SET_GPR_U32(ctx, 31, 0x1D9C68u);
    ctx->pc = 0x1D9C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C60u;
    // 0x1d9c64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9C60u, 0x1D9C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C68u;
label_1d9c68:
    // 0x1d9c68: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9c68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9c6c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D9C6Cu;
    {
        const bool branch_taken_0x1d9c6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9c6c) {
            ctx->pc = 0x1D9CA4u;
            goto label_1d9ca4;
        }
    }
    ctx->pc = 0x1D9C74u;
    // 0x1d9c74: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1d9c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
label_1d9c78:
    // 0x1d9c78: 0x26a500bd  addiu       $a1, $s5, 0xBD
    ctx->pc = 0x1d9c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 189));
    // 0x1d9c7c: 0xc064874  jal         func_1921D0
    ctx->pc = 0x1D9C7Cu;
    SET_GPR_U32(ctx, 31, 0x1D9C84u);
    ctx->pc = 0x1D9C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C7Cu;
    // 0x1d9c80: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921D0u, 0x1D9C7Cu, 0x1D9C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C84u;
label_1d9c84:
    // 0x1d9c84: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d9c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c88: 0xc049224  jal         func_124890
    ctx->pc = 0x1D9C88u;
    SET_GPR_U32(ctx, 31, 0x1D9C90u);
    ctx->pc = 0x1D9C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C88u;
    // 0x1d9c8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1D9C88u, 0x1D9C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C90u;
label_1d9c90:
    // 0x1d9c90: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9C90u;
    SET_GPR_U32(ctx, 31, 0x1D9C98u);
    ctx->pc = 0x1D9C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C90u;
    // 0x1d9c94: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9C90u, 0x1D9C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C98u;
label_1d9c98:
    // 0x1d9c98: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d9c98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9c9c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D9C9Cu;
    {
        const bool branch_taken_0x1d9c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C9Cu;
        // 0x1d9ca0: 0x10243c  dsll32      $a0, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c9c) {
            ctx->pc = 0x1D9C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9c78;
        }
    }
    ctx->pc = 0x1D9CA4u;
label_1d9ca4:
    // 0x1d9ca4: 0x0  nop
    ctx->pc = 0x1d9ca4u;
    // NOP
    // 0x1d9ca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9cac: 0xa2a200bd  sb          $v0, 0xBD($s5)
    ctx->pc = 0x1d9cacu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 189), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9cb0: 0xa2a200bc  sb          $v0, 0xBC($s5)
    ctx->pc = 0x1d9cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 188), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d9cb8:
    // 0x1d9cb8: 0xa2a200be  sb          $v0, 0xBE($s5)
    ctx->pc = 0x1d9cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 190), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9cbc: 0xaea0000c  sw          $zero, 0xC($s5)
    ctx->pc = 0x1d9cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 0));
label_1d9cc0:
    // 0x1d9cc0: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1D9CC0u;
    SET_GPR_U32(ctx, 31, 0x1D9CC8u);
    ctx->pc = 0x1D9CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9CC0u;
    // 0x1d9cc4: 0xc6ac000c  lwc1        $f12, 0xC($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1D9CC0u, 0x1D9CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CC8u;
label_1d9cc8:
    // 0x1d9cc8: 0x92a200bc  lbu         $v0, 0xBC($s5)
    ctx->pc = 0x1d9cc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 188)));
    // 0x1d9ccc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D9CCCu;
    {
        const bool branch_taken_0x1d9ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CCCu;
        // 0x1d9cd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ccc) {
            ctx->pc = 0x1D9CF4u;
            goto label_1d9cf4;
        }
    }
    ctx->pc = 0x1D9CD4u;
    // 0x1d9cd4: 0x92a200bd  lbu         $v0, 0xBD($s5)
    ctx->pc = 0x1d9cd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 189)));
    // 0x1d9cd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9CD8u;
    {
        const bool branch_taken_0x1d9cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CD8u;
        // 0x1d9cdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9cd8) {
            ctx->pc = 0x1D9CECu;
            goto label_1d9cec;
        }
    }
    ctx->pc = 0x1D9CE0u;
    // 0x1d9ce0: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1D9CE0u;
    SET_GPR_U32(ctx, 31, 0x1D9CE8u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1D9CE0u, 0x1D9CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CE8u;
label_1d9ce8:
    // 0x1d9ce8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d9ce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d9cec:
    // 0x1d9cec: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x1D9CECu;
    {
        const bool branch_taken_0x1d9cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CECu;
        // 0x1d9cf0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9cec) {
            ctx->pc = 0x1DA0D8u;
            goto label_1da0d8;
        }
    }
    ctx->pc = 0x1D9CF4u;
label_1d9cf4:
    // 0x1d9cf4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9CF4u;
    SET_GPR_U32(ctx, 31, 0x1D9CFCu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9CF4u, 0x1D9CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CFCu;
label_1d9cfc:
    // 0x1d9cfc: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9cfcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9d00: 0x10200047  beqz        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x1D9D00u;
    {
        const bool branch_taken_0x1d9d00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D00u;
        // 0x1d9d04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d00) {
            ctx->pc = 0x1D9E20u;
            goto label_1d9e20;
        }
    }
    ctx->pc = 0x1D9D08u;
label_1d9d08:
    // 0x1d9d08: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9D08u;
    SET_GPR_U32(ctx, 31, 0x1D9D10u);
    ctx->pc = 0x1D9D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D08u;
    // 0x1d9d0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9D08u, 0x1D9D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9D10u;
label_1d9d10:
    // 0x1d9d10: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d9d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9d14: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1d9d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x1d9d18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9d18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9d1c: 0x0  nop
    ctx->pc = 0x1d9d1cu;
    // NOP
    // 0x1d9d20: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d9d20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9d24: 0x0  nop
    ctx->pc = 0x1d9d24u;
    // NOP
    // 0x1d9d28: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x1D9D28u;
    {
        const bool branch_taken_0x1d9d28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9d28) {
            ctx->pc = 0x1D9E04u;
            goto label_1d9e04;
        }
    }
    ctx->pc = 0x1D9D30u;
    // 0x1d9d30: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1d9d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1d9d34: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x1d9d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x1d9d38: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D9D38u;
    {
        const bool branch_taken_0x1d9d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D38u;
        // 0x1d9d3c: 0x2b21821  addu        $v1, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d38) {
            ctx->pc = 0x1D9E04u;
            goto label_1d9e04;
        }
    }
    ctx->pc = 0x1D9D40u;
    // 0x1d9d40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d9d40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9d44: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x1d9d44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1d9d48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d9d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d9d4c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9D4Cu;
    SET_GPR_U32(ctx, 31, 0x1D9D54u);
    ctx->pc = 0x1D9D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D4Cu;
    // 0x1d9d50: 0xa0620014  sb          $v0, 0x14($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9D4Cu, 0x1D9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9D54u;
label_1d9d54:
    // 0x1d9d54: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9d54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9d58: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x1D9D58u;
    {
        const bool branch_taken_0x1d9d58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D58u;
        // 0x1d9d5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d58) {
            ctx->pc = 0x1D9E04u;
            goto label_1d9e04;
        }
    }
    ctx->pc = 0x1D9D60u;
label_1d9d60:
    // 0x1d9d60: 0x12530005  beq         $s2, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9D60u;
    {
        const bool branch_taken_0x1d9d60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x1D9D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D60u;
        // 0x1d9d64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d60) {
            ctx->pc = 0x1D9D78u;
            goto label_1d9d78;
        }
    }
    ctx->pc = 0x1D9D68u;
    // 0x1d9d68: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D9D68u;
    SET_GPR_U32(ctx, 31, 0x1D9D70u);
    ctx->pc = 0x1D9D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D68u;
    // 0x1d9d6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D9D68u, 0x1D9D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9D70u;
label_1d9d70:
    // 0x1d9d70: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D9D70u;
    {
        const bool branch_taken_0x1d9d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9d70) {
            ctx->pc = 0x1D9DDCu;
            goto label_1d9ddc;
        }
    }
    ctx->pc = 0x1D9D78u;
label_1d9d78:
    // 0x1d9d78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d9d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9d7c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D9D7Cu;
    SET_GPR_U32(ctx, 31, 0x1D9D84u);
    ctx->pc = 0x1D9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D7Cu;
    // 0x1d9d80: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D9D7Cu, 0x1D9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9D84u;
label_1d9d84:
    // 0x1d9d84: 0x2b31821  addu        $v1, $s5, $s3
    ctx->pc = 0x1d9d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1d9d88: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x1d9d88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1d9d8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d9d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d9d90: 0xa0620020  sb          $v0, 0x20($v1)
    ctx->pc = 0x1d9d90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d9d94: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x1d9d94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1d9d98: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9D98u;
    {
        const bool branch_taken_0x1d9d98 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D98u;
        // 0x1d9d9c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d98) {
            ctx->pc = 0x1D9DACu;
            goto label_1d9dac;
        }
    }
    ctx->pc = 0x1D9DA0u;
    // 0x1d9da0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9da0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9da4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9DA4u;
    {
        const bool branch_taken_0x1d9da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DA4u;
        // 0x1d9da8: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9da4) {
            ctx->pc = 0x1D9DC4u;
            goto label_1d9dc4;
        }
    }
    ctx->pc = 0x1D9DACu;
label_1d9dac:
    // 0x1d9dac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d9dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d9db0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d9db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d9db4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9db4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9db8: 0x0  nop
    ctx->pc = 0x1d9db8u;
    // NOP
    // 0x1d9dbc: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1d9dbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1d9dc0: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1d9dc0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1d9dc4:
    // 0x1d9dc4: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1D9DC4u;
    SET_GPR_U32(ctx, 31, 0x1D9DCCu);
    ctx->pc = 0x1D9DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9DC4u;
    // 0x1d9dc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1D9DC4u, 0x1D9DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DCCu;
label_1d9dcc:
    // 0x1d9dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9dd0: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x1d9dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d9dd4: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x1d9dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x1d9dd8: 0xac60008c  sw          $zero, 0x8C($v1)
    ctx->pc = 0x1d9dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 0));
label_1d9ddc:
    // 0x1d9ddc: 0x0  nop
    ctx->pc = 0x1d9ddcu;
    // NOP
    // 0x1d9de0: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d9de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d9de4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1d9de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1d9de8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d9de8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d9dec: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x1d9decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x1d9df0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9DF0u;
    SET_GPR_U32(ctx, 31, 0x1D9DF8u);
    ctx->pc = 0x1D9DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9DF0u;
    // 0x1d9df4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9DF0u, 0x1D9DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9DF8u;
label_1d9df8:
    // 0x1d9df8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1d9df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9dfc: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1D9DFCu;
    {
        const bool branch_taken_0x1d9dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9dfc) {
            ctx->pc = 0x1D9D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9d60;
        }
    }
    ctx->pc = 0x1D9E04u;
label_1d9e04:
    // 0x1d9e04: 0x0  nop
    ctx->pc = 0x1d9e04u;
    // NOP
    // 0x1d9e08: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1d9e08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1d9e0c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9E0Cu;
    SET_GPR_U32(ctx, 31, 0x1D9E14u);
    ctx->pc = 0x1D9E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E0Cu;
    // 0x1d9e10: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9E0Cu, 0x1D9E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E14u;
label_1d9e14:
    // 0x1d9e14: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1d9e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9e18: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1D9E18u;
    {
        const bool branch_taken_0x1d9e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9e18) {
            ctx->pc = 0x1D9D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9d08;
        }
    }
    ctx->pc = 0x1D9E20u;
label_1d9e20:
    // 0x1d9e20: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9E20u;
    SET_GPR_U32(ctx, 31, 0x1D9E28u);
    ctx->pc = 0x1D9E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E20u;
    // 0x1d9e24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9E20u, 0x1D9E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E28u;
label_1d9e28:
    // 0x1d9e28: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9e28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9e2c: 0x1020007f  beqz        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x1D9E2Cu;
    {
        const bool branch_taken_0x1d9e2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E2Cu;
        // 0x1d9e30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9e2c) {
            ctx->pc = 0x1DA02Cu;
            goto label_1da02c;
        }
    }
    ctx->pc = 0x1D9E34u;
    // 0x1d9e34: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d9e34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d9e38:
    // 0x1d9e38: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1d9e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1d9e3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d9e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9e40: 0x8c44005c  lw          $a0, 0x5C($v0)
    ctx->pc = 0x1d9e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x1d9e44: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D9E44u;
    {
        const bool branch_taken_0x1d9e44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E44u;
        // 0x1d9e48: 0x2452005c  addiu       $s2, $v0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9e44) {
            ctx->pc = 0x1D9E9Cu;
            goto label_1d9e9c;
        }
    }
    ctx->pc = 0x1D9E4Cu;
    // 0x1d9e4c: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1d9e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1d9e50: 0x2444008c  addiu       $a0, $v0, 0x8C
    ctx->pc = 0x1d9e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
    // 0x1d9e54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d9e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d9e58: 0xac43008c  sw          $v1, 0x8C($v0)
    ctx->pc = 0x1d9e58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 3));
    // 0x1d9e5c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1d9e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1d9e60: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x1d9e60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1d9e64: 0x14200069  bnez        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x1D9E64u;
    {
        const bool branch_taken_0x1d9e64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9e64) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9E6Cu;
    // 0x1d9e6c: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1D9E6Cu;
    SET_GPR_U32(ctx, 31, 0x1D9E74u);
    ctx->pc = 0x1D9E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E6Cu;
    // 0x1d9e70: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1D9E6Cu, 0x1D9E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E74u;
label_1d9e74:
    // 0x1d9e74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d9e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d9e78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9E78u;
    {
        const bool branch_taken_0x1d9e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9e78) {
            ctx->pc = 0x1D9E90u;
            goto label_1d9e90;
        }
    }
    ctx->pc = 0x1D9E80u;
    // 0x1d9e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9e84: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x1d9e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1d9e88: 0xc051008  jal         func_144020
    ctx->pc = 0x1D9E88u;
    SET_GPR_U32(ctx, 31, 0x1D9E90u);
    ctx->pc = 0x1D9E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9E88u;
    // 0x1d9e8c: 0x2022804  sllv        $a1, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1D9E88u, 0x1D9E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9E90u;
label_1d9e90:
    // 0x1d9e90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d9e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9e94: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1D9E94u;
    {
        const bool branch_taken_0x1d9e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E94u;
        // 0x1d9e98: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9e94) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9E9Cu;
label_1d9e9c:
    // 0x1d9e9c: 0x0  nop
    ctx->pc = 0x1d9e9cu;
    // NOP
    // 0x1d9ea0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d9ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9ea4: 0x14830034  bne         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1D9EA4u;
    {
        const bool branch_taken_0x1d9ea4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d9ea4) {
            ctx->pc = 0x1D9F78u;
            goto label_1d9f78;
        }
    }
    ctx->pc = 0x1D9EACu;
    // 0x1d9eac: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1d9eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1d9eb0: 0x2453008c  addiu       $s3, $v0, 0x8C
    ctx->pc = 0x1d9eb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
    // 0x1d9eb4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d9eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d9eb8: 0xac43008c  sw          $v1, 0x8C($v0)
    ctx->pc = 0x1d9eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 3));
    // 0x1d9ebc: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1d9ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1d9ec0: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1d9ec0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1d9ec4: 0x14200051  bnez        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D9EC4u;
    {
        const bool branch_taken_0x1d9ec4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EC4u;
        // 0x1d9ec8: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ec4) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9ECCu;
    // 0x1d9ecc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1d9eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1d9ed0: 0x2484afe0  addiu       $a0, $a0, -0x5020
    ctx->pc = 0x1d9ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946784));
    // 0x1d9ed4: 0x29d1021  addu        $v0, $s4, $sp
    ctx->pc = 0x1d9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1d9ed8: 0x788a0000  lq          $t2, 0x0($a0)
    ctx->pc = 0x1d9ed8u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d9edc: 0x27ab0100  addiu       $t3, $sp, 0x100
    ctx->pc = 0x1d9edcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d9ee0: 0x78890010  lq          $t1, 0x10($a0)
    ctx->pc = 0x1d9ee0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1d9ee4: 0x2463b020  addiu       $v1, $v1, -0x4FE0
    ctx->pc = 0x1d9ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946848));
    // 0x1d9ee8: 0x78880020  lq          $t0, 0x20($a0)
    ctx->pc = 0x1d9ee8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1d9eec: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1d9eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1d9ef0: 0x78870030  lq          $a3, 0x30($a0)
    ctx->pc = 0x1d9ef0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1d9ef4: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x1d9ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1d9ef8: 0x7d6a0000  sq          $t2, 0x0($t3)
    ctx->pc = 0x1d9ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 10));
    // 0x1d9efc: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d9efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d9f00: 0x7d690010  sq          $t1, 0x10($t3)
    ctx->pc = 0x1d9f00u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 16), GPR_VEC(ctx, 9));
    // 0x1d9f04: 0x7d680020  sq          $t0, 0x20($t3)
    ctx->pc = 0x1d9f04u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 32), GPR_VEC(ctx, 8));
    // 0x1d9f08: 0x7d670030  sq          $a3, 0x30($t3)
    ctx->pc = 0x1d9f08u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 48), GPR_VEC(ctx, 7));
    // 0x1d9f0c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1d9f0cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26B020u));
    // 0x1d9f10: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x1d9f10u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x1d9f14: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d9f14u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9f18: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1d9f18u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1d9f1c: 0xc6ac0460  lwc1        $f12, 0x460($s5)
    ctx->pc = 0x1d9f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d9f20: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D9F20u;
    SET_GPR_U32(ctx, 31, 0x1D9F28u);
    ctx->pc = 0x1D9F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F20u;
    // 0x1d9f24: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D9F20u, 0x1D9F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F28u;
label_1d9f28:
    // 0x1d9f28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f2c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d9f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d9f30: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D9F30u;
    SET_GPR_U32(ctx, 31, 0x1D9F38u);
    ctx->pc = 0x1D9F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F30u;
    // 0x1d9f34: 0x27a6015c  addiu       $a2, $sp, 0x15C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D9F30u, 0x1D9F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F38u;
label_1d9f38:
    // 0x1d9f38: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x1d9f38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x1d9f3c: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1d9f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1d9f40: 0x8c460140  lw          $a2, 0x140($v0)
    ctx->pc = 0x1d9f40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x1d9f44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f48: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d9f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d9f4c: 0xc04e280  jal         func_138A00
    ctx->pc = 0x1D9F4Cu;
    SET_GPR_U32(ctx, 31, 0x1D9F54u);
    ctx->pc = 0x1D9F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F4Cu;
    // 0x1d9f50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138A00u, 0x1D9F4Cu, 0x1D9F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F54u;
label_1d9f54:
    // 0x1d9f54: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d9f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d9f58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9f5c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1d9f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1d9f60: 0x2022804  sllv        $a1, $v0, $s0
    ctx->pc = 0x1d9f60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1d9f64: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x1d9f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1d9f68: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1D9F68u;
    SET_GPR_U32(ctx, 31, 0x1D9F70u);
    ctx->pc = 0x1D9F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F68u;
    // 0x1d9f6c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1D9F68u, 0x1D9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F70u;
label_1d9f70:
    // 0x1d9f70: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1D9F70u;
    {
        const bool branch_taken_0x1d9f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9f70) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9F78u;
label_1d9f78:
    // 0x1d9f78: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1d9f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d9f7c: 0x14850013  bne         $a0, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D9F7Cu;
    {
        const bool branch_taken_0x1d9f7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d9f7c) {
            ctx->pc = 0x1D9FCCu;
            goto label_1d9fcc;
        }
    }
    ctx->pc = 0x1D9F84u;
    // 0x1d9f84: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1d9f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1d9f88: 0x2453008c  addiu       $s3, $v0, 0x8C
    ctx->pc = 0x1d9f88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
    // 0x1d9f8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d9f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d9f94: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1D9F94u;
    SET_GPR_U32(ctx, 31, 0x1D9F9Cu);
    ctx->pc = 0x1D9F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F94u;
    // 0x1d9f98: 0xac43008c  sw          $v1, 0x8C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1D9F94u, 0x1D9F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F9Cu;
label_1d9f9c:
    // 0x1d9f9c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1d9f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d9fa0: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1d9fa0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1d9fa4: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D9FA4u;
    {
        const bool branch_taken_0x1d9fa4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9FA4u;
        // 0x1d9fa8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9fa4) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9FACu;
    // 0x1d9fac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9fb0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1d9fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1d9fb4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D9FB4u;
    SET_GPR_U32(ctx, 31, 0x1D9FBCu);
    ctx->pc = 0x1D9FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FB4u;
    // 0x1d9fb8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D9FB4u, 0x1D9FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FBCu;
label_1d9fbc:
    // 0x1d9fbc: 0xc063814  jal         func_18E050
    ctx->pc = 0x1D9FBCu;
    SET_GPR_U32(ctx, 31, 0x1D9FC4u);
    ctx->pc = 0x1D9FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FBCu;
    // 0x1d9fc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E050u, 0x1D9FBCu, 0x1D9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FC4u;
label_1d9fc4:
    // 0x1d9fc4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1D9FC4u;
    {
        const bool branch_taken_0x1d9fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9fc4) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9FCCu;
label_1d9fcc:
    // 0x1d9fcc: 0x0  nop
    ctx->pc = 0x1d9fccu;
    // NOP
    // 0x1d9fd0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d9fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9fd4: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D9FD4u;
    {
        const bool branch_taken_0x1d9fd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d9fd4) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9FDCu;
    // 0x1d9fdc: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x1d9fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
    // 0x1d9fe0: 0x2453008c  addiu       $s3, $v0, 0x8C
    ctx->pc = 0x1d9fe0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
    // 0x1d9fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9fe8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d9fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d9fec: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1D9FECu;
    SET_GPR_U32(ctx, 31, 0x1D9FF4u);
    ctx->pc = 0x1D9FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FECu;
    // 0x1d9ff0: 0xac43008c  sw          $v1, 0x8C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1D9FECu, 0x1D9FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FF4u;
label_1d9ff4:
    // 0x1d9ff4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1d9ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d9ff8: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x1d9ff8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1d9ffc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9FFCu;
    {
        const bool branch_taken_0x1d9ffc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9ffc) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1DA004u;
    // 0x1da004: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1da004u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x1da008: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1da008u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1da00c:
    // 0x1da00c: 0x0  nop
    ctx->pc = 0x1da00cu;
    // NOP
    // 0x1da010: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1da010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1da014: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1da014u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1da018: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA018u;
    SET_GPR_U32(ctx, 31, 0x1DA020u);
    ctx->pc = 0x1DA01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA018u;
    // 0x1da01c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA018u, 0x1DA020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA020u;
label_1da020:
    // 0x1da020: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1da020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da024: 0x1440ff84  bnez        $v0, . + 4 + (-0x7C << 2)
    ctx->pc = 0x1DA024u;
    {
        const bool branch_taken_0x1da024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da024) {
            ctx->pc = 0x1D9E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9e38;
        }
    }
    ctx->pc = 0x1DA02Cu;
label_1da02c:
    // 0x1da02c: 0x0  nop
    ctx->pc = 0x1da02cu;
    // NOP
    // 0x1da030: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA030u;
    SET_GPR_U32(ctx, 31, 0x1DA038u);
    ctx->pc = 0x1DA034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA030u;
    // 0x1da034: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA030u, 0x1DA038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA038u;
label_1da038:
    // 0x1da038: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da03c: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1DA03Cu;
    {
        const bool branch_taken_0x1da03c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da03c) {
            ctx->pc = 0x1DA0CCu;
            goto label_1da0cc;
        }
    }
    ctx->pc = 0x1DA044u;
label_1da044:
    // 0x1da044: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1da044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1da048: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x1da048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1da04c: 0x1c400019  bgtz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DA04Cu;
    {
        const bool branch_taken_0x1da04c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1da04c) {
            ctx->pc = 0x1DA0B4u;
            goto label_1da0b4;
        }
    }
    ctx->pc = 0x1DA054u;
    // 0x1da054: 0x92a200bc  lbu         $v0, 0xBC($s5)
    ctx->pc = 0x1da054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 188)));
    // 0x1da058: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DA058u;
    {
        const bool branch_taken_0x1da058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA058u;
        // 0x1da05c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da058) {
            ctx->pc = 0x1DA0B4u;
            goto label_1da0b4;
        }
    }
    ctx->pc = 0x1DA060u;
    // 0x1da060: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA060u;
    SET_GPR_U32(ctx, 31, 0x1DA068u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA060u, 0x1DA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA068u;
label_1da068:
    // 0x1da068: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1da068u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da06c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1DA06Cu;
    {
        const bool branch_taken_0x1da06c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da06c) {
            ctx->pc = 0x1DA0A8u;
            goto label_1da0a8;
        }
    }
    ctx->pc = 0x1DA074u;
label_1da074:
    // 0x1da074: 0x0  nop
    ctx->pc = 0x1da074u;
    // NOP
    // 0x1da078: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1da078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1da07c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1da07cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1da080: 0xc06487c  jal         func_1921F0
    ctx->pc = 0x1DA080u;
    SET_GPR_U32(ctx, 31, 0x1DA088u);
    ctx->pc = 0x1DA084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA080u;
    // 0x1da084: 0x26a500bd  addiu       $a1, $s5, 0xBD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 189));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921F0u, 0x1DA080u, 0x1DA088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA088u;
label_1da088:
    // 0x1da088: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1da088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da08c: 0xc049224  jal         func_124890
    ctx->pc = 0x1DA08Cu;
    SET_GPR_U32(ctx, 31, 0x1DA094u);
    ctx->pc = 0x1DA090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA08Cu;
    // 0x1da090: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1DA08Cu, 0x1DA094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA094u;
label_1da094:
    // 0x1da094: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA094u;
    SET_GPR_U32(ctx, 31, 0x1DA09Cu);
    ctx->pc = 0x1DA098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA094u;
    // 0x1da098: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA094u, 0x1DA09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA09Cu;
label_1da09c:
    // 0x1da09c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1da09cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da0a0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DA0A0u;
    {
        const bool branch_taken_0x1da0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da0a0) {
            ctx->pc = 0x1DA074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da074;
        }
    }
    ctx->pc = 0x1DA0A8u;
label_1da0a8:
    // 0x1da0a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da0ac: 0xa2a200bd  sb          $v0, 0xBD($s5)
    ctx->pc = 0x1da0acu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 189), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da0b0: 0xa2a200bc  sb          $v0, 0xBC($s5)
    ctx->pc = 0x1da0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 188), (uint8_t)GPR_U32(ctx, 2));
label_1da0b4:
    // 0x1da0b4: 0x0  nop
    ctx->pc = 0x1da0b4u;
    // NOP
    // 0x1da0b8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1DA0B8u;
    SET_GPR_U32(ctx, 31, 0x1DA0C0u);
    ctx->pc = 0x1DA0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA0B8u;
    // 0x1da0bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1DA0B8u, 0x1DA0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0C0u;
label_1da0c0:
    // 0x1da0c0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1da0c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da0c4: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1DA0C4u;
    {
        const bool branch_taken_0x1da0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da0c4) {
            ctx->pc = 0x1DA044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da044;
        }
    }
    ctx->pc = 0x1DA0CCu;
label_1da0cc:
    // 0x1da0cc: 0x0  nop
    ctx->pc = 0x1da0ccu;
    // NOP
    // 0x1da0d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1da0d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0d4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1da0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1da0d8:
    // 0x1da0d8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1da0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1da0dc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1da0dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1da0e0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1da0e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1da0e4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1da0e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1da0e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1da0e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1da0ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1da0ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1da0f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1da0f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da0f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1da0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da0f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1da0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0FCu;
        // 0x1da100: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA104u;
    // 0x1da104: 0x0  nop
    ctx->pc = 0x1da104u;
    // NOP
    // 0x1da108: 0x0  nop
    ctx->pc = 0x1da108u;
    // NOP
    // 0x1da10c: 0x0  nop
    ctx->pc = 0x1da10cu;
    // NOP
    ctx->pc = 0x1da110u;
}
