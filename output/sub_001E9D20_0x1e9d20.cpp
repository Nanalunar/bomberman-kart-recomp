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

// Function: sub_001E9D20
// Address: 0x1e9d20 - 0x1e9d90
void sub_001E9D20_0x1e9d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9D20_0x1e9d20");
#endif

    switch (ctx->pc) {
        case 0x1e9d60u: goto label_1e9d60;
        default: break;
    }

    ctx->pc = 0x1e9d20u;

    // 0x1e9d20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e9d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e9d24: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e9d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9d28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e9d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e9d2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e9d2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e9d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e9d34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e9d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e9d38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e9d38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e9d40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e9d40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d44: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1e9d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9d48: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e9d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e9d4c: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1e9d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1e9d50: 0x2484b060  addiu       $a0, $a0, -0x4FA0
    ctx->pc = 0x1e9d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946912));
    // 0x1e9d54: 0x24a59de0  addiu       $a1, $a1, -0x6220
    ctx->pc = 0x1e9d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942176));
    // 0x1e9d58: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1E9D58u;
    SET_GPR_U32(ctx, 31, 0x1E9D60u);
    ctx->pc = 0x1E9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9D58u;
    // 0x1e9d5c: 0x240601f0  addiu       $a2, $zero, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1E9D58u, 0x1E9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9D60u;
label_1e9d60:
    // 0x1e9d60: 0x7a430000  lq          $v1, 0x0($s2)
    ctx->pc = 0x1e9d60u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e9d64: 0x7c430020  sq          $v1, 0x20($v0)
    ctx->pc = 0x1e9d64u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 3));
    // 0x1e9d68: 0x7a230000  lq          $v1, 0x0($s1)
    ctx->pc = 0x1e9d68u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e9d6c: 0x7c4301d0  sq          $v1, 0x1D0($v0)
    ctx->pc = 0x1e9d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 464), GPR_VEC(ctx, 3));
    // 0x1e9d70: 0xac5000ac  sw          $s0, 0xAC($v0)
    ctx->pc = 0x1e9d70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 172), GPR_U32(ctx, 16));
    // 0x1e9d74: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e9d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9d78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e9d78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9d7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e9d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9d80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9d84: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9D84u;
        // 0x1e9d88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9D8Cu;
    // 0x1e9d8c: 0x0  nop
    ctx->pc = 0x1e9d8cu;
    // NOP
    ctx->pc = 0x1e9d90u;
}
