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

// Function: sub_0019BFD0
// Address: 0x19bfd0 - 0x19c030
void sub_0019BFD0_0x19bfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BFD0_0x19bfd0");
#endif

    switch (ctx->pc) {
        case 0x19bfe8u: goto label_19bfe8;
        case 0x19bffcu: goto label_19bffc;
        case 0x19c004u: goto label_19c004;
        case 0x19c00cu: goto label_19c00c;
        case 0x19c014u: goto label_19c014;
        default: break;
    }

    ctx->pc = 0x19bfd0u;

    // 0x19bfd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19bfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19bfd4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x19bfd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19bfd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19bfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19bfdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19bfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19bfe0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x19BFE0u;
    SET_GPR_U32(ctx, 31, 0x19BFE8u);
    ctx->pc = 0x19BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BFE0u;
    // 0x19bfe4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x19BFE0u, 0x19BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFE8u;
label_19bfe8:
    // 0x19bfe8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BFE8u;
    {
        const bool branch_taken_0x19bfe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFE8u;
        // 0x19bfec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bfe8) {
            ctx->pc = 0x19C00Cu;
            goto label_19c00c;
        }
    }
    ctx->pc = 0x19BFF0u;
    // 0x19bff0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19bff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19bff4: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19BFF4u;
    SET_GPR_U32(ctx, 31, 0x19BFFCu);
    ctx->pc = 0x19BFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BFF4u;
    // 0x19bff8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19BFF4u, 0x19BFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFFCu;
label_19bffc:
    // 0x19bffc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19BFFCu;
    SET_GPR_U32(ctx, 31, 0x19C004u);
    ctx->pc = 0x19C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BFFCu;
    // 0x19c000: 0x8e0410bc  lw          $a0, 0x10BC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19BFFCu, 0x19C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C004u;
label_19c004:
    // 0x19c004: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19C004u;
    {
        const bool branch_taken_0x19c004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C004u;
        // 0x19c008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c004) {
            ctx->pc = 0x19C018u;
            goto label_19c018;
        }
    }
    ctx->pc = 0x19C00Cu;
label_19c00c:
    // 0x19c00c: 0xc06700c  jal         func_19C030
    ctx->pc = 0x19C00Cu;
    SET_GPR_U32(ctx, 31, 0x19C014u);
    ctx->pc = 0x19C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C030u, 0x19C00Cu, 0x19C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C014u;
label_19c014:
    // 0x19c014: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19c014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c018:
    // 0x19c018: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c01c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c020: 0x3e00008  jr          $ra
    ctx->pc = 0x19C020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C020u;
        // 0x19c024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C028u;
    // 0x19c028: 0x0  nop
    ctx->pc = 0x19c028u;
    // NOP
    // 0x19c02c: 0x0  nop
    ctx->pc = 0x19c02cu;
    // NOP
    ctx->pc = 0x19c030u;
}
