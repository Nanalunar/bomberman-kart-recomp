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

// Function: sub_001D4E70
// Address: 0x1d4e70 - 0x1d4f10
void sub_001D4E70_0x1d4e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4E70_0x1d4e70");
#endif

    switch (ctx->pc) {
        case 0x1d4e98u: goto label_1d4e98;
        case 0x1d4ed4u: goto label_1d4ed4;
        default: break;
    }

    ctx->pc = 0x1d4e70u;

    // 0x1d4e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d4e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d4e74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d4e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d4e78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d4e7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d4e80: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d4e80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4e84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4e88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d4e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4e8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4e90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d4e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4e94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d4e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d4e98:
    // 0x1d4e98: 0x2122821  addu        $a1, $s0, $s2
    ctx->pc = 0x1d4e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1d4e9c: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1d4e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1d4ea0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1d4ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1d4ea4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d4ea4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d4ea8: 0xaca00040  sw          $zero, 0x40($a1)
    ctx->pc = 0x1d4ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 0));
    // 0x1d4eac: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x1d4eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1d4eb0: 0xaca00080  sw          $zero, 0x80($a1)
    ctx->pc = 0x1d4eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 0));
    // 0x1d4eb4: 0x244400c0  addiu       $a0, $v0, 0xC0
    ctx->pc = 0x1d4eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x1d4eb8: 0xae0001c0  sw          $zero, 0x1C0($s0)
    ctx->pc = 0x1d4eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 0));
    // 0x1d4ebc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d4ebcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d4ec0: 0xaca001c4  sw          $zero, 0x1C4($a1)
    ctx->pc = 0x1d4ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 452), GPR_U32(ctx, 0));
    // 0x1d4ec4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d4ec4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d4ec8: 0xaca00204  sw          $zero, 0x204($a1)
    ctx->pc = 0x1d4ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 516), GPR_U32(ctx, 0));
    // 0x1d4ecc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D4ECCu;
    SET_GPR_U32(ctx, 31, 0x1D4ED4u);
    ctx->pc = 0x1D4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4ECCu;
    // 0x1d4ed0: 0xa0600244  sb          $zero, 0x244($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 580), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D4ECCu, 0x1D4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4ED4u;
label_1d4ed4:
    // 0x1d4ed4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d4ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d4ed8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1d4ed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1d4edc: 0x2a230010  slti        $v1, $s1, 0x10
    ctx->pc = 0x1d4edcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d4ee0: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D4EE0u;
    {
        const bool branch_taken_0x1d4ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4EE0u;
        // 0x1d4ee4: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ee0) {
            ctx->pc = 0x1D4E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4e98;
        }
    }
    ctx->pc = 0x1D4EE8u;
    // 0x1d4ee8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d4ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d4eec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d4eecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d4ef0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d4ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4ef4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4ef8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4efc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4EFCu;
        // 0x1d4f00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4F04u;
    // 0x1d4f04: 0x0  nop
    ctx->pc = 0x1d4f04u;
    // NOP
    // 0x1d4f08: 0x0  nop
    ctx->pc = 0x1d4f08u;
    // NOP
    // 0x1d4f0c: 0x0  nop
    ctx->pc = 0x1d4f0cu;
    // NOP
    ctx->pc = 0x1d4f10u;
}
