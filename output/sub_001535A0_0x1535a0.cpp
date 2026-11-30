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

// Function: sub_001535A0
// Address: 0x1535a0 - 0x153650
void sub_001535A0_0x1535a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001535A0_0x1535a0");
#endif

    switch (ctx->pc) {
        case 0x1535b8u: goto label_1535b8;
        case 0x1535c4u: goto label_1535c4;
        case 0x1535d4u: goto label_1535d4;
        case 0x1535dcu: goto label_1535dc;
        case 0x1535f8u: goto label_1535f8;
        case 0x153610u: goto label_153610;
        case 0x15361cu: goto label_15361c;
        case 0x153630u: goto label_153630;
        default: break;
    }

    ctx->pc = 0x1535a0u;

    // 0x1535a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1535a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1535a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1535a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1535a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1535a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1535ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1535acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1535b0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1535B0u;
    SET_GPR_U32(ctx, 31, 0x1535B8u);
    ctx->pc = 0x1535B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1535B0u;
    // 0x1535b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1535B0u, 0x1535B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535B8u;
label_1535b8:
    // 0x1535b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1535b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1535bc: 0xc047600  jal         func_11D800
    ctx->pc = 0x1535BCu;
    SET_GPR_U32(ctx, 31, 0x1535C4u);
    ctx->pc = 0x1535C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1535BCu;
    // 0x1535c0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1535BCu, 0x1535C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535C4u;
label_1535c4:
    // 0x1535c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1535c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1535c8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1535c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1535cc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1535CCu;
    SET_GPR_U32(ctx, 31, 0x1535D4u);
    ctx->pc = 0x1535D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1535CCu;
    // 0x1535d0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1535CCu, 0x1535D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535D4u;
label_1535d4:
    // 0x1535d4: 0xc046650  jal         func_119940
    ctx->pc = 0x1535D4u;
    SET_GPR_U32(ctx, 31, 0x1535DCu);
    ctx->pc = 0x1535D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1535D4u;
    // 0x1535d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1535D4u, 0x1535DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535DCu;
label_1535dc:
    // 0x1535dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1535dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1535e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1535e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1535e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1535e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1535e8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1535e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1535ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1535ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1535f0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1535F0u;
    SET_GPR_U32(ctx, 31, 0x1535F8u);
    ctx->pc = 0x1535F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1535F0u;
    // 0x1535f4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1535F0u, 0x1535F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1535F8u;
label_1535f8:
    // 0x1535f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1535f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1535fc: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1535fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x153600: 0x26260218  addiu       $a2, $s1, 0x218
    ctx->pc = 0x153600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x153604: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x153604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x153608: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x153608u;
    SET_GPR_U32(ctx, 31, 0x153610u);
    ctx->pc = 0x15360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153608u;
    // 0x15360c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x153608u, 0x153610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153610u;
label_153610:
    // 0x153610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x153610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153614: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x153614u;
    SET_GPR_U32(ctx, 31, 0x15361Cu);
    ctx->pc = 0x153618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153614u;
    // 0x153618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x153614u, 0x15361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15361Cu;
label_15361c:
    // 0x15361c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x15361cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x153620: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x153620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x153624: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x153624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153628: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x153628u;
    SET_GPR_U32(ctx, 31, 0x153630u);
    ctx->pc = 0x15362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153628u;
    // 0x15362c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x153628u, 0x153630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153630u;
label_153630:
    // 0x153630: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x153630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153634: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x153634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x153638: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x153638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15363c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15363cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153640: 0x3e00008  jr          $ra
    ctx->pc = 0x153640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153640u;
        // 0x153644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153648u;
    // 0x153648: 0x0  nop
    ctx->pc = 0x153648u;
    // NOP
    // 0x15364c: 0x0  nop
    ctx->pc = 0x15364cu;
    // NOP
    ctx->pc = 0x153650u;
}
