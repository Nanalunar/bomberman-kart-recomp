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

// Function: sub_0014DEC0
// Address: 0x14dec0 - 0x14df90
void sub_0014DEC0_0x14dec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DEC0_0x14dec0");
#endif

    switch (ctx->pc) {
        case 0x14df14u: goto label_14df14;
        case 0x14df24u: goto label_14df24;
        case 0x14df3cu: goto label_14df3c;
        case 0x14df44u: goto label_14df44;
        case 0x14df70u: goto label_14df70;
        default: break;
    }

    ctx->pc = 0x14dec0u;

    // 0x14dec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14dec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14dec4: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x14dec4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14dec8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14dec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14decc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14deccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14ded0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14DED0u;
    {
        const bool branch_taken_0x14ded0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DED0u;
        // 0x14ded4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ded0) {
            ctx->pc = 0x14DEDCu;
            goto label_14dedc;
        }
    }
    ctx->pc = 0x14DED8u;
    // 0x14ded8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14ded8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14dedc:
    // 0x14dedc: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x14DEDCu;
    {
        const bool branch_taken_0x14dedc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DEDCu;
        // 0x14dee0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dedc) {
            ctx->pc = 0x14DF44u;
            goto label_14df44;
        }
    }
    ctx->pc = 0x14DEE4u;
    // 0x14dee4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14dee8: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x14dee8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14deec: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14deecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14def0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14def0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14def4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14def4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14def8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14def8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14defc: 0x2442cdf4  addiu       $v0, $v0, -0x320C
    ctx->pc = 0x14defcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954484));
    // 0x14df00: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x14df00u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14df04: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x14df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14df08: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14df08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14df0c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14DF0Cu;
    SET_GPR_U32(ctx, 31, 0x14DF14u);
    ctx->pc = 0x14DF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DF0Cu;
    // 0x14df10: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14DF0Cu, 0x14DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DF14u;
label_14df14:
    // 0x14df14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14DF14u;
    {
        const bool branch_taken_0x14df14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14df14) {
            ctx->pc = 0x14DF24u;
            goto label_14df24;
        }
    }
    ctx->pc = 0x14DF1Cu;
    // 0x14df1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DF1Cu;
    {
        const bool branch_taken_0x14df1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14df1c) {
            ctx->pc = 0x14DF3Cu;
            goto label_14df3c;
        }
    }
    ctx->pc = 0x14DF24u;
label_14df24:
    // 0x14df24: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14df24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14df28: 0x2442cddc  addiu       $v0, $v0, -0x3224
    ctx->pc = 0x14df28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954460));
    // 0x14df2c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x14df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14df30: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14df30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14df34: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14DF34u;
    SET_GPR_U32(ctx, 31, 0x14DF3Cu);
    ctx->pc = 0x14DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DF34u;
    // 0x14df38: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14DF34u, 0x14DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DF3Cu;
label_14df3c:
    // 0x14df3c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x14DF3Cu;
    {
        const bool branch_taken_0x14df3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF3Cu;
        // 0x14df40: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14df3c) {
            ctx->pc = 0x14DF74u;
            goto label_14df74;
        }
    }
    ctx->pc = 0x14DF44u;
label_14df44:
    // 0x14df44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14df44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14df48: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x14df48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14df4c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x14df4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14df50: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14df50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14df54: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x14df54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14df58: 0x2463cddc  addiu       $v1, $v1, -0x3224
    ctx->pc = 0x14df58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954460));
    // 0x14df5c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x14df5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14df60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14df60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14df64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14df64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14df68: 0xc0599dc  jal         func_166770
    ctx->pc = 0x14DF68u;
    SET_GPR_U32(ctx, 31, 0x14DF70u);
    ctx->pc = 0x14DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DF68u;
    // 0x14df6c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x14DF68u, 0x14DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DF70u;
label_14df70:
    // 0x14df70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14df70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14df74:
    // 0x14df74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14df74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14df78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14df78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14df7c: 0x3e00008  jr          $ra
    ctx->pc = 0x14DF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF7Cu;
        // 0x14df80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DF84u;
    // 0x14df84: 0x0  nop
    ctx->pc = 0x14df84u;
    // NOP
    // 0x14df88: 0x0  nop
    ctx->pc = 0x14df88u;
    // NOP
    // 0x14df8c: 0x0  nop
    ctx->pc = 0x14df8cu;
    // NOP
    ctx->pc = 0x14df90u;
}
