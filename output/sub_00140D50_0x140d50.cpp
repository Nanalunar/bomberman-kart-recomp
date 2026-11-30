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

// Function: sub_00140D50
// Address: 0x140d50 - 0x140e70
void sub_00140D50_0x140d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140D50_0x140d50");
#endif

    switch (ctx->pc) {
        case 0x140dbcu: goto label_140dbc;
        case 0x140ddcu: goto label_140ddc;
        case 0x140e50u: goto label_140e50;
        default: break;
    }

    ctx->pc = 0x140d50u;

    // 0x140d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x140d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140d58: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x140d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x140d5c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140d60: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140d64: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140d68: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140d6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140d70: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x140d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x140d74: 0x1840002b  blez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x140D74u;
    {
        const bool branch_taken_0x140d74 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x140d74) {
            ctx->pc = 0x140E24u;
            goto label_140e24;
        }
    }
    ctx->pc = 0x140D7Cu;
    // 0x140d7c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140d80: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140d84: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140d88: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140d8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140d90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x140d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140d94: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x140D94u;
    {
        const bool branch_taken_0x140d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140d94) {
            ctx->pc = 0x140E24u;
            goto label_140e24;
        }
    }
    ctx->pc = 0x140D9Cu;
    // 0x140d9c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140da0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140da4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140da8: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140db0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x140db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140db4: 0xc042338  jal         func_108CE0
    ctx->pc = 0x140DB4u;
    SET_GPR_U32(ctx, 31, 0x140DBCu);
    ctx->pc = 0x108CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108CE0u, 0x140DB4u, 0x140DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DBCu;
label_140dbc:
    // 0x140dbc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140dc0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140dc4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140dc8: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140dcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140dd0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x140dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x140dd4: 0xc042338  jal         func_108CE0
    ctx->pc = 0x140DD4u;
    SET_GPR_U32(ctx, 31, 0x140DDCu);
    ctx->pc = 0x108CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108CE0u, 0x140DD4u, 0x140DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DDCu;
label_140ddc:
    // 0x140ddc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140de0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140de4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140de8: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140dec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140df0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x140df0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x140df4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140df8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140dfc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140e00: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140e04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140e08: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x140e08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x140e0c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140e10: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140e14: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140e18: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140e1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140e20: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x140e20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_140e24:
    // 0x140e24: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x140e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140e28: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140e2c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140e30: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140e38: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x140e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x140e3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x140E3Cu;
    {
        const bool branch_taken_0x140e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140e3c) {
            ctx->pc = 0x140E50u;
            goto label_140e50;
        }
    }
    ctx->pc = 0x140E44u;
    // 0x140e44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x140e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140e48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x140E48u;
    {
        const bool branch_taken_0x140e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e48) {
            ctx->pc = 0x140E54u;
            goto label_140e54;
        }
    }
    ctx->pc = 0x140E50u;
label_140e50:
    // 0x140e50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x140e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140e54:
    // 0x140e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140e58: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x140e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x140e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x140E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140E64u;
    // 0x140e64: 0x0  nop
    ctx->pc = 0x140e64u;
    // NOP
    // 0x140e68: 0x0  nop
    ctx->pc = 0x140e68u;
    // NOP
    // 0x140e6c: 0x0  nop
    ctx->pc = 0x140e6cu;
    // NOP
    ctx->pc = 0x140e70u;
}
