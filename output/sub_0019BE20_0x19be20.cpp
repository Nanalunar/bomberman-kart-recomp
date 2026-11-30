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

// Function: sub_0019BE20
// Address: 0x19be20 - 0x19bea0
void sub_0019BE20_0x19be20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BE20_0x19be20");
#endif

    switch (ctx->pc) {
        case 0x19be38u: goto label_19be38;
        case 0x19be48u: goto label_19be48;
        case 0x19be50u: goto label_19be50;
        case 0x19be60u: goto label_19be60;
        case 0x19be74u: goto label_19be74;
        case 0x19be80u: goto label_19be80;
        default: break;
    }

    ctx->pc = 0x19be20u;

    // 0x19be20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19be24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19be28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19be28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19be2c: 0x84a410b6  lh          $a0, 0x10B6($a1)
    ctx->pc = 0x19be2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4278)));
    // 0x19be30: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19BE30u;
    SET_GPR_U32(ctx, 31, 0x19BE38u);
    ctx->pc = 0x19BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE30u;
    // 0x19be34: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19BE30u, 0x19BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE38u;
label_19be38:
    // 0x19be38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BE38u;
    {
        const bool branch_taken_0x19be38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19be38) {
            ctx->pc = 0x19BE50u;
            goto label_19be50;
        }
    }
    ctx->pc = 0x19BE40u;
    // 0x19be40: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19BE40u;
    SET_GPR_U32(ctx, 31, 0x19BE48u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19BE40u, 0x19BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE48u;
label_19be48:
    // 0x19be48: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19BE48u;
    {
        const bool branch_taken_0x19be48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE48u;
        // 0x19be4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be48) {
            ctx->pc = 0x19BE84u;
            goto label_19be84;
        }
    }
    ctx->pc = 0x19BE50u;
label_19be50:
    // 0x19be50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19be50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19be54: 0xa60210b8  sh          $v0, 0x10B8($s0)
    ctx->pc = 0x19be54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4280), (uint16_t)GPR_U32(ctx, 2));
    // 0x19be58: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19BE58u;
    SET_GPR_U32(ctx, 31, 0x19BE60u);
    ctx->pc = 0x19BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE58u;
    // 0x19be5c: 0x860410b6  lh          $a0, 0x10B6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19BE58u, 0x19BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE60u;
label_19be60:
    // 0x19be60: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x19be60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x19be64: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19be64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19be68: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x19be68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19be6c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19BE6Cu;
    SET_GPR_U32(ctx, 31, 0x19BE74u);
    ctx->pc = 0x19BE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE6Cu;
    // 0x19be70: 0xa60210a8  sh          $v0, 0x10A8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4264), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19BE6Cu, 0x19BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE74u;
label_19be74:
    // 0x19be74: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19be74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19be78: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19BE78u;
    SET_GPR_U32(ctx, 31, 0x19BE80u);
    ctx->pc = 0x19BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE78u;
    // 0x19be7c: 0x2484bea0  addiu       $a0, $a0, -0x4160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19BE78u, 0x19BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE80u;
label_19be80:
    // 0x19be80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19be80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19be84:
    // 0x19be84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19be84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19be88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19be88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19be8c: 0x3e00008  jr          $ra
    ctx->pc = 0x19BE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE8Cu;
        // 0x19be90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BE94u;
    // 0x19be94: 0x0  nop
    ctx->pc = 0x19be94u;
    // NOP
    // 0x19be98: 0x0  nop
    ctx->pc = 0x19be98u;
    // NOP
    // 0x19be9c: 0x0  nop
    ctx->pc = 0x19be9cu;
    // NOP
    ctx->pc = 0x19bea0u;
}
