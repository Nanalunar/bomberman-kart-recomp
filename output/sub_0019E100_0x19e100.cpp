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

// Function: sub_0019E100
// Address: 0x19e100 - 0x19e180
void sub_0019E100_0x19e100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E100_0x19e100");
#endif

    ctx->pc = 0x19e100u;

    // 0x19e100: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x19e100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x19e104: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19e104u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19e108: 0x2841ff20  slti        $at, $v0, -0xE0
    ctx->pc = 0x19e108u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967072) ? 1 : 0);
    // 0x19e10c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E10Cu;
    {
        const bool branch_taken_0x19e10c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E10Cu;
        // 0x19e110: 0x4143c  dsll32      $v0, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e10c) {
            ctx->pc = 0x19E11Cu;
            goto label_19e11c;
        }
    }
    ctx->pc = 0x19E114u;
    // 0x19e114: 0x2404ff20  addiu       $a0, $zero, -0xE0
    ctx->pc = 0x19e114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19e118: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x19e118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
label_19e11c:
    // 0x19e11c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19e11cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19e120: 0x284100e1  slti        $at, $v0, 0xE1
    ctx->pc = 0x19e120u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)225) ? 1 : 0);
    // 0x19e124: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E124u;
    {
        const bool branch_taken_0x19e124 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E124u;
        // 0x19e128: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e124) {
            ctx->pc = 0x19E134u;
            goto label_19e134;
        }
    }
    ctx->pc = 0x19E12Cu;
    // 0x19e12c: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x19e12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x19e130: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x19e130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_19e134:
    // 0x19e134: 0x3c029249  lui         $v0, 0x9249
    ctx->pc = 0x19e134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37449 << 16));
    // 0x19e138: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19e138u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19e13c: 0x34422493  ori         $v0, $v0, 0x2493
    ctx->pc = 0x19e13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9363);
    // 0x19e140: 0x246400e0  addiu       $a0, $v1, 0xE0
    ctx->pc = 0x19e140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
    // 0x19e144: 0x41b00  sll         $v1, $a0, 12
    ctx->pc = 0x19e144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 12));
    // 0x19e148: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x19e148u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19e14c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x19e14cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x19e150: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x19e150u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19e154: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x19e154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19e158: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x19e158u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x19e15c: 0x0  nop
    ctx->pc = 0x19e15cu;
    // NOP
    // 0x19e160: 0x1010  mfhi        $v0
    ctx->pc = 0x19e160u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19e164: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x19e164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x19e168: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x19e168u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x19e16c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19e170: 0x3e00008  jr          $ra
    ctx->pc = 0x19E170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E170u;
        // 0x19e174: 0x2442000a  addiu       $v0, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E178u;
    // 0x19e178: 0x0  nop
    ctx->pc = 0x19e178u;
    // NOP
    // 0x19e17c: 0x0  nop
    ctx->pc = 0x19e17cu;
    // NOP
    ctx->pc = 0x19e180u;
}
