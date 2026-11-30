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

// Function: sub_001CB6C0
// Address: 0x1cb6c0 - 0x1cb770
void sub_001CB6C0_0x1cb6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB6C0_0x1cb6c0");
#endif

    switch (ctx->pc) {
        case 0x1cb6d8u: goto label_1cb6d8;
        case 0x1cb6e4u: goto label_1cb6e4;
        case 0x1cb6f4u: goto label_1cb6f4;
        case 0x1cb6fcu: goto label_1cb6fc;
        case 0x1cb718u: goto label_1cb718;
        case 0x1cb730u: goto label_1cb730;
        case 0x1cb73cu: goto label_1cb73c;
        case 0x1cb750u: goto label_1cb750;
        default: break;
    }

    ctx->pc = 0x1cb6c0u;

    // 0x1cb6c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cb6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cb6c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1cb6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1cb6c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb6cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1cb6ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6d0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1CB6D0u;
    SET_GPR_U32(ctx, 31, 0x1CB6D8u);
    ctx->pc = 0x1CB6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB6D0u;
    // 0x1cb6d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1CB6D0u, 0x1CB6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6D8u;
label_1cb6d8:
    // 0x1cb6d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6dc: 0xc047600  jal         func_11D800
    ctx->pc = 0x1CB6DCu;
    SET_GPR_U32(ctx, 31, 0x1CB6E4u);
    ctx->pc = 0x1CB6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB6DCu;
    // 0x1cb6e0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1CB6DCu, 0x1CB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6E4u;
label_1cb6e4:
    // 0x1cb6e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6e8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1cb6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1cb6ec: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1CB6ECu;
    SET_GPR_U32(ctx, 31, 0x1CB6F4u);
    ctx->pc = 0x1CB6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB6ECu;
    // 0x1cb6f0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1CB6ECu, 0x1CB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6F4u;
label_1cb6f4:
    // 0x1cb6f4: 0xc046650  jal         func_119940
    ctx->pc = 0x1CB6F4u;
    SET_GPR_U32(ctx, 31, 0x1CB6FCu);
    ctx->pc = 0x1CB6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB6F4u;
    // 0x1cb6f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1CB6F4u, 0x1CB6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6FCu;
label_1cb6fc:
    // 0x1cb6fc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1cb6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cb700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cb700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb708: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1cb708u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1cb70c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1cb70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cb710: 0xc047618  jal         func_11D860
    ctx->pc = 0x1CB710u;
    SET_GPR_U32(ctx, 31, 0x1CB718u);
    ctx->pc = 0x1CB714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB710u;
    // 0x1cb714: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1CB710u, 0x1CB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB718u;
label_1cb718:
    // 0x1cb718: 0x8e2518e4  lw          $a1, 0x18E4($s1)
    ctx->pc = 0x1cb718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6372)));
    // 0x1cb71c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cb71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb720: 0x8e2818e8  lw          $t0, 0x18E8($s1)
    ctx->pc = 0x1cb720u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6376)));
    // 0x1cb724: 0x262618ec  addiu       $a2, $s1, 0x18EC
    ctx->pc = 0x1cb724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 6380));
    // 0x1cb728: 0xc050d50  jal         func_143540
    ctx->pc = 0x1CB728u;
    SET_GPR_U32(ctx, 31, 0x1CB730u);
    ctx->pc = 0x1CB72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB728u;
    // 0x1cb72c: 0x26271f04  addiu       $a3, $s1, 0x1F04 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 7940));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1CB728u, 0x1CB730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB730u;
label_1cb730:
    // 0x1cb730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb734: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1CB734u;
    SET_GPR_U32(ctx, 31, 0x1CB73Cu);
    ctx->pc = 0x1CB738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB734u;
    // 0x1cb738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1CB734u, 0x1CB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB73Cu;
label_1cb73c:
    // 0x1cb73c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1cb73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1cb740: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1cb740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cb744: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1cb744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb748: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1CB748u;
    SET_GPR_U32(ctx, 31, 0x1CB750u);
    ctx->pc = 0x1CB74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB748u;
    // 0x1cb74c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1CB748u, 0x1CB750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB750u;
label_1cb750:
    // 0x1cb750: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cb750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb754: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1cb754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb758: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cb758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb75c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb75cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb760: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB760u;
        // 0x1cb764: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB768u;
    // 0x1cb768: 0x0  nop
    ctx->pc = 0x1cb768u;
    // NOP
    // 0x1cb76c: 0x0  nop
    ctx->pc = 0x1cb76cu;
    // NOP
    ctx->pc = 0x1cb770u;
}
