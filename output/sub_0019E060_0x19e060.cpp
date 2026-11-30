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

// Function: sub_0019E060
// Address: 0x19e060 - 0x19e100
void sub_0019E060_0x19e060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E060_0x19e060");
#endif

    switch (ctx->pc) {
        case 0x19e084u: goto label_19e084;
        case 0x19e0a0u: goto label_19e0a0;
        case 0x19e0b8u: goto label_19e0b8;
        default: break;
    }

    ctx->pc = 0x19e060u;

    // 0x19e060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19e060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19e064: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19e064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19e068: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19e068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19e06c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e070: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19e070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e074: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e078: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19e078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e07c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19E07Cu;
    {
        const bool branch_taken_0x19e07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E07Cu;
        // 0x19e080: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e07c) {
            ctx->pc = 0x19E0C8u;
            goto label_19e0c8;
        }
    }
    ctx->pc = 0x19E084u;
label_19e084:
    // 0x19e084: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x19e084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19e088: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x19E088u;
    {
        const bool branch_taken_0x19e088 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E088u;
        // 0x19e08c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e088) {
            ctx->pc = 0x19E0B8u;
            goto label_19e0b8;
        }
    }
    ctx->pc = 0x19E090u;
    // 0x19e090: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x19e090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19e094: 0x2607001c  addiu       $a3, $s0, 0x1C
    ctx->pc = 0x19e094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x19e098: 0xc050d50  jal         func_143540
    ctx->pc = 0x19E098u;
    SET_GPR_U32(ctx, 31, 0x19E0A0u);
    ctx->pc = 0x19E09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E098u;
    // 0x19e09c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x19E098u, 0x19E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0A0u;
label_19e0a0:
    // 0x19e0a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e0a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e0a4: 0x96020024  lhu         $v0, 0x24($s0)
    ctx->pc = 0x19e0a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x19e0a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E0A8u;
    {
        const bool branch_taken_0x19e0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0A8u;
        // 0x19e0ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0a8) {
            ctx->pc = 0x19E0B8u;
            goto label_19e0b8;
        }
    }
    ctx->pc = 0x19E0B0u;
    // 0x19e0b0: 0xc05bd6c  jal         func_16F5B0
    ctx->pc = 0x19E0B0u;
    SET_GPR_U32(ctx, 31, 0x19E0B8u);
    ctx->pc = 0x16F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5B0u, 0x19E0B0u, 0x19E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0B8u;
label_19e0b8:
    // 0x19e0b8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19e0bc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19e0bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19e0c0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x19e0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x19e0c4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19e0c4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19e0c8:
    // 0x19e0c8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x19e0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19e0cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19e0ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19e0d0: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x19e0d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x19e0d4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x19E0D4u;
    {
        const bool branch_taken_0x19e0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0D4u;
        // 0x19e0d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0d4) {
            ctx->pc = 0x19E084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e084;
        }
    }
    ctx->pc = 0x19E0DCu;
    // 0x19e0dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19e0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e0e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19e0e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e0e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e0e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e0e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x19E0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0ECu;
        // 0x19e0f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E0F4u;
    // 0x19e0f4: 0x0  nop
    ctx->pc = 0x19e0f4u;
    // NOP
    // 0x19e0f8: 0x0  nop
    ctx->pc = 0x19e0f8u;
    // NOP
    // 0x19e0fc: 0x0  nop
    ctx->pc = 0x19e0fcu;
    // NOP
    ctx->pc = 0x19e100u;
}
