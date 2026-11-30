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

// Function: sub_001F7460
// Address: 0x1f7460 - 0x1f74e0
void sub_001F7460_0x1f7460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7460_0x1f7460");
#endif

    switch (ctx->pc) {
        case 0x1f7474u: goto label_1f7474;
        case 0x1f74a4u: goto label_1f74a4;
        case 0x1f74b0u: goto label_1f74b0;
        case 0x1f74c4u: goto label_1f74c4;
        default: break;
    }

    ctx->pc = 0x1f7460u;

    // 0x1f7460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f7460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f7464: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f7464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f7468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f7468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f746c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F746Cu;
    SET_GPR_U32(ctx, 31, 0x1F7474u);
    ctx->pc = 0x1F7470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F746Cu;
    // 0x1f7470: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F746Cu, 0x1F7474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7474u;
label_1f7474:
    // 0x1f7474: 0x8e051030  lw          $a1, 0x1030($s0)
    ctx->pc = 0x1f7474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4144)));
    // 0x1f7478: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f7478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f747c: 0x8e031034  lw          $v1, 0x1034($s0)
    ctx->pc = 0x1f747cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4148)));
    // 0x1f7480: 0x8e021038  lw          $v0, 0x1038($s0)
    ctx->pc = 0x1f7480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4152)));
    // 0x1f7484: 0x8e06102c  lw          $a2, 0x102C($s0)
    ctx->pc = 0x1f7484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4140)));
    // 0x1f7488: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1f7488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1f748c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1f748cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1f7490: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1f7490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f7494: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x1f7494u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x1f7498: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1f7498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1f749c: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x1F749Cu;
    SET_GPR_U32(ctx, 31, 0x1F74A4u);
    ctx->pc = 0x1F74A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F749Cu;
    // 0x1f74a0: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x1F749Cu, 0x1F74A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74A4u;
label_1f74a4:
    // 0x1f74a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f74a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f74a8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F74A8u;
    SET_GPR_U32(ctx, 31, 0x1F74B0u);
    ctx->pc = 0x1F74ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74A8u;
    // 0x1f74ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F74A8u, 0x1F74B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74B0u;
label_1f74b0:
    // 0x1f74b0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f74b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f74b4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1f74b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f74b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f74b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f74bc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F74BCu;
    SET_GPR_U32(ctx, 31, 0x1F74C4u);
    ctx->pc = 0x1F74C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F74BCu;
    // 0x1f74c0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F74BCu, 0x1F74C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F74C4u;
label_1f74c4:
    // 0x1f74c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f74c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f74c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f74c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f74cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f74ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f74d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F74D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F74D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F74D0u;
        // 0x1f74d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F74D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F74D8u;
    // 0x1f74d8: 0x0  nop
    ctx->pc = 0x1f74d8u;
    // NOP
    // 0x1f74dc: 0x0  nop
    ctx->pc = 0x1f74dcu;
    // NOP
    ctx->pc = 0x1f74e0u;
}
