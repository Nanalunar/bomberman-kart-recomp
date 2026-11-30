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

// Function: sub_001EBA70
// Address: 0x1eba70 - 0x1ebb60
void sub_001EBA70_0x1eba70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBA70_0x1eba70");
#endif

    switch (ctx->pc) {
        case 0x1eba98u: goto label_1eba98;
        case 0x1ebaacu: goto label_1ebaac;
        case 0x1ebaccu: goto label_1ebacc;
        case 0x1ebaf4u: goto label_1ebaf4;
        case 0x1ebb08u: goto label_1ebb08;
        case 0x1ebb24u: goto label_1ebb24;
        case 0x1ebb38u: goto label_1ebb38;
        case 0x1ebb44u: goto label_1ebb44;
        default: break;
    }

    ctx->pc = 0x1eba70u;

    // 0x1eba70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eba70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eba74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eba74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eba78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eba78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eba7c: 0x8ca2011c  lw          $v0, 0x11C($a1)
    ctx->pc = 0x1eba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1eba80: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1eba80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1eba84: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1eba84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1eba88: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBA88u;
    {
        const bool branch_taken_0x1eba88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA88u;
        // 0x1eba8c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba88) {
            ctx->pc = 0x1EBAA4u;
            goto label_1ebaa4;
        }
    }
    ctx->pc = 0x1EBA90u;
    // 0x1eba90: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EBA90u;
    SET_GPR_U32(ctx, 31, 0x1EBA98u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EBA90u, 0x1EBA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA98u;
label_1eba98:
    // 0x1eba98: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1eba98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1eba9c: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1EBA9Cu;
    {
        const bool branch_taken_0x1eba9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eba9c) {
            ctx->pc = 0x1EBB30u;
            goto label_1ebb30;
        }
    }
    ctx->pc = 0x1EBAA4u;
label_1ebaa4:
    // 0x1ebaa4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1EBAA4u;
    SET_GPR_U32(ctx, 31, 0x1EBAACu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1EBAA4u, 0x1EBAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBAACu;
label_1ebaac:
    // 0x1ebaac: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1ebaacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1ebab0: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ebab0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ebab4: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1ebab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1ebab8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1ebab8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ebabc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBABCu;
    {
        const bool branch_taken_0x1ebabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebabc) {
            ctx->pc = 0x1EBAD8u;
            goto label_1ebad8;
        }
    }
    ctx->pc = 0x1EBAC4u;
    // 0x1ebac4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EBAC4u;
    SET_GPR_U32(ctx, 31, 0x1EBACCu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EBAC4u, 0x1EBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBACCu;
label_1ebacc:
    // 0x1ebacc: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ebaccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ebad0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EBAD0u;
    {
        const bool branch_taken_0x1ebad0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebad0) {
            ctx->pc = 0x1EBB30u;
            goto label_1ebb30;
        }
    }
    ctx->pc = 0x1EBAD8u;
label_1ebad8:
    // 0x1ebad8: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1ebad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1ebadc: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1ebadcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1ebae0: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1ebae0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ebae4: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBAE4u;
    {
        const bool branch_taken_0x1ebae4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebae4) {
            ctx->pc = 0x1EBB00u;
            goto label_1ebb00;
        }
    }
    ctx->pc = 0x1EBAECu;
    // 0x1ebaec: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EBAECu;
    SET_GPR_U32(ctx, 31, 0x1EBAF4u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EBAECu, 0x1EBAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBAF4u;
label_1ebaf4:
    // 0x1ebaf4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1ebaf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ebaf8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EBAF8u;
    {
        const bool branch_taken_0x1ebaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebaf8) {
            ctx->pc = 0x1EBB30u;
            goto label_1ebb30;
        }
    }
    ctx->pc = 0x1EBB00u;
label_1ebb00:
    // 0x1ebb00: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1EBB00u;
    SET_GPR_U32(ctx, 31, 0x1EBB08u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1EBB00u, 0x1EBB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB08u;
label_1ebb08:
    // 0x1ebb08: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1ebb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1ebb0c: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ebb0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ebb10: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1ebb10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ebb14: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EBB14u;
    {
        const bool branch_taken_0x1ebb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebb14) {
            ctx->pc = 0x1EBB38u;
            goto label_1ebb38;
        }
    }
    ctx->pc = 0x1EBB1Cu;
    // 0x1ebb1c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EBB1Cu;
    SET_GPR_U32(ctx, 31, 0x1EBB24u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EBB1Cu, 0x1EBB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB24u;
label_1ebb24:
    // 0x1ebb24: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ebb24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ebb28: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBB28u;
    {
        const bool branch_taken_0x1ebb28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebb28) {
            ctx->pc = 0x1EBB38u;
            goto label_1ebb38;
        }
    }
    ctx->pc = 0x1EBB30u;
label_1ebb30:
    // 0x1ebb30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EBB30u;
    {
        const bool branch_taken_0x1ebb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB30u;
        // 0x1ebb34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebb30) {
            ctx->pc = 0x1EBB48u;
            goto label_1ebb48;
        }
    }
    ctx->pc = 0x1EBB38u;
label_1ebb38:
    // 0x1ebb38: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ebb38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ebb3c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EBB3Cu;
    SET_GPR_U32(ctx, 31, 0x1EBB44u);
    ctx->pc = 0x1EBB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB3Cu;
    // 0x1ebb40: 0x2484ba40  addiu       $a0, $a0, -0x45C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EBB3Cu, 0x1EBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB44u;
label_1ebb44:
    // 0x1ebb44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ebb44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ebb48:
    // 0x1ebb48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ebb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ebb4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ebb4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebb50: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB50u;
        // 0x1ebb54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBB58u;
    // 0x1ebb58: 0x0  nop
    ctx->pc = 0x1ebb58u;
    // NOP
    // 0x1ebb5c: 0x0  nop
    ctx->pc = 0x1ebb5cu;
    // NOP
    ctx->pc = 0x1ebb60u;
}
