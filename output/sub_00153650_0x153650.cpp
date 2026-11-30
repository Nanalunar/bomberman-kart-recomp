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

// Function: sub_00153650
// Address: 0x153650 - 0x153700
void sub_00153650_0x153650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153650_0x153650");
#endif

    switch (ctx->pc) {
        case 0x153668u: goto label_153668;
        case 0x153674u: goto label_153674;
        case 0x153684u: goto label_153684;
        case 0x15368cu: goto label_15368c;
        case 0x1536a8u: goto label_1536a8;
        case 0x1536c0u: goto label_1536c0;
        case 0x1536ccu: goto label_1536cc;
        case 0x1536e0u: goto label_1536e0;
        default: break;
    }

    ctx->pc = 0x153650u;

    // 0x153650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x153650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x153654: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x153654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x153658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x153658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15365c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15365cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153660: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x153660u;
    SET_GPR_U32(ctx, 31, 0x153668u);
    ctx->pc = 0x153664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153660u;
    // 0x153664: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x153660u, 0x153668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153668u;
label_153668:
    // 0x153668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x153668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15366c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15366Cu;
    SET_GPR_U32(ctx, 31, 0x153674u);
    ctx->pc = 0x153670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15366Cu;
    // 0x153670: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15366Cu, 0x153674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153674u;
label_153674:
    // 0x153674: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x153674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153678: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x153678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x15367c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x15367Cu;
    SET_GPR_U32(ctx, 31, 0x153684u);
    ctx->pc = 0x153680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15367Cu;
    // 0x153680: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x15367Cu, 0x153684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153684u;
label_153684:
    // 0x153684: 0xc046650  jal         func_119940
    ctx->pc = 0x153684u;
    SET_GPR_U32(ctx, 31, 0x15368Cu);
    ctx->pc = 0x153688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153684u;
    // 0x153688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x153684u, 0x15368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15368Cu;
label_15368c:
    // 0x15368c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x15368cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x153690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x153694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153698: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x153698u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x15369c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x15369cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1536a0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1536A0u;
    SET_GPR_U32(ctx, 31, 0x1536A8u);
    ctx->pc = 0x1536A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1536A0u;
    // 0x1536a4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1536A0u, 0x1536A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1536A8u;
label_1536a8:
    // 0x1536a8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1536a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1536ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1536acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1536b0: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x1536b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1536b4: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x1536b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1536b8: 0xc050d50  jal         func_143540
    ctx->pc = 0x1536B8u;
    SET_GPR_U32(ctx, 31, 0x1536C0u);
    ctx->pc = 0x1536BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1536B8u;
    // 0x1536bc: 0x26270198  addiu       $a3, $s1, 0x198 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1536B8u, 0x1536C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1536C0u;
label_1536c0:
    // 0x1536c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1536c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1536c4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1536C4u;
    SET_GPR_U32(ctx, 31, 0x1536CCu);
    ctx->pc = 0x1536C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1536C4u;
    // 0x1536c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1536C4u, 0x1536CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1536CCu;
label_1536cc:
    // 0x1536cc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1536ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1536d0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1536d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1536d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1536d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1536d8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1536D8u;
    SET_GPR_U32(ctx, 31, 0x1536E0u);
    ctx->pc = 0x1536DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1536D8u;
    // 0x1536dc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1536D8u, 0x1536E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1536E0u;
label_1536e0:
    // 0x1536e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1536e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1536e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1536e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1536e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1536e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1536ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1536ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1536f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1536F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1536F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1536F0u;
        // 0x1536f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1536F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1536F8u;
    // 0x1536f8: 0x0  nop
    ctx->pc = 0x1536f8u;
    // NOP
    // 0x1536fc: 0x0  nop
    ctx->pc = 0x1536fcu;
    // NOP
    ctx->pc = 0x153700u;
}
