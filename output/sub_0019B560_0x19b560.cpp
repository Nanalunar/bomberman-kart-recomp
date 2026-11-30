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

// Function: sub_0019B560
// Address: 0x19b560 - 0x19b5c0
void sub_0019B560_0x19b560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B560_0x19b560");
#endif

    switch (ctx->pc) {
        case 0x19b578u: goto label_19b578;
        case 0x19b590u: goto label_19b590;
        default: break;
    }

    ctx->pc = 0x19b560u;

    // 0x19b560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b564: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b568: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b56c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19b56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b570: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x19B570u;
    SET_GPR_U32(ctx, 31, 0x19B578u);
    ctx->pc = 0x19B574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B570u;
    // 0x19b574: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x19B570u, 0x19B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B578u;
label_19b578:
    // 0x19b578: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19b578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19b57c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b580: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B580u;
    {
        const bool branch_taken_0x19b580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B580u;
        // 0x19b584: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b580) {
            ctx->pc = 0x19B5A0u;
            goto label_19b5a0;
        }
    }
    ctx->pc = 0x19B588u;
    // 0x19b588: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x19B588u;
    SET_GPR_U32(ctx, 31, 0x19B590u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x19B588u, 0x19B590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B590u;
label_19b590:
    // 0x19b590: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19b590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19b594: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19b594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b598: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B598u;
    {
        const bool branch_taken_0x19b598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b598) {
            ctx->pc = 0x19B5ACu;
            goto label_19b5ac;
        }
    }
    ctx->pc = 0x19B5A0u;
label_19b5a0:
    // 0x19b5a0: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x19b5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19b5a4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19b5a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19b5a8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19b5a8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19b5ac:
    // 0x19b5ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19b5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b5b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b5b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x19B5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B5B8u;
        // 0x19b5bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B5C0u;
}
