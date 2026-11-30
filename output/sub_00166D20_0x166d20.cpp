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

// Function: sub_00166D20
// Address: 0x166d20 - 0x166df0
void sub_00166D20_0x166d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166D20_0x166d20");
#endif

    switch (ctx->pc) {
        case 0x166d3cu: goto label_166d3c;
        case 0x166d74u: goto label_166d74;
        case 0x166d7cu: goto label_166d7c;
        case 0x166d9cu: goto label_166d9c;
        case 0x166dacu: goto label_166dac;
        case 0x166db4u: goto label_166db4;
        case 0x166dd0u: goto label_166dd0;
        default: break;
    }

    ctx->pc = 0x166d20u;

    // 0x166d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x166d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x166d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x166d28: 0x8f8391c8  lw          $v1, -0x6E38($gp)
    ctx->pc = 0x166d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939080)));
    // 0x166d2c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x166D2Cu;
    {
        const bool branch_taken_0x166d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x166D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D2Cu;
        // 0x166d30: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d2c) {
            ctx->pc = 0x166D3Cu;
            goto label_166d3c;
        }
    }
    ctx->pc = 0x166D34u;
    // 0x166d34: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x166D34u;
    {
        const bool branch_taken_0x166d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D34u;
        // 0x166d38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d34) {
            ctx->pc = 0x166DD8u;
            goto label_166dd8;
        }
    }
    ctx->pc = 0x166D3Cu;
label_166d3c:
    // 0x166d3c: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x166D3Cu;
    {
        const bool branch_taken_0x166d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x166d3c) {
            ctx->pc = 0x166DD0u;
            goto label_166dd0;
        }
    }
    ctx->pc = 0x166D44u;
    // 0x166d44: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x166d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x166d48: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x166D48u;
    {
        const bool branch_taken_0x166d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x166D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D48u;
        // 0x166d4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d48) {
            ctx->pc = 0x166DACu;
            goto label_166dac;
        }
    }
    ctx->pc = 0x166D50u;
    // 0x166d50: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x166D50u;
    {
        const bool branch_taken_0x166d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x166d50) {
            ctx->pc = 0x166D9Cu;
            goto label_166d9c;
        }
    }
    ctx->pc = 0x166D58u;
    // 0x166d58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x166d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166d5c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x166D5Cu;
    {
        const bool branch_taken_0x166d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x166D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D5Cu;
        // 0x166d60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d5c) {
            ctx->pc = 0x166D88u;
            goto label_166d88;
        }
    }
    ctx->pc = 0x166D64u;
    // 0x166d64: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166D64u;
    {
        const bool branch_taken_0x166d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x166d64) {
            ctx->pc = 0x166D74u;
            goto label_166d74;
        }
    }
    ctx->pc = 0x166D6Cu;
    // 0x166d6c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x166D6Cu;
    {
        const bool branch_taken_0x166d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D6Cu;
        // 0x166d70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d6c) {
            ctx->pc = 0x166DD8u;
            goto label_166dd8;
        }
    }
    ctx->pc = 0x166D74u;
label_166d74:
    // 0x166d74: 0xc05078c  jal         func_141E30
    ctx->pc = 0x166D74u;
    SET_GPR_U32(ctx, 31, 0x166D7Cu);
    ctx->pc = 0x141E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E30u, 0x166D74u, 0x166D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166D7Cu;
label_166d7c:
    // 0x166d7c: 0x8f8291c8  lw          $v0, -0x6E38($gp)
    ctx->pc = 0x166d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939080)));
    // 0x166d80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x166d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x166d84: 0xaf8291c8  sw          $v0, -0x6E38($gp)
    ctx->pc = 0x166d84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939080), GPR_U32(ctx, 2));
label_166d88:
    // 0x166d88: 0x8f8391c8  lw          $v1, -0x6E38($gp)
    ctx->pc = 0x166d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939080)));
    // 0x166d8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166d90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x166d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x166d94: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x166D94u;
    {
        const bool branch_taken_0x166d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D94u;
        // 0x166d98: 0xaf8391c8  sw          $v1, -0x6E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939080), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d94) {
            ctx->pc = 0x166DD8u;
            goto label_166dd8;
        }
    }
    ctx->pc = 0x166D9Cu;
label_166d9c:
    // 0x166d9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x166d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x166da0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166da4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x166DA4u;
    {
        const bool branch_taken_0x166da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DA4u;
        // 0x166da8: 0xaf8391c8  sw          $v1, -0x6E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939080), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166da4) {
            ctx->pc = 0x166DD8u;
            goto label_166dd8;
        }
    }
    ctx->pc = 0x166DACu;
label_166dac:
    // 0x166dac: 0xc05079c  jal         func_141E70
    ctx->pc = 0x166DACu;
    SET_GPR_U32(ctx, 31, 0x166DB4u);
    ctx->pc = 0x141E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E70u, 0x166DACu, 0x166DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166DB4u;
label_166db4:
    // 0x166db4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x166DB4u;
    {
        const bool branch_taken_0x166db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166db4) {
            ctx->pc = 0x166DC8u;
            goto label_166dc8;
        }
    }
    ctx->pc = 0x166DBCu;
    // 0x166dbc: 0x8f8291c8  lw          $v0, -0x6E38($gp)
    ctx->pc = 0x166dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939080)));
    // 0x166dc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x166dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x166dc4: 0xaf8291c8  sw          $v0, -0x6E38($gp)
    ctx->pc = 0x166dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939080), GPR_U32(ctx, 2));
label_166dc8:
    // 0x166dc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x166DC8u;
    {
        const bool branch_taken_0x166dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DC8u;
        // 0x166dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166dc8) {
            ctx->pc = 0x166DD8u;
            goto label_166dd8;
        }
    }
    ctx->pc = 0x166DD0u;
label_166dd0:
    // 0x166dd0: 0xaf8091c8  sw          $zero, -0x6E38($gp)
    ctx->pc = 0x166dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939080), GPR_U32(ctx, 0));
    // 0x166dd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x166dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166dd8:
    // 0x166dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x166DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DDCu;
        // 0x166de0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166DE4u;
    // 0x166de4: 0x0  nop
    ctx->pc = 0x166de4u;
    // NOP
    // 0x166de8: 0x0  nop
    ctx->pc = 0x166de8u;
    // NOP
    // 0x166dec: 0x0  nop
    ctx->pc = 0x166decu;
    // NOP
    ctx->pc = 0x166df0u;
}
