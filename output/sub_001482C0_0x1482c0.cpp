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

// Function: sub_001482C0
// Address: 0x1482c0 - 0x148370
void sub_001482C0_0x1482c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001482C0_0x1482c0");
#endif

    switch (ctx->pc) {
        case 0x1482d8u: goto label_1482d8;
        case 0x1482e4u: goto label_1482e4;
        case 0x1482f4u: goto label_1482f4;
        case 0x1482fcu: goto label_1482fc;
        case 0x148318u: goto label_148318;
        case 0x148330u: goto label_148330;
        case 0x14833cu: goto label_14833c;
        case 0x148350u: goto label_148350;
        default: break;
    }

    ctx->pc = 0x1482c0u;

    // 0x1482c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1482c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1482c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1482c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1482c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1482c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1482cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1482ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482d0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1482D0u;
    SET_GPR_U32(ctx, 31, 0x1482D8u);
    ctx->pc = 0x1482D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1482D0u;
    // 0x1482d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1482D0u, 0x1482D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482D8u;
label_1482d8:
    // 0x1482d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1482d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482dc: 0xc047600  jal         func_11D800
    ctx->pc = 0x1482DCu;
    SET_GPR_U32(ctx, 31, 0x1482E4u);
    ctx->pc = 0x1482E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1482DCu;
    // 0x1482e0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1482DCu, 0x1482E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482E4u;
label_1482e4:
    // 0x1482e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1482e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1482e8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1482e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1482ec: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1482ECu;
    SET_GPR_U32(ctx, 31, 0x1482F4u);
    ctx->pc = 0x1482F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1482ECu;
    // 0x1482f0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1482ECu, 0x1482F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482F4u;
label_1482f4:
    // 0x1482f4: 0xc046650  jal         func_119940
    ctx->pc = 0x1482F4u;
    SET_GPR_U32(ctx, 31, 0x1482FCu);
    ctx->pc = 0x1482F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1482F4u;
    // 0x1482f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1482F4u, 0x1482FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1482FCu;
label_1482fc:
    // 0x1482fc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1482fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x148300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x148300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x148304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148308: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x148308u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x14830c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14830cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x148310: 0xc047618  jal         func_11D860
    ctx->pc = 0x148310u;
    SET_GPR_U32(ctx, 31, 0x148318u);
    ctx->pc = 0x148314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148310u;
    // 0x148314: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x148310u, 0x148318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148318u;
label_148318:
    // 0x148318: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x148318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14831c: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x14831cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x148320: 0x2626083c  addiu       $a2, $s1, 0x83C
    ctx->pc = 0x148320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2108));
    // 0x148324: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x148324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148328: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x148328u;
    SET_GPR_U32(ctx, 31, 0x148330u);
    ctx->pc = 0x14832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148328u;
    // 0x14832c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x148328u, 0x148330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148330u;
label_148330:
    // 0x148330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x148330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148334: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x148334u;
    SET_GPR_U32(ctx, 31, 0x14833Cu);
    ctx->pc = 0x148338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148334u;
    // 0x148338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x148334u, 0x14833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14833Cu;
label_14833c:
    // 0x14833c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x14833cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x148340: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x148340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x148344: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x148344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148348: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x148348u;
    SET_GPR_U32(ctx, 31, 0x148350u);
    ctx->pc = 0x14834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148348u;
    // 0x14834c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x148348u, 0x148350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148350u;
label_148350:
    // 0x148350: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x148350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148354: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x148354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148358: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x148358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14835c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14835cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148360: 0x3e00008  jr          $ra
    ctx->pc = 0x148360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148360u;
        // 0x148364: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148368u;
    // 0x148368: 0x0  nop
    ctx->pc = 0x148368u;
    // NOP
    // 0x14836c: 0x0  nop
    ctx->pc = 0x14836cu;
    // NOP
    ctx->pc = 0x148370u;
}
