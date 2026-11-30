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

// Function: sub_0011F2B0
// Address: 0x11f2b0 - 0x11f390
void sub_0011F2B0_0x11f2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F2B0_0x11f2b0");
#endif

    switch (ctx->pc) {
        case 0x11f2f0u: goto label_11f2f0;
        case 0x11f2f8u: goto label_11f2f8;
        case 0x11f320u: goto label_11f320;
        default: break;
    }

    ctx->pc = 0x11f2b0u;

    // 0x11f2b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x11f2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x11f2b4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x11f2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x11f2b8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x11f2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x11f2bc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x11f2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x11f2c0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11f2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x11f2c4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x11f2c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x11f2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x11f2cc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x11f2ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11f2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x11f2d4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x11f2d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11f2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11f2dc: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x11f2dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11f2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11f2e4: 0x97b60090  lhu         $s6, 0x90($sp)
    ctx->pc = 0x11f2e4u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11f2e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x11F2E8u;
    {
        const bool branch_taken_0x11f2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2E8u;
        // 0x11f2ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f2e8) {
            ctx->pc = 0x11F344u;
            goto label_11f344;
        }
    }
    ctx->pc = 0x11F2F0u;
label_11f2f0:
    // 0x11f2f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x11F2F0u;
    {
        const bool branch_taken_0x11f2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2F0u;
        // 0x11f2f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f2f0) {
            ctx->pc = 0x11F32Cu;
            goto label_11f32c;
        }
    }
    ctx->pc = 0x11F2F8u;
label_11f2f8:
    // 0x11f2f8: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x11f2f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11f2fc: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x11f2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x11f300: 0x3209ffff  andi        $t1, $s0, 0xFFFF
    ctx->pc = 0x11f300u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x11f304: 0x322affff  andi        $t2, $s1, 0xFFFF
    ctx->pc = 0x11f304u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11f308: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11f308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f30c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x11f30cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x11f310: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x11f310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f314: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x11f314u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f318: 0xc0476c8  jal         func_11DB20
    ctx->pc = 0x11F318u;
    SET_GPR_U32(ctx, 31, 0x11F320u);
    ctx->pc = 0x11F31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F318u;
    // 0x11f31c: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DB20u, 0x11F318u, 0x11F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F320u;
label_11f320:
    // 0x11f320: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f324: 0x26b50400  addiu       $s5, $s5, 0x400
    ctx->pc = 0x11f324u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1024));
    // 0x11f328: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x11f328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_11f32c:
    // 0x11f32c: 0x0  nop
    ctx->pc = 0x11f32cu;
    // NOP
    // 0x11f330: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x11f330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x11f334: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11f334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11f338: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x11F338u;
    {
        const bool branch_taken_0x11f338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f338) {
            ctx->pc = 0x11F2F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f2f8;
        }
    }
    ctx->pc = 0x11F340u;
    // 0x11f340: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x11f340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_11f344:
    // 0x11f344: 0x0  nop
    ctx->pc = 0x11f344u;
    // NOP
    // 0x11f348: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x11f348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x11f34c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x11f34cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11f350: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x11F350u;
    {
        const bool branch_taken_0x11f350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f350) {
            ctx->pc = 0x11F2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f2f0;
        }
    }
    ctx->pc = 0x11F358u;
    // 0x11f358: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x11f358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11f35c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x11f35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f360: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x11f360u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f364: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11f364u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f368: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11f368u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f36c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x11f36cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f370: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11f370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f374: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11f374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f378: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11f378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f37c: 0x3e00008  jr          $ra
    ctx->pc = 0x11F37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F37Cu;
        // 0x11f380: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F384u;
    // 0x11f384: 0x0  nop
    ctx->pc = 0x11f384u;
    // NOP
    // 0x11f388: 0x0  nop
    ctx->pc = 0x11f388u;
    // NOP
    // 0x11f38c: 0x0  nop
    ctx->pc = 0x11f38cu;
    // NOP
    ctx->pc = 0x11f390u;
}
