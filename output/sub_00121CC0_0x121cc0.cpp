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

// Function: sub_00121CC0
// Address: 0x121cc0 - 0x121d50
void sub_00121CC0_0x121cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121CC0_0x121cc0");
#endif

    switch (ctx->pc) {
        case 0x121cc0u: goto label_121cc0;
        case 0x121cc4u: goto label_121cc4;
        case 0x121cc8u: goto label_121cc8;
        case 0x121cccu: goto label_121ccc;
        case 0x121cd0u: goto label_121cd0;
        case 0x121cd4u: goto label_121cd4;
        case 0x121cd8u: goto label_121cd8;
        case 0x121cdcu: goto label_121cdc;
        case 0x121ce0u: goto label_121ce0;
        case 0x121ce4u: goto label_121ce4;
        case 0x121ce8u: goto label_121ce8;
        case 0x121cecu: goto label_121cec;
        case 0x121cf0u: goto label_121cf0;
        case 0x121cf4u: goto label_121cf4;
        case 0x121cf8u: goto label_121cf8;
        case 0x121cfcu: goto label_121cfc;
        case 0x121d00u: goto label_121d00;
        case 0x121d04u: goto label_121d04;
        case 0x121d08u: goto label_121d08;
        case 0x121d0cu: goto label_121d0c;
        case 0x121d10u: goto label_121d10;
        case 0x121d14u: goto label_121d14;
        case 0x121d18u: goto label_121d18;
        case 0x121d1cu: goto label_121d1c;
        case 0x121d20u: goto label_121d20;
        case 0x121d24u: goto label_121d24;
        case 0x121d28u: goto label_121d28;
        case 0x121d2cu: goto label_121d2c;
        case 0x121d30u: goto label_121d30;
        case 0x121d34u: goto label_121d34;
        case 0x121d38u: goto label_121d38;
        case 0x121d3cu: goto label_121d3c;
        case 0x121d40u: goto label_121d40;
        case 0x121d44u: goto label_121d44;
        case 0x121d48u: goto label_121d48;
        case 0x121d4cu: goto label_121d4c;
        default: break;
    }

    ctx->pc = 0x121cc0u;

label_121cc0:
    // 0x121cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_121cc4:
    // 0x121cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_121cc8:
    // 0x121cc8: 0xc051a90  jal         func_146A40
label_121ccc:
    if (ctx->pc == 0x121CCCu) {
        ctx->pc = 0x121CD0u;
        goto label_121cd0;
    }
    ctx->pc = 0x121CC8u;
    SET_GPR_U32(ctx, 31, 0x121CD0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121CC8u, 0x121CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121CD0u;
label_121cd0:
    // 0x121cd0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121cd4:
    // 0x121cd4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121cd8:
    // 0x121cd8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121cdc:
    // 0x121cdc: 0x2463aa80  addiu       $v1, $v1, -0x5580
    ctx->pc = 0x121cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945408));
label_121ce0:
    // 0x121ce0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121ce4:
    // 0x121ce4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121ce8:
    // 0x121ce8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121cec:
    // 0x121cec: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_121cf0:
    if (ctx->pc == 0x121CF0u) {
        ctx->pc = 0x121CF4u;
        goto label_121cf4;
    }
    ctx->pc = 0x121CECu;
    {
        const bool branch_taken_0x121cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121cec) {
            ctx->pc = 0x121D20u;
            goto label_121d20;
        }
    }
    ctx->pc = 0x121CF4u;
label_121cf4:
    // 0x121cf4: 0xc051a90  jal         func_146A40
label_121cf8:
    if (ctx->pc == 0x121CF8u) {
        ctx->pc = 0x121CFCu;
        goto label_121cfc;
    }
    ctx->pc = 0x121CF4u;
    SET_GPR_U32(ctx, 31, 0x121CFCu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x121CF4u, 0x121CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121CFCu;
label_121cfc:
    // 0x121cfc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121d00:
    // 0x121d00: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121d04:
    // 0x121d04: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121d08:
    // 0x121d08: 0x2463aa80  addiu       $v1, $v1, -0x5580
    ctx->pc = 0x121d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945408));
label_121d0c:
    // 0x121d0c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121d10:
    // 0x121d10: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121d14:
    // 0x121d14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121d18:
    // 0x121d18: 0x40f809  jalr        $v0
label_121d1c:
    if (ctx->pc == 0x121D1Cu) {
        ctx->pc = 0x121D20u;
        goto label_121d20;
    }
    ctx->pc = 0x121D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121D20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121D18u, 0x121D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121D20u;
label_121d20:
    // 0x121d20: 0xc06cee0  jal         func_1B3B80
label_121d24:
    if (ctx->pc == 0x121D24u) {
        ctx->pc = 0x121D28u;
        goto label_121d28;
    }
    ctx->pc = 0x121D20u;
    SET_GPR_U32(ctx, 31, 0x121D28u);
    ctx->pc = 0x1B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3B80u, 0x121D20u, 0x121D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D28u;
label_121d28:
    // 0x121d28: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x121d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
label_121d2c:
    // 0x121d2c: 0xc0500f8  jal         func_1403E0
label_121d30:
    if (ctx->pc == 0x121D30u) {
        ctx->pc = 0x121D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D2Cu;
        // 0x121d30: 0x24841d50  addiu       $a0, $a0, 0x1D50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121D34u;
        goto label_121d34;
    }
    ctx->pc = 0x121D2Cu;
    SET_GPR_U32(ctx, 31, 0x121D34u);
    ctx->pc = 0x121D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121D2Cu;
    // 0x121d30: 0x24841d50  addiu       $a0, $a0, 0x1D50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x121D2Cu, 0x121D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D34u;
label_121d34:
    // 0x121d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_121d38:
    // 0x121d38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x121d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121d3c:
    // 0x121d3c: 0x3e00008  jr          $ra
label_121d40:
    if (ctx->pc == 0x121D40u) {
        ctx->pc = 0x121D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D3Cu;
        // 0x121d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121D44u;
        goto label_121d44;
    }
    ctx->pc = 0x121D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D3Cu;
        // 0x121d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121D44u;
label_121d44:
    // 0x121d44: 0x0  nop
    ctx->pc = 0x121d44u;
    // NOP
label_121d48:
    // 0x121d48: 0x0  nop
    ctx->pc = 0x121d48u;
    // NOP
label_121d4c:
    // 0x121d4c: 0x0  nop
    ctx->pc = 0x121d4cu;
    // NOP
    ctx->pc = 0x121d50u;
}
