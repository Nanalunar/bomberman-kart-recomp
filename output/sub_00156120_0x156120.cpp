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

// Function: sub_00156120
// Address: 0x156120 - 0x156200
void sub_00156120_0x156120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156120_0x156120");
#endif

    switch (ctx->pc) {
        case 0x156138u: goto label_156138;
        case 0x156144u: goto label_156144;
        case 0x156154u: goto label_156154;
        case 0x15615cu: goto label_15615c;
        case 0x156178u: goto label_156178;
        case 0x156190u: goto label_156190;
        case 0x1561a8u: goto label_1561a8;
        case 0x1561c0u: goto label_1561c0;
        case 0x1561ccu: goto label_1561cc;
        case 0x1561e0u: goto label_1561e0;
        default: break;
    }

    ctx->pc = 0x156120u;

    // 0x156120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x156120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x156124: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x156124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x156128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15612c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15612cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156130: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x156130u;
    SET_GPR_U32(ctx, 31, 0x156138u);
    ctx->pc = 0x156134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156130u;
    // 0x156134: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x156130u, 0x156138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156138u;
label_156138:
    // 0x156138: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15613c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15613Cu;
    SET_GPR_U32(ctx, 31, 0x156144u);
    ctx->pc = 0x156140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15613Cu;
    // 0x156140: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15613Cu, 0x156144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156144u;
label_156144:
    // 0x156144: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156148: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x156148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x15614c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x15614Cu;
    SET_GPR_U32(ctx, 31, 0x156154u);
    ctx->pc = 0x156150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15614Cu;
    // 0x156150: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x15614Cu, 0x156154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156154u;
label_156154:
    // 0x156154: 0xc046650  jal         func_119940
    ctx->pc = 0x156154u;
    SET_GPR_U32(ctx, 31, 0x15615Cu);
    ctx->pc = 0x156158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156154u;
    // 0x156158: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x156154u, 0x15615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15615Cu;
label_15615c:
    // 0x15615c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x15615cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x156160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x156160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156164: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x156164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156168: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x156168u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x15616c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x15616cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x156170: 0xc047618  jal         func_11D860
    ctx->pc = 0x156170u;
    SET_GPR_U32(ctx, 31, 0x156178u);
    ctx->pc = 0x156174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156170u;
    // 0x156174: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x156170u, 0x156178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156178u;
label_156178:
    // 0x156178: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x156178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15617c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15617cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156180: 0x262620cc  addiu       $a2, $s1, 0x20CC
    ctx->pc = 0x156180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8396));
    // 0x156184: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x156184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x156188: 0xc050c68  jal         func_1431A0
    ctx->pc = 0x156188u;
    SET_GPR_U32(ctx, 31, 0x156190u);
    ctx->pc = 0x15618Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156188u;
    // 0x15618c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431A0u, 0x156188u, 0x156190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156190u;
label_156190:
    // 0x156190: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x156190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x156194: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156198: 0x26260034  addiu       $a2, $s1, 0x34
    ctx->pc = 0x156198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x15619c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x15619cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1561a0: 0xc050b84  jal         func_142E10
    ctx->pc = 0x1561A0u;
    SET_GPR_U32(ctx, 31, 0x1561A8u);
    ctx->pc = 0x1561A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1561A0u;
    // 0x1561a4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x1561A0u, 0x1561A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1561A8u;
label_1561a8:
    // 0x1561a8: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x1561a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1561ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1561acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1561b0: 0x8e280018  lw          $t0, 0x18($s1)
    ctx->pc = 0x1561b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1561b4: 0x262620e4  addiu       $a2, $s1, 0x20E4
    ctx->pc = 0x1561b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8420));
    // 0x1561b8: 0xc050d50  jal         func_143540
    ctx->pc = 0x1561B8u;
    SET_GPR_U32(ctx, 31, 0x1561C0u);
    ctx->pc = 0x1561BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1561B8u;
    // 0x1561bc: 0x262723e4  addiu       $a3, $s1, 0x23E4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 9188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1561B8u, 0x1561C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1561C0u;
label_1561c0:
    // 0x1561c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1561c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1561c4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1561C4u;
    SET_GPR_U32(ctx, 31, 0x1561CCu);
    ctx->pc = 0x1561C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1561C4u;
    // 0x1561c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1561C4u, 0x1561CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1561CCu;
label_1561cc:
    // 0x1561cc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1561ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1561d0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1561d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1561d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1561d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1561d8: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1561D8u;
    SET_GPR_U32(ctx, 31, 0x1561E0u);
    ctx->pc = 0x1561DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1561D8u;
    // 0x1561dc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1561D8u, 0x1561E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1561E0u;
label_1561e0:
    // 0x1561e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1561e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1561e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1561e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1561e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1561e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1561ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1561ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1561f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1561F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1561F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1561F0u;
        // 0x1561f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1561F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1561F8u;
    // 0x1561f8: 0x0  nop
    ctx->pc = 0x1561f8u;
    // NOP
    // 0x1561fc: 0x0  nop
    ctx->pc = 0x1561fcu;
    // NOP
    ctx->pc = 0x156200u;
}
