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

// Function: sub_0019CA60
// Address: 0x19ca60 - 0x19cac0
void sub_0019CA60_0x19ca60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CA60_0x19ca60");
#endif

    switch (ctx->pc) {
        case 0x19ca78u: goto label_19ca78;
        case 0x19ca8cu: goto label_19ca8c;
        case 0x19ca94u: goto label_19ca94;
        case 0x19ca9cu: goto label_19ca9c;
        case 0x19caa4u: goto label_19caa4;
        default: break;
    }

    ctx->pc = 0x19ca60u;

    // 0x19ca60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ca60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ca64: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x19ca64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19ca68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ca68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ca6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ca6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ca70: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19CA70u;
    SET_GPR_U32(ctx, 31, 0x19CA78u);
    ctx->pc = 0x19CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CA70u;
    // 0x19ca74: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19CA70u, 0x19CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA78u;
label_19ca78:
    // 0x19ca78: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19CA78u;
    {
        const bool branch_taken_0x19ca78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA78u;
        // 0x19ca7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca78) {
            ctx->pc = 0x19CA9Cu;
            goto label_19ca9c;
        }
    }
    ctx->pc = 0x19CA80u;
    // 0x19ca80: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19ca80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19ca84: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19CA84u;
    SET_GPR_U32(ctx, 31, 0x19CA8Cu);
    ctx->pc = 0x19CA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CA84u;
    // 0x19ca88: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19CA84u, 0x19CA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA8Cu;
label_19ca8c:
    // 0x19ca8c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19CA8Cu;
    SET_GPR_U32(ctx, 31, 0x19CA94u);
    ctx->pc = 0x19CA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CA8Cu;
    // 0x19ca90: 0x8e0410bc  lw          $a0, 0x10BC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19CA8Cu, 0x19CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CA94u;
label_19ca94:
    // 0x19ca94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19CA94u;
    {
        const bool branch_taken_0x19ca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA94u;
        // 0x19ca98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ca94) {
            ctx->pc = 0x19CAA8u;
            goto label_19caa8;
        }
    }
    ctx->pc = 0x19CA9Cu;
label_19ca9c:
    // 0x19ca9c: 0xc0672b0  jal         func_19CAC0
    ctx->pc = 0x19CA9Cu;
    SET_GPR_U32(ctx, 31, 0x19CAA4u);
    ctx->pc = 0x19CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CAC0u, 0x19CA9Cu, 0x19CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CAA4u;
label_19caa4:
    // 0x19caa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19caa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19caa8:
    // 0x19caa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19caa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19caac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19caacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19cab0: 0x3e00008  jr          $ra
    ctx->pc = 0x19CAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CAB0u;
        // 0x19cab4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CAB8u;
    // 0x19cab8: 0x0  nop
    ctx->pc = 0x19cab8u;
    // NOP
    // 0x19cabc: 0x0  nop
    ctx->pc = 0x19cabcu;
    // NOP
    ctx->pc = 0x19cac0u;
}
