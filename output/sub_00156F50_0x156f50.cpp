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

// Function: sub_00156F50
// Address: 0x156f50 - 0x156fe0
void sub_00156F50_0x156f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156F50_0x156f50");
#endif

    switch (ctx->pc) {
        case 0x156f78u: goto label_156f78;
        case 0x156f9cu: goto label_156f9c;
        default: break;
    }

    ctx->pc = 0x156f50u;

    // 0x156f50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x156f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x156f54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x156f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x156f58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x156f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x156f5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x156f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x156f60: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x156f60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x156f68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x156f68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x156f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x156f70: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x156f70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156f74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x156f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_156f78:
    // 0x156f78: 0x8e6233e8  lw          $v0, 0x33E8($s3)
    ctx->pc = 0x156f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 13288)));
    // 0x156f7c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x156f7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x156f80: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x156f80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x156f84: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x156F84u;
    {
        const bool branch_taken_0x156f84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x156F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F84u;
        // 0x156f88: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156f84) {
            ctx->pc = 0x156FA4u;
            goto label_156fa4;
        }
    }
    ctx->pc = 0x156F8Cu;
    // 0x156f8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156f90: 0x244433fc  addiu       $a0, $v0, 0x33FC
    ctx->pc = 0x156f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 13308));
    // 0x156f94: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x156F94u;
    SET_GPR_U32(ctx, 31, 0x156F9Cu);
    ctx->pc = 0x156F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156F94u;
    // 0x156f98: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x156F94u, 0x156F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156F9Cu;
label_156f9c:
    // 0x156f9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x156F9Cu;
    {
        const bool branch_taken_0x156f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x156FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156F9Cu;
        // 0x156fa0: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156f9c) {
            ctx->pc = 0x156FACu;
            goto label_156fac;
        }
    }
    ctx->pc = 0x156FA4u;
label_156fa4:
    // 0x156fa4: 0x0  nop
    ctx->pc = 0x156fa4u;
    // NOP
    // 0x156fa8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x156fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_156fac:
    // 0x156fac: 0x0  nop
    ctx->pc = 0x156facu;
    // NOP
    // 0x156fb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x156fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x156fb4: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x156fb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x156fb8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x156FB8u;
    {
        const bool branch_taken_0x156fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156FB8u;
        // 0x156fbc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156fb8) {
            ctx->pc = 0x156F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156f78;
        }
    }
    ctx->pc = 0x156FC0u;
    // 0x156fc0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x156fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156fc4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x156fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x156fc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x156fc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x156fcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x156fccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156fd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x156fd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156fd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x156fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x156FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156FD8u;
        // 0x156fdc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156FE0u;
}
