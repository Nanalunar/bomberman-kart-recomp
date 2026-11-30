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

// Function: sub_00142390
// Address: 0x142390 - 0x1423f0
void sub_00142390_0x142390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142390_0x142390");
#endif

    switch (ctx->pc) {
        case 0x1423b8u: goto label_1423b8;
        case 0x1423c0u: goto label_1423c0;
        default: break;
    }

    ctx->pc = 0x142390u;

    // 0x142390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x142390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x142394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x142394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x142398: 0xa3809104  sb          $zero, -0x6EFC($gp)
    ctx->pc = 0x142398u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938884), (uint8_t)GPR_U32(ctx, 0));
    // 0x14239c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14239cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1423a0: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1423a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1423a4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1423a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1423a8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x1423a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x1423ac: 0x24a52360  addiu       $a1, $a1, 0x2360
    ctx->pc = 0x1423acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9056));
    // 0x1423b0: 0xc050224  jal         func_140890
    ctx->pc = 0x1423B0u;
    SET_GPR_U32(ctx, 31, 0x1423B8u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x1423B0u, 0x1423B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1423B8u;
label_1423b8:
    // 0x1423b8: 0xc0508e0  jal         func_142380
    ctx->pc = 0x1423B8u;
    SET_GPR_U32(ctx, 31, 0x1423C0u);
    ctx->pc = 0x142380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142380u, 0x1423B8u, 0x1423C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1423C0u;
label_1423c0:
    // 0x1423c0: 0x0  nop
    ctx->pc = 0x1423c0u;
    // NOP
    // 0x1423c4: 0x0  nop
    ctx->pc = 0x1423c4u;
    // NOP
    // 0x1423c8: 0x0  nop
    ctx->pc = 0x1423c8u;
    // NOP
    // 0x1423cc: 0x0  nop
    ctx->pc = 0x1423ccu;
    // NOP
    // 0x1423d0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1423D0u;
    {
        const bool branch_taken_0x1423d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1423d0) {
            ctx->pc = 0x1423B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1423b8;
        }
    }
    ctx->pc = 0x1423D8u;
    // 0x1423d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1423d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1423dc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1423dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1423e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1423E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1423E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1423E8u;
    // 0x1423e8: 0x0  nop
    ctx->pc = 0x1423e8u;
    // NOP
    // 0x1423ec: 0x0  nop
    ctx->pc = 0x1423ecu;
    // NOP
    ctx->pc = 0x1423f0u;
}
