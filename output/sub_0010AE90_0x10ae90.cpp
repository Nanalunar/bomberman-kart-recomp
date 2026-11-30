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

// Function: sub_0010AE90
// Address: 0x10ae90 - 0x10af50
void sub_0010AE90_0x10ae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AE90_0x10ae90");
#endif

    switch (ctx->pc) {
        case 0x10ae98u: goto label_10ae98;
        case 0x10aeccu: goto label_10aecc;
        case 0x10aed4u: goto label_10aed4;
        case 0x10aef0u: goto label_10aef0;
        case 0x10af08u: goto label_10af08;
        case 0x10af20u: goto label_10af20;
        case 0x10af28u: goto label_10af28;
        default: break;
    }

    ctx->pc = 0x10ae90u;

label_10ae90:
    // 0x10ae90: 0x80428ca  j           func_10A328
    ctx->pc = 0x10AE90u;
    ctx->pc = 0x10A328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A328u, 0x10AE90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10AE98u;
label_10ae98:
    // 0x10ae98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10ae98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10ae9c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10ae9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10aea0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10aea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aea4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10aea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10aea8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10aea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10aeac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10aeacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aeb0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10aeb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aeb4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10aeb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10aeb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aebc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10aebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10aec0: 0x248415e0  addiu       $a0, $a0, 0x15E0
    ctx->pc = 0x10aec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5600));
    // 0x10aec4: 0xc042b5e  jal         func_10AD78
    ctx->pc = 0x10AEC4u;
    SET_GPR_U32(ctx, 31, 0x10AECCu);
    ctx->pc = 0x10AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AEC4u;
    // 0x10aec8: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD78u, 0x10AEC4u, 0x10AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AECCu;
label_10aecc:
    // 0x10aecc: 0xc042ba4  jal         func_10AE90
    ctx->pc = 0x10AECCu;
    SET_GPR_U32(ctx, 31, 0x10AED4u);
    ctx->pc = 0x10AE90u;
    goto label_10ae90;
    ctx->pc = 0x10AED4u;
label_10aed4:
    // 0x10aed4: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10aed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10aed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aedc: 0x8c476358  lw          $a3, 0x6358($v0)
    ctx->pc = 0x10aedcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x256358u));
    // 0x10aee0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x10aee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aee4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x10aee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aee8: 0xc04063c  jal         func_1018F0
    ctx->pc = 0x10AEE8u;
    SET_GPR_U32(ctx, 31, 0x10AEF0u);
    ctx->pc = 0x10AEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AEE8u;
    // 0x10aeec: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1018F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1018F0u, 0x10AEE8u, 0x10AEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AEF0u;
label_10aef0:
    // 0x10aef0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10aef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10aef4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10aef4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10aef8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10aef8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10aefc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10aefcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10af00: 0x3e00008  jr          $ra
    ctx->pc = 0x10AF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AF00u;
        // 0x10af04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AF08u;
label_10af08:
    // 0x10af08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10af08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10af0c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10af0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10af10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10af10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10af14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10af14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10af18: 0xc042b5e  jal         func_10AD78
    ctx->pc = 0x10AF18u;
    SET_GPR_U32(ctx, 31, 0x10AF20u);
    ctx->pc = 0x10AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AF18u;
    // 0x10af1c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD78u, 0x10AF18u, 0x10AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AF20u;
label_10af20:
    // 0x10af20: 0xc042ba4  jal         func_10AE90
    ctx->pc = 0x10AF20u;
    SET_GPR_U32(ctx, 31, 0x10AF28u);
    ctx->pc = 0x10AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AF20u;
    // 0x10af24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AE90u;
    goto label_10ae90;
    ctx->pc = 0x10AF28u;
label_10af28:
    // 0x10af28: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10af28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10af2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10af2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10af30: 0x8c466358  lw          $a2, 0x6358($v0)
    ctx->pc = 0x10af30u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x256358u));
    // 0x10af34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10af34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10af38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10af38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10af3c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10af3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10af40: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x10af40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x10af44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10af44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10af48: 0x8040638  j           func_1018E0
    ctx->pc = 0x10AF48u;
    ctx->pc = 0x10AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AF48u;
    // 0x10af4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1018E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1018E0u, 0x10AF48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10AF50u;
}
