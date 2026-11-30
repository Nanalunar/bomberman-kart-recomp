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

// Function: sub_0013F1B0
// Address: 0x13f1b0 - 0x13f220
void sub_0013F1B0_0x13f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F1B0_0x13f1b0");
#endif

    switch (ctx->pc) {
        case 0x13f1bcu: goto label_13f1bc;
        case 0x13f1f8u: goto label_13f1f8;
        case 0x13f208u: goto label_13f208;
        default: break;
    }

    ctx->pc = 0x13f1b0u;

    // 0x13f1b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13f1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13f1b4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x13f1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f1b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13f1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13f1bc:
    // 0x13f1bc: 0x90c30020  lbu         $v1, 0x20($a2)
    ctx->pc = 0x13f1bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x13f1c0: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x13f1c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x13f1c4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x13F1C4u;
    {
        const bool branch_taken_0x13f1c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F1C4u;
        // 0x13f1c8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f1c4) {
            ctx->pc = 0x13F1D0u;
            goto label_13f1d0;
        }
    }
    ctx->pc = 0x13F1CCu;
    // 0x13f1cc: 0xa0c30020  sb          $v1, 0x20($a2)
    ctx->pc = 0x13f1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 32), (uint8_t)GPR_U32(ctx, 3));
label_13f1d0:
    // 0x13f1d0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x13f1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13f1d4: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x13F1D4u;
    {
        const bool branch_taken_0x13f1d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f1d4) {
            ctx->pc = 0x13F208u;
            goto label_13f208;
        }
    }
    ctx->pc = 0x13F1DCu;
    // 0x13f1dc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x13f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13f1e0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13F1E0u;
    {
        const bool branch_taken_0x13f1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f1e0) {
            ctx->pc = 0x13F208u;
            goto label_13f208;
        }
    }
    ctx->pc = 0x13F1E8u;
    // 0x13f1e8: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F1E8u;
    {
        const bool branch_taken_0x13f1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x13f1e8) {
            ctx->pc = 0x13F200u;
            goto label_13f200;
        }
    }
    ctx->pc = 0x13F1F0u;
    // 0x13f1f0: 0xc04fc60  jal         func_13F180
    ctx->pc = 0x13F1F0u;
    SET_GPR_U32(ctx, 31, 0x13F1F8u);
    ctx->pc = 0x13F180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F180u, 0x13F1F0u, 0x13F1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F1F8u;
label_13f1f8:
    // 0x13f1f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F1F8u;
    {
        const bool branch_taken_0x13f1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f1f8) {
            ctx->pc = 0x13F208u;
            goto label_13f208;
        }
    }
    ctx->pc = 0x13F200u;
label_13f200:
    // 0x13f200: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x13F200u;
    {
        const bool branch_taken_0x13f200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F200u;
        // 0x13f204: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f200) {
            ctx->pc = 0x13F1BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f1bc;
        }
    }
    ctx->pc = 0x13F208u;
label_13f208:
    // 0x13f208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13f208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f20c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F20Cu;
        // 0x13f210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F214u;
    // 0x13f214: 0x0  nop
    ctx->pc = 0x13f214u;
    // NOP
    // 0x13f218: 0x0  nop
    ctx->pc = 0x13f218u;
    // NOP
    // 0x13f21c: 0x0  nop
    ctx->pc = 0x13f21cu;
    // NOP
    ctx->pc = 0x13f220u;
}
