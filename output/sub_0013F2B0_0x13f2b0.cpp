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

// Function: sub_0013F2B0
// Address: 0x13f2b0 - 0x13f330
void sub_0013F2B0_0x13f2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F2B0_0x13f2b0");
#endif

    switch (ctx->pc) {
        case 0x13f2c4u: goto label_13f2c4;
        case 0x13f308u: goto label_13f308;
        case 0x13f318u: goto label_13f318;
        default: break;
    }

    ctx->pc = 0x13f2b0u;

    // 0x13f2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13f2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13f2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13f2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13f2b8: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f2bc: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x13f2bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x13f2c0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x13f2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_13f2c4:
    // 0x13f2c4: 0x10c40006  beq         $a2, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13F2C4u;
    {
        const bool branch_taken_0x13f2c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x13f2c4) {
            ctx->pc = 0x13F2E0u;
            goto label_13f2e0;
        }
    }
    ctx->pc = 0x13F2CCu;
    // 0x13f2cc: 0x90c30020  lbu         $v1, 0x20($a2)
    ctx->pc = 0x13f2ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x13f2d0: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x13f2d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x13f2d4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x13F2D4u;
    {
        const bool branch_taken_0x13f2d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F2D4u;
        // 0x13f2d8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f2d4) {
            ctx->pc = 0x13F2E0u;
            goto label_13f2e0;
        }
    }
    ctx->pc = 0x13F2DCu;
    // 0x13f2dc: 0xa0c30020  sb          $v1, 0x20($a2)
    ctx->pc = 0x13f2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 32), (uint8_t)GPR_U32(ctx, 3));
label_13f2e0:
    // 0x13f2e0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x13f2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x13f2e4: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x13F2E4u;
    {
        const bool branch_taken_0x13f2e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f2e4) {
            ctx->pc = 0x13F318u;
            goto label_13f318;
        }
    }
    ctx->pc = 0x13F2ECu;
    // 0x13f2ec: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x13f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13f2f0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13F2F0u;
    {
        const bool branch_taken_0x13f2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f2f0) {
            ctx->pc = 0x13F318u;
            goto label_13f318;
        }
    }
    ctx->pc = 0x13F2F8u;
    // 0x13f2f8: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F2F8u;
    {
        const bool branch_taken_0x13f2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x13f2f8) {
            ctx->pc = 0x13F310u;
            goto label_13f310;
        }
    }
    ctx->pc = 0x13F300u;
    // 0x13f300: 0xc04fc60  jal         func_13F180
    ctx->pc = 0x13F300u;
    SET_GPR_U32(ctx, 31, 0x13F308u);
    ctx->pc = 0x13F180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F180u, 0x13F300u, 0x13F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F308u;
label_13f308:
    // 0x13f308: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F308u;
    {
        const bool branch_taken_0x13f308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f308) {
            ctx->pc = 0x13F318u;
            goto label_13f318;
        }
    }
    ctx->pc = 0x13F310u;
label_13f310:
    // 0x13f310: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x13F310u;
    {
        const bool branch_taken_0x13f310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F310u;
        // 0x13f314: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f310) {
            ctx->pc = 0x13F2C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f2c4;
        }
    }
    ctx->pc = 0x13F318u;
label_13f318:
    // 0x13f318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13f318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f31c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F31Cu;
        // 0x13f320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F324u;
    // 0x13f324: 0x0  nop
    ctx->pc = 0x13f324u;
    // NOP
    // 0x13f328: 0x0  nop
    ctx->pc = 0x13f328u;
    // NOP
    // 0x13f32c: 0x0  nop
    ctx->pc = 0x13f32cu;
    // NOP
    ctx->pc = 0x13f330u;
}
