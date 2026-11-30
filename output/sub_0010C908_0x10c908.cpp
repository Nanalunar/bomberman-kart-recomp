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

// Function: sub_0010C908
// Address: 0x10c908 - 0x10c970
void sub_0010C908_0x10c908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C908_0x10c908");
#endif

    switch (ctx->pc) {
        case 0x10c944u: goto label_10c944;
        case 0x10c958u: goto label_10c958;
        default: break;
    }

    ctx->pc = 0x10c908u;

    // 0x10c908: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10c908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10c90c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x10c90cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x10c910: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10c910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10c914: 0x2484b9a0  addiu       $a0, $a0, -0x4660
    ctx->pc = 0x10c914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949280));
    // 0x10c918: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x10c918u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x10c91c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10c91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10c920: 0x2607ba00  addiu       $a3, $s0, -0x4600
    ctx->pc = 0x10c920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949376));
    // 0x10c924: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10c924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10c928: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10c928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c92c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c92cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c930: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x10c930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c934: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x10c934u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c938: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x10c938u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10c93c: 0xc04134a  jal         func_104D28
    ctx->pc = 0x10C93Cu;
    SET_GPR_U32(ctx, 31, 0x10C944u);
    ctx->pc = 0x10C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C93Cu;
    // 0x10c940: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x10C93Cu, 0x10C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C944u;
label_10c944:
    // 0x10c944: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C944u;
    {
        const bool branch_taken_0x10c944 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C944u;
        // 0x10c948: 0x8e02ba00  lw          $v0, -0x4600($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294949376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c944) {
            ctx->pc = 0x10C95Cu;
            goto label_10c95c;
        }
    }
    ctx->pc = 0x10C94Cu;
    // 0x10c94c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10c94cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10c950: 0xc043128  jal         func_10C4A0
    ctx->pc = 0x10C950u;
    SET_GPR_U32(ctx, 31, 0x10C958u);
    ctx->pc = 0x10C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C950u;
    // 0x10c954: 0x24841840  addiu       $a0, $a0, 0x1840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C4A0u, 0x10C950u, 0x10C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C958u;
label_10c958:
    // 0x10c958: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10c958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10c95c:
    // 0x10c95c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10c95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c960: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10c960u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c964: 0x3e00008  jr          $ra
    ctx->pc = 0x10C964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C964u;
        // 0x10c968: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C96Cu;
    // 0x10c96c: 0x0  nop
    ctx->pc = 0x10c96cu;
    // NOP
    ctx->pc = 0x10c970u;
}
