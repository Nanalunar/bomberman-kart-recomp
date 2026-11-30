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

// Function: sub_0012CAF0
// Address: 0x12caf0 - 0x12cba0
void sub_0012CAF0_0x12caf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CAF0_0x12caf0");
#endif

    switch (ctx->pc) {
        case 0x12cb04u: goto label_12cb04;
        case 0x12cb14u: goto label_12cb14;
        case 0x12cb24u: goto label_12cb24;
        case 0x12cb34u: goto label_12cb34;
        case 0x12cb40u: goto label_12cb40;
        case 0x12cb50u: goto label_12cb50;
        case 0x12cb64u: goto label_12cb64;
        case 0x12cb6cu: goto label_12cb6c;
        case 0x12cb74u: goto label_12cb74;
        case 0x12cb80u: goto label_12cb80;
        default: break;
    }

    ctx->pc = 0x12caf0u;

    // 0x12caf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12caf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12caf4: 0x3c041097  lui         $a0, 0x1097
    ctx->pc = 0x12caf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4247 << 16));
    // 0x12caf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12caf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12cafc: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x12CAFCu;
    SET_GPR_U32(ctx, 31, 0x12CB04u);
    ctx->pc = 0x12CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CAFCu;
    // 0x12cb00: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x12CAFCu, 0x12CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB04u;
label_12cb04:
    // 0x12cb04: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x12CB04u;
    {
        const bool branch_taken_0x12cb04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB04u;
        // 0x12cb08: 0x3c040004  lui         $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb04) {
            ctx->pc = 0x12CB80u;
            goto label_12cb80;
        }
    }
    ctx->pc = 0x12CB0Cu;
    // 0x12cb0c: 0xc0599a4  jal         func_166690
    ctx->pc = 0x12CB0Cu;
    SET_GPR_U32(ctx, 31, 0x12CB14u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x12CB0Cu, 0x12CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB14u;
label_12cb14:
    // 0x12cb14: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12CB14u;
    {
        const bool branch_taken_0x12cb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB14u;
        // 0x12cb18: 0x3c04108d  lui         $a0, 0x108D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4237 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cb14) {
            ctx->pc = 0x12CB80u;
            goto label_12cb80;
        }
    }
    ctx->pc = 0x12CB1Cu;
    // 0x12cb1c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x12CB1Cu;
    SET_GPR_U32(ctx, 31, 0x12CB24u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x12CB1Cu, 0x12CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB24u;
label_12cb24:
    // 0x12cb24: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x12CB24u;
    {
        const bool branch_taken_0x12cb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cb24) {
            ctx->pc = 0x12CB80u;
            goto label_12cb80;
        }
    }
    ctx->pc = 0x12CB2Cu;
    // 0x12cb2c: 0xc059584  jal         func_165610
    ctx->pc = 0x12CB2Cu;
    SET_GPR_U32(ctx, 31, 0x12CB34u);
    ctx->pc = 0x165610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165610u, 0x12CB2Cu, 0x12CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB34u;
label_12cb34:
    // 0x12cb34: 0x3c021097  lui         $v0, 0x1097
    ctx->pc = 0x12cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4247 << 16));
    // 0x12cb38: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x12CB38u;
    SET_GPR_U32(ctx, 31, 0x12CB40u);
    ctx->pc = 0x12CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB38u;
    // 0x12cb3c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x12CB38u, 0x12CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB40u;
label_12cb40:
    // 0x12cb40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12cb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb44: 0x3c021097  lui         $v0, 0x1097
    ctx->pc = 0x12cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4247 << 16));
    // 0x12cb48: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x12CB48u;
    SET_GPR_U32(ctx, 31, 0x12CB50u);
    ctx->pc = 0x12CB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB48u;
    // 0x12cb4c: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x12CB48u, 0x12CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB50u;
label_12cb50:
    // 0x12cb50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x12cb50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x12cb54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12cb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb5c: 0xc050294  jal         func_140A50
    ctx->pc = 0x12CB5Cu;
    SET_GPR_U32(ctx, 31, 0x12CB64u);
    ctx->pc = 0x12CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB5Cu;
    // 0x12cb60: 0x3c05001e  lui         $a1, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A50u, 0x12CB5Cu, 0x12CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB64u;
label_12cb64:
    // 0x12cb64: 0xc069904  jal         func_1A6410
    ctx->pc = 0x12CB64u;
    SET_GPR_U32(ctx, 31, 0x12CB6Cu);
    ctx->pc = 0x1A6410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6410u, 0x12CB64u, 0x12CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB6Cu;
label_12cb6c:
    // 0x12cb6c: 0xc069910  jal         func_1A6440
    ctx->pc = 0x12CB6Cu;
    SET_GPR_U32(ctx, 31, 0x12CB74u);
    ctx->pc = 0x1A6440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6440u, 0x12CB6Cu, 0x12CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB74u;
label_12cb74:
    // 0x12cb74: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12cb74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12cb78: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12CB78u;
    SET_GPR_U32(ctx, 31, 0x12CB80u);
    ctx->pc = 0x12CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CB78u;
    // 0x12cb7c: 0x2484cba0  addiu       $a0, $a0, -0x3460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12CB78u, 0x12CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CB80u;
label_12cb80:
    // 0x12cb80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12cb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12cb84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12cb84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cb88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12cb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x12CB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CB8Cu;
        // 0x12cb90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CB94u;
    // 0x12cb94: 0x0  nop
    ctx->pc = 0x12cb94u;
    // NOP
    // 0x12cb98: 0x0  nop
    ctx->pc = 0x12cb98u;
    // NOP
    // 0x12cb9c: 0x0  nop
    ctx->pc = 0x12cb9cu;
    // NOP
    ctx->pc = 0x12cba0u;
}
