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

// Function: sub_00191130
// Address: 0x191130 - 0x1911d0
void sub_00191130_0x191130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191130_0x191130");
#endif

    switch (ctx->pc) {
        case 0x191174u: goto label_191174;
        case 0x191188u: goto label_191188;
        case 0x191190u: goto label_191190;
        case 0x191198u: goto label_191198;
        case 0x1911a0u: goto label_1911a0;
        case 0x1911b8u: goto label_1911b8;
        default: break;
    }

    ctx->pc = 0x191130u;

    // 0x191130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191134: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x191134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x191138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19113c: 0x10a8001e  beq         $a1, $t0, . + 4 + (0x1E << 2)
    ctx->pc = 0x19113Cu;
    {
        const bool branch_taken_0x19113c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        ctx->pc = 0x191140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19113Cu;
        // 0x191140: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19113c) {
            ctx->pc = 0x1911B8u;
            goto label_1911b8;
        }
    }
    ctx->pc = 0x191144u;
    // 0x191144: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x191144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x191148: 0x10a3001b  beq         $a1, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x191148u;
    {
        const bool branch_taken_0x191148 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x19114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191148u;
        // 0x19114c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191148) {
            ctx->pc = 0x1911B8u;
            goto label_1911b8;
        }
    }
    ctx->pc = 0x191150u;
    // 0x191150: 0x10a30013  beq         $a1, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x191150u;
    {
        const bool branch_taken_0x191150 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x191150) {
            ctx->pc = 0x1911A0u;
            goto label_1911a0;
        }
    }
    ctx->pc = 0x191158u;
    // 0x191158: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x191158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19115c: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19115Cu;
    {
        const bool branch_taken_0x19115c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x19115c) {
            ctx->pc = 0x191174u;
            goto label_191174;
        }
    }
    ctx->pc = 0x191164u;
    // 0x191164: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x191164u;
    {
        const bool branch_taken_0x191164 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x191164) {
            ctx->pc = 0x1911B8u;
            goto label_1911b8;
        }
    }
    ctx->pc = 0x19116Cu;
    // 0x19116c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19116Cu;
    {
        const bool branch_taken_0x19116c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19116Cu;
        // 0x191170: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19116c) {
            ctx->pc = 0x1911BCu;
            goto label_1911bc;
        }
    }
    ctx->pc = 0x191174u;
label_191174:
    // 0x191174: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x191174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x191178: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x191178u;
    {
        const bool branch_taken_0x191178 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x19117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191178u;
        // 0x19117c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191178) {
            ctx->pc = 0x191190u;
            goto label_191190;
        }
    }
    ctx->pc = 0x191180u;
    // 0x191180: 0xc07a6b0  jal         func_1E9AC0
    ctx->pc = 0x191180u;
    SET_GPR_U32(ctx, 31, 0x191188u);
    ctx->pc = 0x1E9AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9AC0u, 0x191180u, 0x191188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191188u;
label_191188:
    // 0x191188: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x191188u;
    {
        const bool branch_taken_0x191188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191188) {
            ctx->pc = 0x1911B8u;
            goto label_1911b8;
        }
    }
    ctx->pc = 0x191190u;
label_191190:
    // 0x191190: 0xc049200  jal         func_124800
    ctx->pc = 0x191190u;
    SET_GPR_U32(ctx, 31, 0x191198u);
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x191190u, 0x191198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191198u;
label_191198:
    // 0x191198: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x191198u;
    {
        const bool branch_taken_0x191198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x191198) {
            ctx->pc = 0x1911B8u;
            goto label_1911b8;
        }
    }
    ctx->pc = 0x1911A0u;
label_1911a0:
    // 0x1911a0: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1911A0u;
    {
        const bool branch_taken_0x1911a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x1911A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911A0u;
        // 0x1911a4: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1911a0) {
            ctx->pc = 0x1911B0u;
            goto label_1911b0;
        }
    }
    ctx->pc = 0x1911A8u;
    // 0x1911a8: 0x14c80003  bne         $a2, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1911A8u;
    {
        const bool branch_taken_0x1911a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x1911a8) {
            ctx->pc = 0x1911B8u;
            goto label_1911b8;
        }
    }
    ctx->pc = 0x1911B0u;
label_1911b0:
    // 0x1911b0: 0xc049200  jal         func_124800
    ctx->pc = 0x1911B0u;
    SET_GPR_U32(ctx, 31, 0x1911B8u);
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1911B0u, 0x1911B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911B8u;
label_1911b8:
    // 0x1911b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1911b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1911bc:
    // 0x1911bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1911BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1911C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911BCu;
        // 0x1911c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1911BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1911C4u;
    // 0x1911c4: 0x0  nop
    ctx->pc = 0x1911c4u;
    // NOP
    // 0x1911c8: 0x0  nop
    ctx->pc = 0x1911c8u;
    // NOP
    // 0x1911cc: 0x0  nop
    ctx->pc = 0x1911ccu;
    // NOP
    ctx->pc = 0x1911d0u;
}
