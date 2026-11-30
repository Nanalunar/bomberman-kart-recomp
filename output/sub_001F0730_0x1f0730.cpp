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

// Function: sub_001F0730
// Address: 0x1f0730 - 0x1f0790
void sub_001F0730_0x1f0730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0730_0x1f0730");
#endif

    switch (ctx->pc) {
        case 0x1f0740u: goto label_1f0740;
        case 0x1f075cu: goto label_1f075c;
        case 0x1f0768u: goto label_1f0768;
        case 0x1f077cu: goto label_1f077c;
        default: break;
    }

    ctx->pc = 0x1f0730u;

    // 0x1f0730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f0730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f0734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f0734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f0738: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F0738u;
    SET_GPR_U32(ctx, 31, 0x1F0740u);
    ctx->pc = 0x1F073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0738u;
    // 0x1f073c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F0738u, 0x1F0740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0740u;
label_1f0740:
    // 0x1f0740: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0744: 0x3c0201b0  lui         $v0, 0x1B0
    ctx->pc = 0x1f0744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)432 << 16));
    // 0x1f0748: 0x34430050  ori         $v1, $v0, 0x50
    ctx->pc = 0x1f0748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)80);
    // 0x1f074c: 0x3c02027f  lui         $v0, 0x27F
    ctx->pc = 0x1f074cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)639 << 16));
    // 0x1f0750: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1f0750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1f0754: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x1F0754u;
    SET_GPR_U32(ctx, 31, 0x1F075Cu);
    ctx->pc = 0x1F0758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0754u;
    // 0x1f0758: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x1F0754u, 0x1F075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F075Cu;
label_1f075c:
    // 0x1f075c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f075cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0760: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F0760u;
    SET_GPR_U32(ctx, 31, 0x1F0768u);
    ctx->pc = 0x1F0764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0760u;
    // 0x1f0764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F0760u, 0x1F0768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0768u;
label_1f0768:
    // 0x1f0768: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f0768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f076c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f076cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f0770: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f0770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0774: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F0774u;
    SET_GPR_U32(ctx, 31, 0x1F077Cu);
    ctx->pc = 0x1F0778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0774u;
    // 0x1f0778: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F0774u, 0x1F077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F077Cu;
label_1f077c:
    // 0x1f077c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f077cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0780: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f0780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0788: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0788u;
        // 0x1f078c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0790u;
}
