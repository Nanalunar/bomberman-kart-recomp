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

// Function: sub_00181120
// Address: 0x181120 - 0x1811a0
void sub_00181120_0x181120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181120_0x181120");
#endif

    switch (ctx->pc) {
        case 0x181130u: goto label_181130;
        default: break;
    }

    ctx->pc = 0x181120u;

    // 0x181120: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x181120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181124: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x181124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181128: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x181128u;
    {
        const bool branch_taken_0x181128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181128u;
        // 0x18112c: 0x3c053f80  lui         $a1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181128) {
            ctx->pc = 0x181178u;
            goto label_181178;
        }
    }
    ctx->pc = 0x181130u;
label_181130:
    // 0x181130: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x181130u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x181134: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x181134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x181138: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x181138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x18113c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x18113cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x181140: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x181140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x181144: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x181144u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x181148: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x181148u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x18114c: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x18114cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x181150: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x181150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x181154: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x181154u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x181158: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x181158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x18115c: 0xe48c0020  swc1        $f12, 0x20($a0)
    ctx->pc = 0x18115cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x181160: 0xe48c0024  swc1        $f12, 0x24($a0)
    ctx->pc = 0x181160u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x181164: 0xe48c0028  swc1        $f12, 0x28($a0)
    ctx->pc = 0x181164u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x181168: 0xa480002c  sh          $zero, 0x2C($a0)
    ctx->pc = 0x181168u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x18116c: 0xa487002e  sh          $a3, 0x2E($a0)
    ctx->pc = 0x18116cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 7));
    // 0x181170: 0x24e70006  addiu       $a3, $a3, 0x6
    ctx->pc = 0x181170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x181174: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x181174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_181178:
    // 0x181178: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x181178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x18117c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18117cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x181180: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x181180u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x181184: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x181184u;
    {
        const bool branch_taken_0x181184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181184) {
            ctx->pc = 0x181130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181130;
        }
    }
    ctx->pc = 0x18118Cu;
    // 0x18118c: 0x3e00008  jr          $ra
    ctx->pc = 0x18118Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18118Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181194u;
    // 0x181194: 0x0  nop
    ctx->pc = 0x181194u;
    // NOP
    // 0x181198: 0x0  nop
    ctx->pc = 0x181198u;
    // NOP
    // 0x18119c: 0x0  nop
    ctx->pc = 0x18119cu;
    // NOP
    ctx->pc = 0x1811a0u;
}
