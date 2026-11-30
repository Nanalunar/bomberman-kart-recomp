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

// Function: sub_00188D60
// Address: 0x188d60 - 0x188dc0
void sub_00188D60_0x188d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188D60_0x188d60");
#endif

    switch (ctx->pc) {
        case 0x188d7cu: goto label_188d7c;
        case 0x188d8cu: goto label_188d8c;
        case 0x188d9cu: goto label_188d9c;
        default: break;
    }

    ctx->pc = 0x188d60u;

    // 0x188d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x188d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x188d64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x188d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x188d68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188d6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x188d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x188d70: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x188d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188d74: 0xc061f1c  jal         func_187C70
    ctx->pc = 0x188D74u;
    SET_GPR_U32(ctx, 31, 0x188D7Cu);
    ctx->pc = 0x188D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D74u;
    // 0x188d78: 0x26050138  addiu       $a1, $s0, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187C70u, 0x188D74u, 0x188D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D7Cu;
label_188d7c:
    // 0x188d7c: 0x8e041f84  lw          $a0, 0x1F84($s0)
    ctx->pc = 0x188d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8068)));
    // 0x188d80: 0x8e051f80  lw          $a1, 0x1F80($s0)
    ctx->pc = 0x188d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8064)));
    // 0x188d84: 0xc06241c  jal         func_189070
    ctx->pc = 0x188D84u;
    SET_GPR_U32(ctx, 31, 0x188D8Cu);
    ctx->pc = 0x188D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D84u;
    // 0x188d88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189070u, 0x188D84u, 0x188D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D8Cu;
label_188d8c:
    // 0x188d8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x188D8Cu;
    {
        const bool branch_taken_0x188d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D8Cu;
        // 0x188d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d8c) {
            ctx->pc = 0x188DA0u;
            goto label_188da0;
        }
    }
    ctx->pc = 0x188D94u;
    // 0x188d94: 0xc0679cc  jal         func_19E730
    ctx->pc = 0x188D94u;
    SET_GPR_U32(ctx, 31, 0x188D9Cu);
    ctx->pc = 0x188D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D94u;
    // 0x188d98: 0x26051050  addiu       $a1, $s0, 0x1050 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E730u, 0x188D94u, 0x188D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D9Cu;
label_188d9c:
    // 0x188d9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x188d9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_188da0:
    // 0x188da0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x188da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188da4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x188da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188da8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x188da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188dac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x188dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188db0: 0x3e00008  jr          $ra
    ctx->pc = 0x188DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188DB0u;
        // 0x188db4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188DB8u;
    // 0x188db8: 0x0  nop
    ctx->pc = 0x188db8u;
    // NOP
    // 0x188dbc: 0x0  nop
    ctx->pc = 0x188dbcu;
    // NOP
    ctx->pc = 0x188dc0u;
}
