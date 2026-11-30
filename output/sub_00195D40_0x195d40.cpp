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

// Function: sub_00195D40
// Address: 0x195d40 - 0x195e00
void sub_00195D40_0x195d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195D40_0x195d40");
#endif

    switch (ctx->pc) {
        case 0x195d8cu: goto label_195d8c;
        case 0x195d98u: goto label_195d98;
        case 0x195da0u: goto label_195da0;
        case 0x195dacu: goto label_195dac;
        case 0x195db4u: goto label_195db4;
        case 0x195dbcu: goto label_195dbc;
        case 0x195dc4u: goto label_195dc4;
        case 0x195dccu: goto label_195dcc;
        case 0x195dd4u: goto label_195dd4;
        case 0x195ddcu: goto label_195ddc;
        case 0x195de4u: goto label_195de4;
        case 0x195df0u: goto label_195df0;
        default: break;
    }

    ctx->pc = 0x195d40u;

    // 0x195d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x195d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x195d44: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x195d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x195d48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x195d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x195d4c: 0x84a3003a  lh          $v1, 0x3A($a1)
    ctx->pc = 0x195d4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 58)));
    // 0x195d50: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x195D50u;
    {
        const bool branch_taken_0x195d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x195D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D50u;
        // 0x195d54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d50) {
            ctx->pc = 0x195DD4u;
            goto label_195dd4;
        }
    }
    ctx->pc = 0x195D58u;
    // 0x195d58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x195d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x195d5c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x195D5Cu;
    {
        const bool branch_taken_0x195d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x195D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D5Cu;
        // 0x195d60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d5c) {
            ctx->pc = 0x195DC4u;
            goto label_195dc4;
        }
    }
    ctx->pc = 0x195D64u;
    // 0x195d64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x195d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x195d68: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x195D68u;
    {
        const bool branch_taken_0x195d68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x195D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D68u;
        // 0x195d6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d68) {
            ctx->pc = 0x195DB4u;
            goto label_195db4;
        }
    }
    ctx->pc = 0x195D70u;
    // 0x195d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x195d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195d74: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x195D74u;
    {
        const bool branch_taken_0x195d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x195d74) {
            ctx->pc = 0x195DA0u;
            goto label_195da0;
        }
    }
    ctx->pc = 0x195D7Cu;
    // 0x195d7c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x195D7Cu;
    {
        const bool branch_taken_0x195d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x195d7c) {
            ctx->pc = 0x195D8Cu;
            goto label_195d8c;
        }
    }
    ctx->pc = 0x195D84u;
    // 0x195d84: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x195D84u;
    {
        const bool branch_taken_0x195d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x195d84) {
            ctx->pc = 0x195DDCu;
            goto label_195ddc;
        }
    }
    ctx->pc = 0x195D8Cu;
label_195d8c:
    // 0x195d8c: 0x84a40038  lh          $a0, 0x38($a1)
    ctx->pc = 0x195d8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x195d90: 0xc066224  jal         func_198890
    ctx->pc = 0x195D90u;
    SET_GPR_U32(ctx, 31, 0x195D98u);
    ctx->pc = 0x195D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D90u;
    // 0x195d94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198890u, 0x195D90u, 0x195D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D98u;
label_195d98:
    // 0x195d98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x195D98u;
    {
        const bool branch_taken_0x195d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x195d98) {
            ctx->pc = 0x195DDCu;
            goto label_195ddc;
        }
    }
    ctx->pc = 0x195DA0u;
label_195da0:
    // 0x195da0: 0x84a40038  lh          $a0, 0x38($a1)
    ctx->pc = 0x195da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x195da4: 0xc065f84  jal         func_197E10
    ctx->pc = 0x195DA4u;
    SET_GPR_U32(ctx, 31, 0x195DACu);
    ctx->pc = 0x195DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195DA4u;
    // 0x195da8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197E10u, 0x195DA4u, 0x195DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DACu;
label_195dac:
    // 0x195dac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x195DACu;
    {
        const bool branch_taken_0x195dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x195dac) {
            ctx->pc = 0x195DDCu;
            goto label_195ddc;
        }
    }
    ctx->pc = 0x195DB4u;
label_195db4:
    // 0x195db4: 0xc065a90  jal         func_196A40
    ctx->pc = 0x195DB4u;
    SET_GPR_U32(ctx, 31, 0x195DBCu);
    ctx->pc = 0x196A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196A40u, 0x195DB4u, 0x195DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DBCu;
label_195dbc:
    // 0x195dbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x195DBCu;
    {
        const bool branch_taken_0x195dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x195dbc) {
            ctx->pc = 0x195DDCu;
            goto label_195ddc;
        }
    }
    ctx->pc = 0x195DC4u;
label_195dc4:
    // 0x195dc4: 0xc065cfc  jal         func_1973F0
    ctx->pc = 0x195DC4u;
    SET_GPR_U32(ctx, 31, 0x195DCCu);
    ctx->pc = 0x1973F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1973F0u, 0x195DC4u, 0x195DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DCCu;
label_195dcc:
    // 0x195dcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x195DCCu;
    {
        const bool branch_taken_0x195dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x195dcc) {
            ctx->pc = 0x195DDCu;
            goto label_195ddc;
        }
    }
    ctx->pc = 0x195DD4u;
label_195dd4:
    // 0x195dd4: 0xc080988  jal         func_202620
    ctx->pc = 0x195DD4u;
    SET_GPR_U32(ctx, 31, 0x195DDCu);
    ctx->pc = 0x202620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202620u, 0x195DD4u, 0x195DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DDCu;
label_195ddc:
    // 0x195ddc: 0xc0657c4  jal         func_195F10
    ctx->pc = 0x195DDCu;
    SET_GPR_U32(ctx, 31, 0x195DE4u);
    ctx->pc = 0x195F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195F10u, 0x195DDCu, 0x195DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DE4u;
label_195de4:
    // 0x195de4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195de8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195DE8u;
    SET_GPR_U32(ctx, 31, 0x195DF0u);
    ctx->pc = 0x195DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195DE8u;
    // 0x195dec: 0x24845e00  addiu       $a0, $a0, 0x5E00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195DE8u, 0x195DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195DF0u;
label_195df0:
    // 0x195df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195df4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x195df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195df8: 0x3e00008  jr          $ra
    ctx->pc = 0x195DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195DF8u;
        // 0x195dfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195E00u;
}
