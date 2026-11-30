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

// Function: sub_00190B80
// Address: 0x190b80 - 0x190c20
void sub_00190B80_0x190b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190B80_0x190b80");
#endif

    switch (ctx->pc) {
        case 0x190ba4u: goto label_190ba4;
        case 0x190bd4u: goto label_190bd4;
        default: break;
    }

    ctx->pc = 0x190b80u;

    // 0x190b80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x190b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x190b84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x190b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x190b88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x190b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x190b8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x190b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x190b90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x190b90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190b94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x190b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x190b98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x190b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190b9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x190B9Cu;
    {
        const bool branch_taken_0x190b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B9Cu;
        // 0x190ba0: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190b9c) {
            ctx->pc = 0x190BE8u;
            goto label_190be8;
        }
    }
    ctx->pc = 0x190BA4u;
label_190ba4:
    // 0x190ba4: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x190ba4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x190ba8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x190BA8u;
    {
        const bool branch_taken_0x190ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190BA8u;
        // 0x190bac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ba8) {
            ctx->pc = 0x190BD8u;
            goto label_190bd8;
        }
    }
    ctx->pc = 0x190BB0u;
    // 0x190bb0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x190bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x190bb4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x190bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x190bb8: 0x26470c90  addiu       $a3, $s2, 0xC90
    ctx->pc = 0x190bb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 3216));
    // 0x190bbc: 0x8e460ca4  lw          $a2, 0xCA4($s2)
    ctx->pc = 0x190bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3236)));
    // 0x190bc0: 0x26080080  addiu       $t0, $s0, 0x80
    ctx->pc = 0x190bc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x190bc4: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x190bc4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x190bc8: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x190bc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190bcc: 0xc064330  jal         func_190CC0
    ctx->pc = 0x190BCCu;
    SET_GPR_U32(ctx, 31, 0x190BD4u);
    ctx->pc = 0x190BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190BCCu;
    // 0x190bd0: 0x260b0040  addiu       $t3, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x190BCCu, 0x190BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190BD4u;
label_190bd4:
    // 0x190bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x190bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_190bd8:
    // 0x190bd8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x190bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x190bdc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x190bdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x190be0: 0x261000a0  addiu       $s0, $s0, 0xA0
    ctx->pc = 0x190be0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x190be4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x190be4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_190be8:
    // 0x190be8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x190be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x190bec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x190becu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x190bf0: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x190bf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x190bf4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x190BF4u;
    {
        const bool branch_taken_0x190bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190bf4) {
            ctx->pc = 0x190BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190ba4;
        }
    }
    ctx->pc = 0x190BFCu;
    // 0x190bfc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x190bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x190c00: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x190c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190c04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x190c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190c08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x190c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190c0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x190c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190c10: 0x3e00008  jr          $ra
    ctx->pc = 0x190C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190C10u;
        // 0x190c14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190C18u;
    // 0x190c18: 0x0  nop
    ctx->pc = 0x190c18u;
    // NOP
    // 0x190c1c: 0x0  nop
    ctx->pc = 0x190c1cu;
    // NOP
    ctx->pc = 0x190c20u;
}
