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

// Function: entry_10d670
// Address: 0x10d670 - 0x10d6e0
void entry_10d670_0x10d6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10d670_0x10d6e0");
#endif

    switch (ctx->pc) {
        case 0x10d6b0u: goto label_10d6b0;
        case 0x10d6c0u: goto label_10d6c0;
        case 0x10d6c8u: goto label_10d6c8;
        default: break;
    }

    ctx->pc = 0x10d670u;

    // 0x10d670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10d674: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x10d674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x10d678: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10d678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10d67c: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x10d67cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x10d680: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x10d680u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x10d684: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10d684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10d688: 0x2484ba80  addiu       $a0, $a0, -0x4580
    ctx->pc = 0x10d688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949504));
    // 0x10d68c: 0x24e7bb00  addiu       $a3, $a3, -0x4500
    ctx->pc = 0x10d68cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949632));
    // 0x10d690: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d694: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x10d694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x10d698: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d69c: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x10d69cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x10d6a0: 0x2609d040  addiu       $t1, $s0, -0x2FC0
    ctx->pc = 0x10d6a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955072));
    // 0x10d6a4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10d6a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d6a8: 0xc04134a  jal         func_104D28
    ctx->pc = 0x10D6A8u;
    SET_GPR_U32(ctx, 31, 0x10D6B0u);
    ctx->pc = 0x10D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D6A8u;
    // 0x10d6ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x10D6A8u, 0x10D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D6B0u;
label_10d6b0:
    // 0x10d6b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D6B0u;
    {
        const bool branch_taken_0x10d6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6B0u;
        // 0x10d6b4: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6b0) {
            ctx->pc = 0x10D6C8u;
            goto label_10d6c8;
        }
    }
    ctx->pc = 0x10D6B8u;
    // 0x10d6b8: 0xc040f50  jal         func_103D40
    ctx->pc = 0x10D6B8u;
    SET_GPR_U32(ctx, 31, 0x10D6C0u);
    ctx->pc = 0x10D6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D6B8u;
    // 0x10d6bc: 0x248418d0  addiu       $a0, $a0, 0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x10D6B8u, 0x10D6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D6C0u;
label_10d6c0:
    // 0x10d6c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D6C0u;
    {
        const bool branch_taken_0x10d6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6C0u;
        // 0x10d6c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6c0) {
            ctx->pc = 0x10D6CCu;
            goto label_10d6cc;
        }
    }
    ctx->pc = 0x10D6C8u;
label_10d6c8:
    // 0x10d6c8: 0x8e02d040  lw          $v0, -0x2FC0($s0)
    ctx->pc = 0x10d6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294955072)));
label_10d6cc:
    // 0x10d6cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10d6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10d6d0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10d6d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x10D6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6D4u;
        // 0x10d6d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D6DCu;
    // 0x10d6dc: 0x0  nop
    ctx->pc = 0x10d6dcu;
    // NOP
    ctx->pc = 0x10d6e0u;
}
