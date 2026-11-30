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

// Function: sub_0019B5C0
// Address: 0x19b5c0 - 0x19b660
void sub_0019B5C0_0x19b5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B5C0_0x19b5c0");
#endif

    switch (ctx->pc) {
        case 0x19b5e0u: goto label_19b5e0;
        case 0x19b5e8u: goto label_19b5e8;
        case 0x19b5f8u: goto label_19b5f8;
        case 0x19b600u: goto label_19b600;
        case 0x19b60cu: goto label_19b60c;
        case 0x19b61cu: goto label_19b61c;
        case 0x19b638u: goto label_19b638;
        case 0x19b644u: goto label_19b644;
        default: break;
    }

    ctx->pc = 0x19b5c0u;

    // 0x19b5c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b5c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19b5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b5c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b5cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b5d0: 0x84a410b6  lh          $a0, 0x10B6($a1)
    ctx->pc = 0x19b5d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4278)));
    // 0x19b5d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19b5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b5d8: 0xc04b3d8  jal         func_12CF60
    ctx->pc = 0x19B5D8u;
    SET_GPR_U32(ctx, 31, 0x19B5E0u);
    ctx->pc = 0x19B5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B5D8u;
    // 0x19b5dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF60u, 0x19B5D8u, 0x19B5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5E0u;
label_19b5e0:
    // 0x19b5e0: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19B5E0u;
    SET_GPR_U32(ctx, 31, 0x19B5E8u);
    ctx->pc = 0x19B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B5E0u;
    // 0x19b5e4: 0x860410b6  lh          $a0, 0x10B6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19B5E0u, 0x19B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5E8u;
label_19b5e8:
    // 0x19b5e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B5E8u;
    {
        const bool branch_taken_0x19b5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b5e8) {
            ctx->pc = 0x19B600u;
            goto label_19b600;
        }
    }
    ctx->pc = 0x19B5F0u;
    // 0x19b5f0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19B5F0u;
    SET_GPR_U32(ctx, 31, 0x19B5F8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19B5F0u, 0x19B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5F8u;
label_19b5f8:
    // 0x19b5f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19B5F8u;
    {
        const bool branch_taken_0x19b5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B5F8u;
        // 0x19b5fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b5f8) {
            ctx->pc = 0x19B648u;
            goto label_19b648;
        }
    }
    ctx->pc = 0x19B600u;
label_19b600:
    // 0x19b600: 0xa60010b8  sh          $zero, 0x10B8($s0)
    ctx->pc = 0x19b600u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4280), (uint16_t)GPR_U32(ctx, 0));
    // 0x19b604: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19B604u;
    SET_GPR_U32(ctx, 31, 0x19B60Cu);
    ctx->pc = 0x19B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B604u;
    // 0x19b608: 0x860410b6  lh          $a0, 0x10B6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19B604u, 0x19B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B60Cu;
label_19b60c:
    // 0x19b60c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x19b60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x19b610: 0xa60210aa  sh          $v0, 0x10AA($s0)
    ctx->pc = 0x19b610u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4266), (uint16_t)GPR_U32(ctx, 2));
    // 0x19b614: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19B614u;
    SET_GPR_U32(ctx, 31, 0x19B61Cu);
    ctx->pc = 0x19B618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B614u;
    // 0x19b618: 0x860410b6  lh          $a0, 0x10B6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19B614u, 0x19B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B61Cu;
label_19b61c:
    // 0x19b61c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x19b61cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x19b620: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19b620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19b624: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x19b624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19b628: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19b628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19b62c: 0xa60310ac  sh          $v1, 0x10AC($s0)
    ctx->pc = 0x19b62cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4268), (uint16_t)GPR_U32(ctx, 3));
    // 0x19b630: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19B630u;
    SET_GPR_U32(ctx, 31, 0x19B638u);
    ctx->pc = 0x19B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B630u;
    // 0x19b634: 0xa60210a8  sh          $v0, 0x10A8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4264), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19B630u, 0x19B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B638u;
label_19b638:
    // 0x19b638: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19b638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19b63c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19B63Cu;
    SET_GPR_U32(ctx, 31, 0x19B644u);
    ctx->pc = 0x19B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B63Cu;
    // 0x19b640: 0x2484b660  addiu       $a0, $a0, -0x49A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19B63Cu, 0x19B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B644u;
label_19b644:
    // 0x19b644: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b648:
    // 0x19b648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b64c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b64cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b650: 0x3e00008  jr          $ra
    ctx->pc = 0x19B650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B650u;
        // 0x19b654: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B658u;
    // 0x19b658: 0x0  nop
    ctx->pc = 0x19b658u;
    // NOP
    // 0x19b65c: 0x0  nop
    ctx->pc = 0x19b65cu;
    // NOP
    ctx->pc = 0x19b660u;
}
