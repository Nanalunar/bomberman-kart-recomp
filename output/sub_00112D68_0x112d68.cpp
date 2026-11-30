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

// Function: sub_00112D68
// Address: 0x112d68 - 0x112de0
void sub_00112D68_0x112d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112D68_0x112d68");
#endif

    switch (ctx->pc) {
        case 0x112db0u: goto label_112db0;
        case 0x112dccu: goto label_112dcc;
        default: break;
    }

    ctx->pc = 0x112d68u;

    // 0x112d68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x112d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x112d6c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x112d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x112d70: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x112d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x112d74: 0x24422f58  addiu       $v0, $v0, 0x2F58
    ctx->pc = 0x112d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12120));
    // 0x112d78: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x112d78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x112d7c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x112d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x112d80: 0x2610d080  addiu       $s0, $s0, -0x2F80
    ctx->pc = 0x112d80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955136));
    // 0x112d84: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x112d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x112d88: 0x3c060028  lui         $a2, 0x28
    ctx->pc = 0x112d88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)40 << 16));
    // 0x112d8c: 0x24c6e670  addiu       $a2, $a2, -0x1990
    ctx->pc = 0x112d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960752));
    // 0x112d90: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x112d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x112d94: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x112d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x112d98: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x112d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x112d9c: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x112d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x112da0: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x112da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x112da4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x112da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x112da8: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x112DA8u;
    SET_GPR_U32(ctx, 31, 0x112DB0u);
    ctx->pc = 0x112DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112DA8u;
    // 0x112dac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x112DA8u, 0x112DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112DB0u;
label_112db0:
    // 0x112db0: 0xae00100c  sw          $zero, 0x100C($s0)
    ctx->pc = 0x112db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4108), GPR_U32(ctx, 0));
    // 0x112db4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112db8: 0xae021000  sw          $v0, 0x1000($s0)
    ctx->pc = 0x112db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4096), GPR_U32(ctx, 2));
    // 0x112dbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x112dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112dc0: 0xae001010  sw          $zero, 0x1010($s0)
    ctx->pc = 0x112dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4112), GPR_U32(ctx, 0));
    // 0x112dc4: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x112DC4u;
    SET_GPR_U32(ctx, 31, 0x112DCCu);
    ctx->pc = 0x112DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112DC4u;
    // 0x112dc8: 0xae001008  sw          $zero, 0x1008($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x112DC4u, 0x112DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112DCCu;
label_112dcc:
    // 0x112dcc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x112dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x112dd0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x112dd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x112dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x112DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112DD4u;
        // 0x112dd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112DDCu;
    // 0x112ddc: 0x0  nop
    ctx->pc = 0x112ddcu;
    // NOP
    ctx->pc = 0x112de0u;
}
