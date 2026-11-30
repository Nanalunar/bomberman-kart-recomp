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

// Function: sub_001CCA60
// Address: 0x1cca60 - 0x1ccac0
void sub_001CCA60_0x1cca60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCA60_0x1cca60");
#endif

    switch (ctx->pc) {
        case 0x1cca80u: goto label_1cca80;
        case 0x1cca8cu: goto label_1cca8c;
        case 0x1ccaa4u: goto label_1ccaa4;
        default: break;
    }

    ctx->pc = 0x1cca60u;

    // 0x1cca60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cca60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cca64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cca64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cca68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cca6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cca6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cca70: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1cca70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cca74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cca74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cca78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cca78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cca7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cca7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cca80:
    // 0x1cca80: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1cca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1cca84: 0xc04de14  jal         func_137850
    ctx->pc = 0x1CCA84u;
    SET_GPR_U32(ctx, 31, 0x1CCA8Cu);
    ctx->pc = 0x1CCA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCA84u;
    // 0x1cca88: 0x24440420  addiu       $a0, $v0, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137850u, 0x1CCA84u, 0x1CCA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA8Cu;
label_1cca8c:
    // 0x1cca8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cca8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cca90: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1cca90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1cca94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CCA94u;
    {
        const bool branch_taken_0x1cca94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA94u;
        // 0x1cca98: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cca94) {
            ctx->pc = 0x1CCA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cca80;
        }
    }
    ctx->pc = 0x1CCA9Cu;
    // 0x1cca9c: 0xc075460  jal         func_1D5180
    ctx->pc = 0x1CCA9Cu;
    SET_GPR_U32(ctx, 31, 0x1CCAA4u);
    ctx->pc = 0x1CCAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCA9Cu;
    // 0x1ccaa0: 0x26440870  addiu       $a0, $s2, 0x870 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5180u, 0x1CCA9Cu, 0x1CCAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCAA4u;
label_1ccaa4:
    // 0x1ccaa4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ccaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ccaa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ccaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ccaac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ccaacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ccab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ccab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ccab4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ccab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ccab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCAB8u;
        // 0x1ccabc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCAC0u;
}
