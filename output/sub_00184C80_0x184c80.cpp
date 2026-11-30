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

// Function: sub_00184C80
// Address: 0x184c80 - 0x184ce0
void sub_00184C80_0x184c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184C80_0x184c80");
#endif

    switch (ctx->pc) {
        case 0x184ca8u: goto label_184ca8;
        case 0x184cc0u: goto label_184cc0;
        case 0x184cccu: goto label_184ccc;
        default: break;
    }

    ctx->pc = 0x184c80u;

    // 0x184c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184c84: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x184c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x184c88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x184c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x184c8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x184c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x184c90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x184c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184c94: 0x8e072690  lw          $a3, 0x2690($s0)
    ctx->pc = 0x184c94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9872)));
    // 0x184c98: 0x260400cc  addiu       $a0, $s0, 0xCC
    ctx->pc = 0x184c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    // 0x184c9c: 0x8e082694  lw          $t0, 0x2694($s0)
    ctx->pc = 0x184c9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9876)));
    // 0x184ca0: 0xc063284  jal         func_18CA10
    ctx->pc = 0x184CA0u;
    SET_GPR_U32(ctx, 31, 0x184CA8u);
    ctx->pc = 0x184CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184CA0u;
    // 0x184ca4: 0x260500f0  addiu       $a1, $s0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA10u, 0x184CA0u, 0x184CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184CA8u;
label_184ca8:
    // 0x184ca8: 0x8e072690  lw          $a3, 0x2690($s0)
    ctx->pc = 0x184ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9872)));
    // 0x184cac: 0x260400d8  addiu       $a0, $s0, 0xD8
    ctx->pc = 0x184cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
    // 0x184cb0: 0x8e082694  lw          $t0, 0x2694($s0)
    ctx->pc = 0x184cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9876)));
    // 0x184cb4: 0x26050730  addiu       $a1, $s0, 0x730
    ctx->pc = 0x184cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1840));
    // 0x184cb8: 0xc063284  jal         func_18CA10
    ctx->pc = 0x184CB8u;
    SET_GPR_U32(ctx, 31, 0x184CC0u);
    ctx->pc = 0x184CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184CB8u;
    // 0x184cbc: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA10u, 0x184CB8u, 0x184CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184CC0u;
label_184cc0:
    // 0x184cc0: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x184cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x184cc4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x184CC4u;
    SET_GPR_U32(ctx, 31, 0x184CCCu);
    ctx->pc = 0x184CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184CC4u;
    // 0x184cc8: 0x248449b0  addiu       $a0, $a0, 0x49B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x184CC4u, 0x184CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184CCCu;
label_184ccc:
    // 0x184ccc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x184cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184cd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x184cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x184CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184CD4u;
        // 0x184cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184CDCu;
    // 0x184cdc: 0x0  nop
    ctx->pc = 0x184cdcu;
    // NOP
    ctx->pc = 0x184ce0u;
}
