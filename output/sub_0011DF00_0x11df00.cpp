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

// Function: sub_0011DF00
// Address: 0x11df00 - 0x11df90
void sub_0011DF00_0x11df00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DF00_0x11df00");
#endif

    switch (ctx->pc) {
        case 0x11df54u: goto label_11df54;
        case 0x11df68u: goto label_11df68;
        default: break;
    }

    ctx->pc = 0x11df00u;

    // 0x11df00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11df00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11df04: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x11df04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11df08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11df08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11df0c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x11df0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11df10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11df14: 0x8c64002c  lw          $a0, 0x2C($v1)
    ctx->pc = 0x11df14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x11df18: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x11df18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x11df1c: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x11DF1Cu;
    {
        const bool branch_taken_0x11df1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF1Cu;
        // 0x11df20: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df1c) {
            ctx->pc = 0x11DF7Cu;
            goto label_11df7c;
        }
    }
    ctx->pc = 0x11DF24u;
    // 0x11df24: 0x8c780030  lw          $t8, 0x30($v1)
    ctx->pc = 0x11df24u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x11df28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11df28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11df2c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x11df2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x11df30: 0x18082a  slt         $at, $zero, $t8
    ctx->pc = 0x11df30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x11df34: 0x181040  sll         $v0, $t8, 1
    ctx->pc = 0x11df34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x11df38: 0x582021  addu        $a0, $v0, $t8
    ctx->pc = 0x11df38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 24)));
    // 0x11df3c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11df3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x11df40: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x11df40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x11df44: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x11DF44u;
    {
        const bool branch_taken_0x11df44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF44u;
        // 0x11df48: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df44) {
            ctx->pc = 0x11DF7Cu;
            goto label_11df7c;
        }
    }
    ctx->pc = 0x11DF4Cu;
    // 0x11df4c: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x11df4cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11df50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11df50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11df54:
    // 0x11df54: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x11df54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x11df58: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x11df58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11df5c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x11df5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x11df60: 0xc047764  jal         func_11DD90
    ctx->pc = 0x11DF60u;
    SET_GPR_U32(ctx, 31, 0x11DF68u);
    ctx->pc = 0x11DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DF60u;
    // 0x11df64: 0xd93021  addu        $a2, $a2, $t9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 25)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DD90u, 0x11DF60u, 0x11DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DF68u;
label_11df68:
    // 0x11df68: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x11df68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x11df6c: 0x27390040  addiu       $t9, $t9, 0x40
    ctx->pc = 0x11df6cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 64));
    // 0x11df70: 0xf8202a  slt         $a0, $a3, $t8
    ctx->pc = 0x11df70u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x11df74: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11DF74u;
    {
        const bool branch_taken_0x11df74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF74u;
        // 0x11df78: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11df74) {
            ctx->pc = 0x11DF54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11df54;
        }
    }
    ctx->pc = 0x11DF7Cu;
label_11df7c:
    // 0x11df7c: 0x0  nop
    ctx->pc = 0x11df7cu;
    // NOP
    // 0x11df80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11df80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11df84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11df84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11df88: 0x3e00008  jr          $ra
    ctx->pc = 0x11DF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DF88u;
        // 0x11df8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DF90u;
}
