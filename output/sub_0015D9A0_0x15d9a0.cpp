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

// Function: sub_0015D9A0
// Address: 0x15d9a0 - 0x15dac0
void sub_0015D9A0_0x15d9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D9A0_0x15d9a0");
#endif

    switch (ctx->pc) {
        case 0x15d9e8u: goto label_15d9e8;
        case 0x15da38u: goto label_15da38;
        case 0x15da98u: goto label_15da98;
        case 0x15daa8u: goto label_15daa8;
        default: break;
    }

    ctx->pc = 0x15d9a0u;

    // 0x15d9a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15d9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15d9a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15d9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15d9a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15d9ac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x15d9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x15d9b0: 0x2442cb20  addiu       $v0, $v0, -0x34E0
    ctx->pc = 0x15d9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953760));
    // 0x15d9b4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x15d9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x15d9b8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15d9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15d9bc: 0x24429800  addiu       $v0, $v0, -0x6800
    ctx->pc = 0x15d9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940672));
    // 0x15d9c0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x15d9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x15d9c4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x15d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x15d9c8: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x15d9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x15d9cc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x15d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x15d9d0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x15d9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x15d9d4: 0x27820000  addiu       $v0, $gp, 0x0
    ctx->pc = 0x15d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 0));
    // 0x15d9d8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x15d9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x15d9dc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x15d9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15d9e0: 0xc0406a8  jal         func_101AA0
    ctx->pc = 0x15D9E0u;
    SET_GPR_U32(ctx, 31, 0x15D9E8u);
    ctx->pc = 0x101AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AA0u, 0x15D9E0u, 0x15D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D9E8u;
label_15d9e8:
    // 0x15d9e8: 0xaf829168  sw          $v0, -0x6E98($gp)
    ctx->pc = 0x15d9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938984), GPR_U32(ctx, 2));
    // 0x15d9ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d9f0: 0xaf829164  sw          $v0, -0x6E9C($gp)
    ctx->pc = 0x15d9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938980), GPR_U32(ctx, 2));
    // 0x15d9f4: 0xa3809138  sb          $zero, -0x6EC8($gp)
    ctx->pc = 0x15d9f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938936), (uint8_t)GPR_U32(ctx, 0));
    // 0x15d9f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15d9fc: 0xa3829139  sb          $v0, -0x6EC7($gp)
    ctx->pc = 0x15d9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938937), (uint8_t)GPR_U32(ctx, 2));
    // 0x15da00: 0xa380913a  sb          $zero, -0x6EC6($gp)
    ctx->pc = 0x15da00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938938), (uint8_t)GPR_U32(ctx, 0));
    // 0x15da04: 0xaf809160  sw          $zero, -0x6EA0($gp)
    ctx->pc = 0x15da04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938976), GPR_U32(ctx, 0));
    // 0x15da08: 0xaf80915c  sw          $zero, -0x6EA4($gp)
    ctx->pc = 0x15da08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938972), GPR_U32(ctx, 0));
    // 0x15da0c: 0xaf809158  sw          $zero, -0x6EA8($gp)
    ctx->pc = 0x15da0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938968), GPR_U32(ctx, 0));
    // 0x15da10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15da10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15da14: 0xaf829154  sw          $v0, -0x6EAC($gp)
    ctx->pc = 0x15da14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938964), GPR_U32(ctx, 2));
    // 0x15da18: 0xaf809150  sw          $zero, -0x6EB0($gp)
    ctx->pc = 0x15da18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938960), GPR_U32(ctx, 0));
    // 0x15da1c: 0xaf80914c  sw          $zero, -0x6EB4($gp)
    ctx->pc = 0x15da1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938956), GPR_U32(ctx, 0));
    // 0x15da20: 0xaf809148  sw          $zero, -0x6EB8($gp)
    ctx->pc = 0x15da20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938952), GPR_U32(ctx, 0));
    // 0x15da24: 0xaf809140  sw          $zero, -0x6EC0($gp)
    ctx->pc = 0x15da24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938944), GPR_U32(ctx, 0));
    // 0x15da28: 0xaf80913c  sw          $zero, -0x6EC4($gp)
    ctx->pc = 0x15da28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938940), GPR_U32(ctx, 0));
    // 0x15da2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15da2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15da30: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15DA30u;
    {
        const bool branch_taken_0x15da30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15da30) {
            ctx->pc = 0x15DA74u;
            goto label_15da74;
        }
    }
    ctx->pc = 0x15DA38u;
label_15da38:
    // 0x15da38: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15da38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15da3c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15da3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15da40: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15da40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15da44: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15da44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15da48: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15da48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15da4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15da4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15da50: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x15da50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x15da54: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15da54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15da58: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15da58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15da5c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15da60: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15da60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15da64: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15da64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15da68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15da68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15da6c: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x15da6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x15da70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15da70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_15da74:
    // 0x15da74: 0x0  nop
    ctx->pc = 0x15da74u;
    // NOP
    // 0x15da78: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x15da78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x15da7c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x15DA7Cu;
    {
        const bool branch_taken_0x15da7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15da7c) {
            ctx->pc = 0x15DA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15da38;
        }
    }
    ctx->pc = 0x15DA84u;
    // 0x15da84: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15da84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x15da88: 0x2484b800  addiu       $a0, $a0, -0x4800
    ctx->pc = 0x15da88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948864));
    // 0x15da8c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x15da8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x15da90: 0xc044b78  jal         func_112DE0
    ctx->pc = 0x15DA90u;
    SET_GPR_U32(ctx, 31, 0x15DA98u);
    ctx->pc = 0x112DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112DE0u, 0x15DA90u, 0x15DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DA98u;
label_15da98:
    // 0x15da98: 0x8f849168  lw          $a0, -0x6E98($gp)
    ctx->pc = 0x15da98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938984)));
    // 0x15da9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15da9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15daa0: 0xc0406b0  jal         func_101AC0
    ctx->pc = 0x15DAA0u;
    SET_GPR_U32(ctx, 31, 0x15DAA8u);
    ctx->pc = 0x101AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101AC0u, 0x15DAA0u, 0x15DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DAA8u;
label_15daa8:
    // 0x15daa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15daa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15daac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15daacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dab0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x15dab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x15dab4: 0x3e00008  jr          $ra
    ctx->pc = 0x15DAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DABCu;
    // 0x15dabc: 0x0  nop
    ctx->pc = 0x15dabcu;
    // NOP
    ctx->pc = 0x15dac0u;
}
