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

// Function: sub_0014DBB0
// Address: 0x14dbb0 - 0x14dcc0
void sub_0014DBB0_0x14dbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DBB0_0x14dbb0");
#endif

    switch (ctx->pc) {
        case 0x14dbd0u: goto label_14dbd0;
        case 0x14dbd8u: goto label_14dbd8;
        case 0x14dbe8u: goto label_14dbe8;
        case 0x14dbf8u: goto label_14dbf8;
        case 0x14dc38u: goto label_14dc38;
        case 0x14dc40u: goto label_14dc40;
        case 0x14dc50u: goto label_14dc50;
        case 0x14dc60u: goto label_14dc60;
        default: break;
    }

    ctx->pc = 0x14dbb0u;

    // 0x14dbb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14dbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14dbb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14dbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14dbb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14dbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14dbbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14dbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14dbc0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14dbc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dbc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14dbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14dbc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14dbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14dbcc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14dbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14dbd0:
    // 0x14dbd0: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14DBD0u;
    SET_GPR_U32(ctx, 31, 0x14DBD8u);
    ctx->pc = 0x14DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DBD0u;
    // 0x14dbd4: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14DBD0u, 0x14DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBD8u;
label_14dbd8:
    // 0x14dbd8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14DBD8u;
    {
        const bool branch_taken_0x14dbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DBD8u;
        // 0x14dbdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dbd8) {
            ctx->pc = 0x14DC1Cu;
            goto label_14dc1c;
        }
    }
    ctx->pc = 0x14DBE0u;
    // 0x14dbe0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DBE0u;
    {
        const bool branch_taken_0x14dbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DBE0u;
        // 0x14dbe4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dbe0) {
            ctx->pc = 0x14DC00u;
            goto label_14dc00;
        }
    }
    ctx->pc = 0x14DBE8u;
label_14dbe8:
    // 0x14dbe8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14dbec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x14dbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14dbf0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x14DBF0u;
    SET_GPR_U32(ctx, 31, 0x14DBF8u);
    ctx->pc = 0x14DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DBF0u;
    // 0x14dbf4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x14DBF0u, 0x14DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBF8u;
label_14dbf8:
    // 0x14dbf8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x14dbf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x14dbfc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14dbfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14dc00:
    // 0x14dc00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14dc04: 0x2442cbf0  addiu       $v0, $v0, -0x3410
    ctx->pc = 0x14dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953968));
    // 0x14dc08: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x14dc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14dc0c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14dc0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14dc10: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x14dc10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14dc14: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x14DC14u;
    {
        const bool branch_taken_0x14dc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14dc14) {
            ctx->pc = 0x14DBE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dbe8;
        }
    }
    ctx->pc = 0x14DC1Cu;
label_14dc1c:
    // 0x14dc1c: 0x0  nop
    ctx->pc = 0x14dc1cu;
    // NOP
    // 0x14dc20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14dc20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14dc24: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x14dc24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x14dc28: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14DC28u;
    {
        const bool branch_taken_0x14dc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC28u;
        // 0x14dc2c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc28) {
            ctx->pc = 0x14DBD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dbd0;
        }
    }
    ctx->pc = 0x14DC30u;
    // 0x14dc30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14dc30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dc34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14dc34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14dc38:
    // 0x14dc38: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14DC38u;
    SET_GPR_U32(ctx, 31, 0x14DC40u);
    ctx->pc = 0x14DC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DC38u;
    // 0x14dc3c: 0x26440006  addiu       $a0, $s2, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14DC38u, 0x14DC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC40u;
label_14dc40:
    // 0x14dc40: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14DC40u;
    {
        const bool branch_taken_0x14dc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC40u;
        // 0x14dc44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc40) {
            ctx->pc = 0x14DC84u;
            goto label_14dc84;
        }
    }
    ctx->pc = 0x14DC48u;
    // 0x14dc48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DC48u;
    {
        const bool branch_taken_0x14dc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC48u;
        // 0x14dc4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc48) {
            ctx->pc = 0x14DC68u;
            goto label_14dc68;
        }
    }
    ctx->pc = 0x14DC50u;
label_14dc50:
    // 0x14dc50: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14dc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14dc54: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14dc58: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x14DC58u;
    SET_GPR_U32(ctx, 31, 0x14DC60u);
    ctx->pc = 0x14DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DC58u;
    // 0x14dc5c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x14DC58u, 0x14DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC60u;
label_14dc60:
    // 0x14dc60: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14dc60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14dc64: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14dc64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_14dc68:
    // 0x14dc68: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14dc68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14dc6c: 0x2463cb90  addiu       $v1, $v1, -0x3470
    ctx->pc = 0x14dc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953872));
    // 0x14dc70: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x14dc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x14dc74: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14dc74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14dc78: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x14dc78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14dc7c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x14DC7Cu;
    {
        const bool branch_taken_0x14dc7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14dc7c) {
            ctx->pc = 0x14DC50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dc50;
        }
    }
    ctx->pc = 0x14DC84u;
label_14dc84:
    // 0x14dc84: 0x0  nop
    ctx->pc = 0x14dc84u;
    // NOP
    // 0x14dc88: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14dc88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14dc8c: 0x2a430007  slti        $v1, $s2, 0x7
    ctx->pc = 0x14dc8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x14dc90: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14DC90u;
    {
        const bool branch_taken_0x14dc90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DC90u;
        // 0x14dc94: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dc90) {
            ctx->pc = 0x14DC38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dc38;
        }
    }
    ctx->pc = 0x14DC98u;
    // 0x14dc98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14dc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14dc9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14dc9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14dca0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14dca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14dca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14dca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14dca8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14dca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14dcac: 0x3e00008  jr          $ra
    ctx->pc = 0x14DCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DCACu;
        // 0x14dcb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DCB4u;
    // 0x14dcb4: 0x0  nop
    ctx->pc = 0x14dcb4u;
    // NOP
    // 0x14dcb8: 0x0  nop
    ctx->pc = 0x14dcb8u;
    // NOP
    // 0x14dcbc: 0x0  nop
    ctx->pc = 0x14dcbcu;
    // NOP
    ctx->pc = 0x14dcc0u;
}
