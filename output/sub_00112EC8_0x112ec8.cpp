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

// Function: sub_00112EC8
// Address: 0x112ec8 - 0x112f18
void sub_00112EC8_0x112ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112EC8_0x112ec8");
#endif

    switch (ctx->pc) {
        case 0x112ee4u: goto label_112ee4;
        case 0x112eecu: goto label_112eec;
        case 0x112ef4u: goto label_112ef4;
        default: break;
    }

    ctx->pc = 0x112ec8u;

    // 0x112ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112ecc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112ed0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x112ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x112ed4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x112ED4u;
    {
        const bool branch_taken_0x112ed4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x112ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112ED4u;
        // 0x112ed8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ed4) {
            ctx->pc = 0x112EECu;
            goto label_112eec;
        }
    }
    ctx->pc = 0x112EDCu;
    // 0x112edc: 0xc040738  jal         func_101CE0
    ctx->pc = 0x112EDCu;
    SET_GPR_U32(ctx, 31, 0x112EE4u);
    ctx->pc = 0x112EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112EDCu;
    // 0x112ee0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x112EDCu, 0x112EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112EE4u;
label_112ee4:
    // 0x112ee4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x112EE4u;
    {
        const bool branch_taken_0x112ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EE4u;
        // 0x112ee8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ee4) {
            ctx->pc = 0x112F08u;
            goto label_112f08;
        }
    }
    ctx->pc = 0x112EECu;
label_112eec:
    // 0x112eec: 0xc04073c  jal         func_101CF0
    ctx->pc = 0x112EECu;
    SET_GPR_U32(ctx, 31, 0x112EF4u);
    ctx->pc = 0x112EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112EECu;
    // 0x112ef0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CF0u, 0x112EECu, 0x112EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112EF4u;
label_112ef4:
    // 0x112ef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ef8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x112ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x112efc: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x112EFCu;
    {
        const bool branch_taken_0x112efc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x112F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EFCu;
        // 0x112f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112efc) {
            ctx->pc = 0x112F08u;
            goto label_112f08;
        }
    }
    ctx->pc = 0x112F04u;
    // 0x112f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x112f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_112f08:
    // 0x112f08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x112f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112f0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112f0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112f10: 0x3e00008  jr          $ra
    ctx->pc = 0x112F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112F10u;
        // 0x112f14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112F18u;
}
