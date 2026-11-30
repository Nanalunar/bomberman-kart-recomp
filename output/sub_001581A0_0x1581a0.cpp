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

// Function: sub_001581A0
// Address: 0x1581a0 - 0x158250
void sub_001581A0_0x1581a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001581A0_0x1581a0");
#endif

    switch (ctx->pc) {
        case 0x1581b8u: goto label_1581b8;
        case 0x1581c4u: goto label_1581c4;
        case 0x1581d4u: goto label_1581d4;
        case 0x1581dcu: goto label_1581dc;
        case 0x1581f8u: goto label_1581f8;
        case 0x158210u: goto label_158210;
        case 0x15821cu: goto label_15821c;
        case 0x158230u: goto label_158230;
        default: break;
    }

    ctx->pc = 0x1581a0u;

    // 0x1581a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1581a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1581a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1581a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1581a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1581a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1581ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1581acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581b0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1581B0u;
    SET_GPR_U32(ctx, 31, 0x1581B8u);
    ctx->pc = 0x1581B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1581B0u;
    // 0x1581b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1581B0u, 0x1581B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1581B8u;
label_1581b8:
    // 0x1581b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1581b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581bc: 0xc047600  jal         func_11D800
    ctx->pc = 0x1581BCu;
    SET_GPR_U32(ctx, 31, 0x1581C4u);
    ctx->pc = 0x1581C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1581BCu;
    // 0x1581c0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1581BCu, 0x1581C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1581C4u;
label_1581c4:
    // 0x1581c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1581c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581c8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1581c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1581cc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1581CCu;
    SET_GPR_U32(ctx, 31, 0x1581D4u);
    ctx->pc = 0x1581D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1581CCu;
    // 0x1581d0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1581CCu, 0x1581D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1581D4u;
label_1581d4:
    // 0x1581d4: 0xc046650  jal         func_119940
    ctx->pc = 0x1581D4u;
    SET_GPR_U32(ctx, 31, 0x1581DCu);
    ctx->pc = 0x1581D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1581D4u;
    // 0x1581d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1581D4u, 0x1581DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1581DCu;
label_1581dc:
    // 0x1581dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1581dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1581e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1581e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1581e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1581e8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1581e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1581ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1581ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1581f0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1581F0u;
    SET_GPR_U32(ctx, 31, 0x1581F8u);
    ctx->pc = 0x1581F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1581F0u;
    // 0x1581f4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1581F0u, 0x1581F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1581F8u;
label_1581f8:
    // 0x1581f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1581f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1581fc: 0x26250614  addiu       $a1, $s1, 0x614
    ctx->pc = 0x1581fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1556));
    // 0x158200: 0x26261240  addiu       $a2, $s1, 0x1240
    ctx->pc = 0x158200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4672));
    // 0x158204: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x158204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x158208: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x158208u;
    SET_GPR_U32(ctx, 31, 0x158210u);
    ctx->pc = 0x15820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158208u;
    // 0x15820c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x158208u, 0x158210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158210u;
label_158210:
    // 0x158210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x158210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158214: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x158214u;
    SET_GPR_U32(ctx, 31, 0x15821Cu);
    ctx->pc = 0x158218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158214u;
    // 0x158218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x158214u, 0x15821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15821Cu;
label_15821c:
    // 0x15821c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x15821cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x158220: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x158220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x158224: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x158224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158228: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x158228u;
    SET_GPR_U32(ctx, 31, 0x158230u);
    ctx->pc = 0x15822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158228u;
    // 0x15822c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x158228u, 0x158230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158230u;
label_158230:
    // 0x158230: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158234: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x158234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x158238: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x158238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15823c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15823cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158240: 0x3e00008  jr          $ra
    ctx->pc = 0x158240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158240u;
        // 0x158244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158248u;
    // 0x158248: 0x0  nop
    ctx->pc = 0x158248u;
    // NOP
    // 0x15824c: 0x0  nop
    ctx->pc = 0x15824cu;
    // NOP
    ctx->pc = 0x158250u;
}
