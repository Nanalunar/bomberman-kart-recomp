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

// Function: sub_0014DCC0
// Address: 0x14dcc0 - 0x14dd80
void sub_0014DCC0_0x14dcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DCC0_0x14dcc0");
#endif

    switch (ctx->pc) {
        case 0x14dce8u: goto label_14dce8;
        case 0x14dcf8u: goto label_14dcf8;
        case 0x14dd2cu: goto label_14dd2c;
        case 0x14dd3cu: goto label_14dd3c;
        default: break;
    }

    ctx->pc = 0x14dcc0u;

    // 0x14dcc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14dcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14dcc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14dcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14dcc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14dcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14dccc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14dcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14dcd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x14dcd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dcd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14dcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14dcd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14dcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14dcdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14dcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dce0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DCE0u;
    {
        const bool branch_taken_0x14dce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DCE0u;
        // 0x14dce4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dce0) {
            ctx->pc = 0x14DD00u;
            goto label_14dd00;
        }
    }
    ctx->pc = 0x14DCE8u;
label_14dce8:
    // 0x14dce8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14dce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14dcec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x14dcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14dcf0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x14DCF0u;
    SET_GPR_U32(ctx, 31, 0x14DCF8u);
    ctx->pc = 0x14DCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DCF0u;
    // 0x14dcf4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x14DCF0u, 0x14DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DCF8u;
label_14dcf8:
    // 0x14dcf8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x14dcf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x14dcfc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14dcfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14dd00:
    // 0x14dd00: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14dd00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14dd04: 0x1390c0  sll         $s2, $s3, 3
    ctx->pc = 0x14dd04u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x14dd08: 0x2463cb60  addiu       $v1, $v1, -0x34A0
    ctx->pc = 0x14dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953824));
    // 0x14dd0c: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x14dd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x14dd10: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14dd10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14dd14: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x14dd14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14dd18: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x14DD18u;
    {
        const bool branch_taken_0x14dd18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14dd18) {
            ctx->pc = 0x14DCE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dce8;
        }
    }
    ctx->pc = 0x14DD20u;
    // 0x14dd20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14dd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dd24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DD24u;
    {
        const bool branch_taken_0x14dd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD24u;
        // 0x14dd28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dd24) {
            ctx->pc = 0x14DD44u;
            goto label_14dd44;
        }
    }
    ctx->pc = 0x14DD2Cu;
label_14dd2c:
    // 0x14dd2c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14dd30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14dd34: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x14DD34u;
    SET_GPR_U32(ctx, 31, 0x14DD3Cu);
    ctx->pc = 0x14DD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DD34u;
    // 0x14dd38: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x14DD34u, 0x14DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD3Cu;
label_14dd3c:
    // 0x14dd3c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14dd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14dd40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14dd40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14dd44:
    // 0x14dd44: 0x0  nop
    ctx->pc = 0x14dd44u;
    // NOP
    // 0x14dd48: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14dd48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14dd4c: 0x2463cb30  addiu       $v1, $v1, -0x34D0
    ctx->pc = 0x14dd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953776));
    // 0x14dd50: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x14dd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x14dd54: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14dd54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14dd58: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x14dd58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14dd5c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x14DD5Cu;
    {
        const bool branch_taken_0x14dd5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14dd5c) {
            ctx->pc = 0x14DD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dd2c;
        }
    }
    ctx->pc = 0x14DD64u;
    // 0x14dd64: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14dd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14dd68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14dd68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14dd6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14dd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14dd70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14dd70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14dd74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14dd74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14dd78: 0x3e00008  jr          $ra
    ctx->pc = 0x14DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD78u;
        // 0x14dd7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DD80u;
}
