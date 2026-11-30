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

// Function: sub_001DFE80
// Address: 0x1dfe80 - 0x1dff20
void sub_001DFE80_0x1dfe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFE80_0x1dfe80");
#endif

    switch (ctx->pc) {
        case 0x1dfebcu: goto label_1dfebc;
        case 0x1dfedcu: goto label_1dfedc;
        default: break;
    }

    ctx->pc = 0x1dfe80u;

    // 0x1dfe80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dfe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1dfe84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1dfe84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1dfe88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1dfe88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1dfe8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dfe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dfe90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dfe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dfe94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dfe94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dfe98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dfe98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dfe9c: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1dfe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1dfea0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dfea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfea4: 0x8cb302ec  lw          $s3, 0x2EC($a1)
    ctx->pc = 0x1dfea4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dfea8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1dfea8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dfeac: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1dfeacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1dfeb0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1DFEB0u;
    {
        const bool branch_taken_0x1dfeb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEB0u;
        // 0x1dfeb4: 0x24520010  addiu       $s2, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfeb0) {
            ctx->pc = 0x1DFEF0u;
            goto label_1dfef0;
        }
    }
    ctx->pc = 0x1DFEB8u;
    // 0x1dfeb8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dfeb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dfebc:
    // 0x1dfebc: 0x7a430030  lq          $v1, 0x30($s2)
    ctx->pc = 0x1dfebcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1dfec0: 0x2742021  addu        $a0, $s3, $s4
    ctx->pc = 0x1dfec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1dfec4: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1dfec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1dfec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dfec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfecc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1dfeccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfed0: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1dfed0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1dfed4: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1DFED4u;
    SET_GPR_U32(ctx, 31, 0x1DFEDCu);
    ctx->pc = 0x1DFED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFED4u;
    // 0x1dfed8: 0xac82003c  sw          $v0, 0x3C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1DFED4u, 0x1DFEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFEDCu;
label_1dfedc:
    // 0x1dfedc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dfedcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dfee0: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1dfee0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1dfee4: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x1dfee4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1dfee8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DFEE8u;
    {
        const bool branch_taken_0x1dfee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEE8u;
        // 0x1dfeec: 0x26940050  addiu       $s4, $s4, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfee8) {
            ctx->pc = 0x1DFEBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfebc;
        }
    }
    ctx->pc = 0x1DFEF0u;
label_1dfef0:
    // 0x1dfef0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1dfef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dfef4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dfef4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dfef8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dfef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfefc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dfefcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dff00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dff00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dff04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dff04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dff08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dff08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dff0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFF0Cu;
        // 0x1dff10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFF14u;
    // 0x1dff14: 0x0  nop
    ctx->pc = 0x1dff14u;
    // NOP
    // 0x1dff18: 0x0  nop
    ctx->pc = 0x1dff18u;
    // NOP
    // 0x1dff1c: 0x0  nop
    ctx->pc = 0x1dff1cu;
    // NOP
    ctx->pc = 0x1dff20u;
}
