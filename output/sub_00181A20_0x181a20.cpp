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

// Function: sub_00181A20
// Address: 0x181a20 - 0x181aa0
void sub_00181A20_0x181a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181A20_0x181a20");
#endif

    switch (ctx->pc) {
        case 0x181a30u: goto label_181a30;
        default: break;
    }

    ctx->pc = 0x181a20u;

    // 0x181a20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x181a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x181a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181a28: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x181A28u;
    {
        const bool branch_taken_0x181a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A28u;
        // 0x181a2c: 0x3c053f80  lui         $a1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a28) {
            ctx->pc = 0x181A78u;
            goto label_181a78;
        }
    }
    ctx->pc = 0x181A30u;
label_181a30:
    // 0x181a30: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x181a30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x181a34: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x181a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x181a38: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x181a38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x181a3c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x181a3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x181a40: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x181a40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x181a44: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x181a44u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x181a48: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x181a48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x181a4c: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x181a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x181a50: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x181a50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x181a54: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x181a54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x181a58: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x181a58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x181a5c: 0xe48c0020  swc1        $f12, 0x20($a0)
    ctx->pc = 0x181a5cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x181a60: 0xe48c0024  swc1        $f12, 0x24($a0)
    ctx->pc = 0x181a60u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x181a64: 0xe48c0028  swc1        $f12, 0x28($a0)
    ctx->pc = 0x181a64u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x181a68: 0xa480002c  sh          $zero, 0x2C($a0)
    ctx->pc = 0x181a68u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x181a6c: 0xa487002e  sh          $a3, 0x2E($a0)
    ctx->pc = 0x181a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 7));
    // 0x181a70: 0x24e70006  addiu       $a3, $a3, 0x6
    ctx->pc = 0x181a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x181a74: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x181a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_181a78:
    // 0x181a78: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x181a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x181a7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x181a7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x181a80: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x181a80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x181a84: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x181A84u;
    {
        const bool branch_taken_0x181a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181a84) {
            ctx->pc = 0x181A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181a30;
        }
    }
    ctx->pc = 0x181A8Cu;
    // 0x181a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x181A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181A94u;
    // 0x181a94: 0x0  nop
    ctx->pc = 0x181a94u;
    // NOP
    // 0x181a98: 0x0  nop
    ctx->pc = 0x181a98u;
    // NOP
    // 0x181a9c: 0x0  nop
    ctx->pc = 0x181a9cu;
    // NOP
    ctx->pc = 0x181aa0u;
}
