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

// Function: sub_001E53A0
// Address: 0x1e53a0 - 0x1e5410
void sub_001E53A0_0x1e53a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E53A0_0x1e53a0");
#endif

    switch (ctx->pc) {
        case 0x1e53b4u: goto label_1e53b4;
        case 0x1e53d4u: goto label_1e53d4;
        case 0x1e53e0u: goto label_1e53e0;
        case 0x1e53e8u: goto label_1e53e8;
        default: break;
    }

    ctx->pc = 0x1e53a0u;

    // 0x1e53a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e53a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e53a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e53a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e53a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e53a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e53ac: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E53ACu;
    SET_GPR_U32(ctx, 31, 0x1E53B4u);
    ctx->pc = 0x1E53B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E53ACu;
    // 0x1e53b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E53ACu, 0x1E53B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E53B4u;
label_1e53b4:
    // 0x1e53b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e53b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e53b8: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E53B8u;
    {
        const bool branch_taken_0x1e53b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e53b8) {
            ctx->pc = 0x1E53E8u;
            goto label_1e53e8;
        }
    }
    ctx->pc = 0x1E53C0u;
    // 0x1e53c0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e53c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e53c4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E53C4u;
    {
        const bool branch_taken_0x1e53c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E53C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E53C4u;
        // 0x1e53c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e53c4) {
            ctx->pc = 0x1E53D8u;
            goto label_1e53d8;
        }
    }
    ctx->pc = 0x1E53CCu;
    // 0x1e53cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E53CCu;
    {
        const bool branch_taken_0x1e53cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E53D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E53CCu;
        // 0x1e53d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e53cc) {
            ctx->pc = 0x1E5404u;
            goto label_1e5404;
        }
    }
    ctx->pc = 0x1E53D4u;
label_1e53d4:
    // 0x1e53d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e53d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e53d8:
    // 0x1e53d8: 0xc07a224  jal         func_1E8890
    ctx->pc = 0x1E53D8u;
    SET_GPR_U32(ctx, 31, 0x1E53E0u);
    ctx->pc = 0x1E8890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8890u, 0x1E53D8u, 0x1E53E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E53E0u;
label_1e53e0:
    // 0x1e53e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E53E0u;
    {
        const bool branch_taken_0x1e53e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e53e0) {
            ctx->pc = 0x1E5400u;
            goto label_1e5400;
        }
    }
    ctx->pc = 0x1E53E8u;
label_1e53e8:
    // 0x1e53e8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e53e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e53ec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1e53ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e53f0: 0x24421fa8  addiu       $v0, $v0, 0x1FA8
    ctx->pc = 0x1e53f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8104));
    // 0x1e53f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e53f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e53f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e53f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e53fc: 0x0  nop
    ctx->pc = 0x1e53fcu;
    // NOP
label_1e5400:
    // 0x1e5400: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e5400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e5404:
    // 0x1e5404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5408: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5408u;
        // 0x1e540c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5410u;
}
