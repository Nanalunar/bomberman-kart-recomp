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

// Function: sub_00140C70
// Address: 0x140c70 - 0x140d50
void sub_00140C70_0x140c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140C70_0x140c70");
#endif

    switch (ctx->pc) {
        case 0x140cdcu: goto label_140cdc;
        case 0x140d38u: goto label_140d38;
        default: break;
    }

    ctx->pc = 0x140c70u;

    // 0x140c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x140c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140c78: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x140c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x140c7c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140c80: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140c84: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140c88: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140c8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140c90: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x140c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x140c94: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x140C94u;
    {
        const bool branch_taken_0x140c94 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x140c94) {
            ctx->pc = 0x140D0Cu;
            goto label_140d0c;
        }
    }
    ctx->pc = 0x140C9Cu;
    // 0x140c9c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140ca0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140ca4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140ca8: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140cac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140cb0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x140cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140cb4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x140CB4u;
    {
        const bool branch_taken_0x140cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140cb4) {
            ctx->pc = 0x140D0Cu;
            goto label_140d0c;
        }
    }
    ctx->pc = 0x140CBCu;
    // 0x140cbc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140cc0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140cc4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140cc8: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140ccc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140cd0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x140cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140cd4: 0xc042338  jal         func_108CE0
    ctx->pc = 0x140CD4u;
    SET_GPR_U32(ctx, 31, 0x140CDCu);
    ctx->pc = 0x108CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108CE0u, 0x140CD4u, 0x140CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140CDCu;
label_140cdc:
    // 0x140cdc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140ce0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140ce4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140ce8: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140cec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140cf0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x140cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x140cf4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140cf8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140cfc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140d00: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140d04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140d08: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x140d08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_140d0c:
    // 0x140d0c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140d10: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140d14: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140d18: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140d1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140d20: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x140d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x140d24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x140D24u;
    {
        const bool branch_taken_0x140d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140d24) {
            ctx->pc = 0x140D38u;
            goto label_140d38;
        }
    }
    ctx->pc = 0x140D2Cu;
    // 0x140d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x140d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140d30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x140D30u;
    {
        const bool branch_taken_0x140d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140d30) {
            ctx->pc = 0x140D3Cu;
            goto label_140d3c;
        }
    }
    ctx->pc = 0x140D38u;
label_140d38:
    // 0x140d38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x140d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140d3c:
    // 0x140d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140d40: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x140d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x140d44: 0x3e00008  jr          $ra
    ctx->pc = 0x140D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140D4Cu;
    // 0x140d4c: 0x0  nop
    ctx->pc = 0x140d4cu;
    // NOP
    ctx->pc = 0x140d50u;
}
