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

// Function: sub_001602C0
// Address: 0x1602c0 - 0x160330
void sub_001602C0_0x1602c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001602C0_0x1602c0");
#endif

    switch (ctx->pc) {
        case 0x1602d8u: goto label_1602d8;
        case 0x160308u: goto label_160308;
        case 0x160318u: goto label_160318;
        default: break;
    }

    ctx->pc = 0x1602c0u;

    // 0x1602c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1602c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1602c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1602c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1602c8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1602c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1602cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1602ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1602d0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x1602D0u;
    SET_GPR_U32(ctx, 31, 0x1602D8u);
    ctx->pc = 0x1602D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1602D0u;
    // 0x1602d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x1602D0u, 0x1602D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1602D8u;
label_1602d8:
    // 0x1602d8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1602d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1602dc: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1602DCu;
    {
        const bool branch_taken_0x1602dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1602dc) {
            ctx->pc = 0x160318u;
            goto label_160318;
        }
    }
    ctx->pc = 0x1602E4u;
    // 0x1602e4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1602e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1602e8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x1602e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1602ec: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1602ECu;
    {
        const bool branch_taken_0x1602ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1602ec) {
            ctx->pc = 0x160318u;
            goto label_160318;
        }
    }
    ctx->pc = 0x1602F4u;
    // 0x1602f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1602F4u;
    {
        const bool branch_taken_0x1602f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1602f4) {
            ctx->pc = 0x160308u;
            goto label_160308;
        }
    }
    ctx->pc = 0x1602FCu;
    // 0x1602fc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1602fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160300: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x160300u;
    {
        const bool branch_taken_0x160300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160300u;
        // 0x160304: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160300) {
            ctx->pc = 0x160310u;
            goto label_160310;
        }
    }
    ctx->pc = 0x160308u;
label_160308:
    // 0x160308: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16030c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x16030cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_160310:
    // 0x160310: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160310u;
    SET_GPR_U32(ctx, 31, 0x160318u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160310u, 0x160318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160318u;
label_160318:
    // 0x160318: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16031c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16031cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160320: 0x3e00008  jr          $ra
    ctx->pc = 0x160320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160320u;
        // 0x160324: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160328u;
    // 0x160328: 0x0  nop
    ctx->pc = 0x160328u;
    // NOP
    // 0x16032c: 0x0  nop
    ctx->pc = 0x16032cu;
    // NOP
    ctx->pc = 0x160330u;
}
