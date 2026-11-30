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

// Function: sub_001393F0
// Address: 0x1393f0 - 0x1394a0
void sub_001393F0_0x1393f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001393F0_0x1393f0");
#endif

    switch (ctx->pc) {
        case 0x139400u: goto label_139400;
        case 0x139460u: goto label_139460;
        default: break;
    }

    ctx->pc = 0x1393f0u;

    // 0x1393f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1393f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1393f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1393f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1393f8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1393f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1393fc: 0x24845190  addiu       $a0, $a0, 0x5190
    ctx->pc = 0x1393fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20880));
label_139400:
    // 0x139400: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x139400u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x139404: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x139404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x139408: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x139408u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x13940c: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x13940cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x139410: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x139410u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x139414: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x139414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x139418: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x139418u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x13941c: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x13941cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x139420: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x139420u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x139424: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x139424u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x139428: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x139428u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x13942c: 0xace0001c  sw          $zero, 0x1C($a3)
    ctx->pc = 0x13942cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
    // 0x139430: 0xaf8090d8  sw          $zero, -0x6F28($gp)
    ctx->pc = 0x139430u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938840), GPR_U32(ctx, 0));
    // 0x139434: 0xaf8090d4  sw          $zero, -0x6F2C($gp)
    ctx->pc = 0x139434u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938836), GPR_U32(ctx, 0));
    // 0x139438: 0xaf8090d0  sw          $zero, -0x6F30($gp)
    ctx->pc = 0x139438u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938832), GPR_U32(ctx, 0));
    // 0x13943c: 0xaf8090cc  sw          $zero, -0x6F34($gp)
    ctx->pc = 0x13943cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938828), GPR_U32(ctx, 0));
    // 0x139440: 0xaf8090c8  sw          $zero, -0x6F38($gp)
    ctx->pc = 0x139440u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938824), GPR_U32(ctx, 0));
    // 0x139444: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x139444u;
    {
        const bool branch_taken_0x139444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x139448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139444u;
        // 0x139448: 0xaf8090c4  sw          $zero, -0x6F3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938820), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139444) {
            ctx->pc = 0x139400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139400;
        }
    }
    ctx->pc = 0x13944Cu;
    // 0x13944c: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x13944cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x139450: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x139450u;
    {
        const bool branch_taken_0x139450 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x139454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139450u;
        // 0x139454: 0x53080  sll         $a2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139450) {
            ctx->pc = 0x139490u;
            goto label_139490;
        }
    }
    ctx->pc = 0x139458u;
    // 0x139458: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x139458u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x13945c: 0x24845190  addiu       $a0, $a0, 0x5190
    ctx->pc = 0x13945cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20880));
label_139460:
    // 0x139460: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x139460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x139464: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x139464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x139468: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x139468u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x13946c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x13946cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x139470: 0x28a3000c  slti        $v1, $a1, 0xC
    ctx->pc = 0x139470u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x139474: 0xaf8090d8  sw          $zero, -0x6F28($gp)
    ctx->pc = 0x139474u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938840), GPR_U32(ctx, 0));
    // 0x139478: 0xaf8090d4  sw          $zero, -0x6F2C($gp)
    ctx->pc = 0x139478u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938836), GPR_U32(ctx, 0));
    // 0x13947c: 0xaf8090d0  sw          $zero, -0x6F30($gp)
    ctx->pc = 0x13947cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938832), GPR_U32(ctx, 0));
    // 0x139480: 0xaf8090cc  sw          $zero, -0x6F34($gp)
    ctx->pc = 0x139480u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938828), GPR_U32(ctx, 0));
    // 0x139484: 0xaf8090c8  sw          $zero, -0x6F38($gp)
    ctx->pc = 0x139484u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938824), GPR_U32(ctx, 0));
    // 0x139488: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x139488u;
    {
        const bool branch_taken_0x139488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139488u;
        // 0x13948c: 0xaf8090c4  sw          $zero, -0x6F3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938820), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139488) {
            ctx->pc = 0x139460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139460;
        }
    }
    ctx->pc = 0x139490u;
label_139490:
    // 0x139490: 0x3e00008  jr          $ra
    ctx->pc = 0x139490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139498u;
    // 0x139498: 0x0  nop
    ctx->pc = 0x139498u;
    // NOP
    // 0x13949c: 0x0  nop
    ctx->pc = 0x13949cu;
    // NOP
    ctx->pc = 0x1394a0u;
}
