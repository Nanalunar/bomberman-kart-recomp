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

// Function: sub_00201D50
// Address: 0x201d50 - 0x201e00
void sub_00201D50_0x201d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201D50_0x201d50");
#endif

    switch (ctx->pc) {
        case 0x201d60u: goto label_201d60;
        case 0x201d70u: goto label_201d70;
        case 0x201d84u: goto label_201d84;
        case 0x201d94u: goto label_201d94;
        case 0x201da4u: goto label_201da4;
        case 0x201db4u: goto label_201db4;
        case 0x201dc4u: goto label_201dc4;
        case 0x201dd4u: goto label_201dd4;
        case 0x201de4u: goto label_201de4;
        case 0x201decu: goto label_201dec;
        default: break;
    }

    ctx->pc = 0x201d50u;

    // 0x201d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x201d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x201d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x201d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x201d58: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x201D58u;
    SET_GPR_U32(ctx, 31, 0x201D60u);
    ctx->pc = 0x201D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D58u;
    // 0x201d5c: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x201D58u, 0x201D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D60u;
label_201d60:
    // 0x201d60: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x201D60u;
    {
        const bool branch_taken_0x201d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201d60) {
            ctx->pc = 0x201DECu;
            goto label_201dec;
        }
    }
    ctx->pc = 0x201D68u;
    // 0x201d68: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x201D68u;
    SET_GPR_U32(ctx, 31, 0x201D70u);
    ctx->pc = 0x201D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D68u;
    // 0x201d6c: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x201D68u, 0x201D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D70u;
label_201d70:
    // 0x201d70: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x201D70u;
    {
        const bool branch_taken_0x201d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201d70) {
            ctx->pc = 0x201DECu;
            goto label_201dec;
        }
    }
    ctx->pc = 0x201D78u;
    // 0x201d78: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x201d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x201d7c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x201D7Cu;
    SET_GPR_U32(ctx, 31, 0x201D84u);
    ctx->pc = 0x201D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D7Cu;
    // 0x201d80: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x201D7Cu, 0x201D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D84u;
label_201d84:
    // 0x201d84: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x201D84u;
    {
        const bool branch_taken_0x201d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201d84) {
            ctx->pc = 0x201DECu;
            goto label_201dec;
        }
    }
    ctx->pc = 0x201D8Cu;
    // 0x201d8c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x201D8Cu;
    SET_GPR_U32(ctx, 31, 0x201D94u);
    ctx->pc = 0x201D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D8Cu;
    // 0x201d90: 0x3c041076  lui         $a0, 0x1076 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4214 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x201D8Cu, 0x201D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D94u;
label_201d94:
    // 0x201d94: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x201D94u;
    {
        const bool branch_taken_0x201d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201d94) {
            ctx->pc = 0x201DECu;
            goto label_201dec;
        }
    }
    ctx->pc = 0x201D9Cu;
    // 0x201d9c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x201D9Cu;
    SET_GPR_U32(ctx, 31, 0x201DA4u);
    ctx->pc = 0x201DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D9Cu;
    // 0x201da0: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x201D9Cu, 0x201DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201DA4u;
label_201da4:
    // 0x201da4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x201DA4u;
    {
        const bool branch_taken_0x201da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201da4) {
            ctx->pc = 0x201DECu;
            goto label_201dec;
        }
    }
    ctx->pc = 0x201DACu;
    // 0x201dac: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x201DACu;
    SET_GPR_U32(ctx, 31, 0x201DB4u);
    ctx->pc = 0x201DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201DACu;
    // 0x201db0: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x201DACu, 0x201DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201DB4u;
label_201db4:
    // 0x201db4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x201DB4u;
    {
        const bool branch_taken_0x201db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201db4) {
            ctx->pc = 0x201DECu;
            goto label_201dec;
        }
    }
    ctx->pc = 0x201DBCu;
    // 0x201dbc: 0xc07a0ac  jal         func_1E82B0
    ctx->pc = 0x201DBCu;
    SET_GPR_U32(ctx, 31, 0x201DC4u);
    ctx->pc = 0x1E82B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E82B0u, 0x201DBCu, 0x201DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201DC4u;
label_201dc4:
    // 0x201dc4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x201DC4u;
    {
        const bool branch_taken_0x201dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x201dc4) {
            ctx->pc = 0x201DECu;
            goto label_201dec;
        }
    }
    ctx->pc = 0x201DCCu;
    // 0x201dcc: 0xc065c98  jal         func_197260
    ctx->pc = 0x201DCCu;
    SET_GPR_U32(ctx, 31, 0x201DD4u);
    ctx->pc = 0x197260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197260u, 0x201DCCu, 0x201DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201DD4u;
label_201dd4:
    // 0x201dd4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x201DD4u;
    {
        const bool branch_taken_0x201dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x201dd4) {
            ctx->pc = 0x201DE4u;
            goto label_201de4;
        }
    }
    ctx->pc = 0x201DDCu;
    // 0x201ddc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x201DDCu;
    {
        const bool branch_taken_0x201ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201DDCu;
        // 0x201de0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ddc) {
            ctx->pc = 0x201DF0u;
            goto label_201df0;
        }
    }
    ctx->pc = 0x201DE4u;
label_201de4:
    // 0x201de4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x201DE4u;
    SET_GPR_U32(ctx, 31, 0x201DECu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x201DE4u, 0x201DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201DECu;
label_201dec:
    // 0x201dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x201decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_201df0:
    // 0x201df0: 0x3e00008  jr          $ra
    ctx->pc = 0x201DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201DF0u;
        // 0x201df4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201DF8u;
    // 0x201df8: 0x0  nop
    ctx->pc = 0x201df8u;
    // NOP
    // 0x201dfc: 0x0  nop
    ctx->pc = 0x201dfcu;
    // NOP
    ctx->pc = 0x201e00u;
}
