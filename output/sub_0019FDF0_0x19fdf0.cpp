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

// Function: sub_0019FDF0
// Address: 0x19fdf0 - 0x19fe80
void sub_0019FDF0_0x19fdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FDF0_0x19fdf0");
#endif

    switch (ctx->pc) {
        case 0x19fe20u: goto label_19fe20;
        case 0x19fe28u: goto label_19fe28;
        case 0x19fe30u: goto label_19fe30;
        case 0x19fe38u: goto label_19fe38;
        case 0x19fe5cu: goto label_19fe5c;
        case 0x19fe64u: goto label_19fe64;
        case 0x19fe6cu: goto label_19fe6c;
        default: break;
    }

    ctx->pc = 0x19fdf0u;

    // 0x19fdf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fdf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19fdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19fdf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fdfc: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x19fdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x19fe00: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x19FE00u;
    {
        const bool branch_taken_0x19fe00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19fe00) {
            ctx->pc = 0x19FE38u;
            goto label_19fe38;
        }
    }
    ctx->pc = 0x19FE08u;
    // 0x19fe08: 0x84a20026  lh          $v0, 0x26($a1)
    ctx->pc = 0x19fe08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
    // 0x19fe0c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FE0Cu;
    {
        const bool branch_taken_0x19fe0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE0Cu;
        // 0x19fe10: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe0c) {
            ctx->pc = 0x19FE28u;
            goto label_19fe28;
        }
    }
    ctx->pc = 0x19FE14u;
    // 0x19fe14: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19fe14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19fe18: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FE18u;
    SET_GPR_U32(ctx, 31, 0x19FE20u);
    ctx->pc = 0x19FE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FE18u;
    // 0x19fe1c: 0x248413f0  addiu       $a0, $a0, 0x13F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FE18u, 0x19FE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE20u;
label_19fe20:
    // 0x19fe20: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19FE20u;
    {
        const bool branch_taken_0x19fe20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE20u;
        // 0x19fe24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe20) {
            ctx->pc = 0x19FE70u;
            goto label_19fe70;
        }
    }
    ctx->pc = 0x19FE28u;
label_19fe28:
    // 0x19fe28: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FE28u;
    SET_GPR_U32(ctx, 31, 0x19FE30u);
    ctx->pc = 0x19FE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FE28u;
    // 0x19fe2c: 0x2484ff30  addiu       $a0, $a0, -0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FE28u, 0x19FE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE30u;
label_19fe30:
    // 0x19fe30: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19FE30u;
    {
        const bool branch_taken_0x19fe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fe30) {
            ctx->pc = 0x19FE6Cu;
            goto label_19fe6c;
        }
    }
    ctx->pc = 0x19FE38u;
label_19fe38:
    // 0x19fe38: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19FE38u;
    {
        const bool branch_taken_0x19fe38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fe38) {
            ctx->pc = 0x19FE6Cu;
            goto label_19fe6c;
        }
    }
    ctx->pc = 0x19FE40u;
    // 0x19fe40: 0x84a30026  lh          $v1, 0x26($a1)
    ctx->pc = 0x19fe40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
    // 0x19fe44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19fe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19fe48: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19FE48u;
    {
        const bool branch_taken_0x19fe48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE48u;
        // 0x19fe4c: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe48) {
            ctx->pc = 0x19FE64u;
            goto label_19fe64;
        }
    }
    ctx->pc = 0x19FE50u;
    // 0x19fe50: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19fe54: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FE54u;
    SET_GPR_U32(ctx, 31, 0x19FE5Cu);
    ctx->pc = 0x19FE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FE54u;
    // 0x19fe58: 0x2484fe80  addiu       $a0, $a0, -0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FE54u, 0x19FE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE5Cu;
label_19fe5c:
    // 0x19fe5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19FE5Cu;
    {
        const bool branch_taken_0x19fe5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fe5c) {
            ctx->pc = 0x19FE6Cu;
            goto label_19fe6c;
        }
    }
    ctx->pc = 0x19FE64u;
label_19fe64:
    // 0x19fe64: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FE64u;
    SET_GPR_U32(ctx, 31, 0x19FE6Cu);
    ctx->pc = 0x19FE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FE64u;
    // 0x19fe68: 0x248403e0  addiu       $a0, $a0, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FE64u, 0x19FE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE6Cu;
label_19fe6c:
    // 0x19fe6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fe6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19fe70:
    // 0x19fe70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19fe70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fe74: 0x3e00008  jr          $ra
    ctx->pc = 0x19FE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE74u;
        // 0x19fe78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FE7Cu;
    // 0x19fe7c: 0x0  nop
    ctx->pc = 0x19fe7cu;
    // NOP
    ctx->pc = 0x19fe80u;
}
