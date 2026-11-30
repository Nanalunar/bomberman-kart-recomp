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

// Function: sub_00201960
// Address: 0x201960 - 0x201a10
void sub_00201960_0x201960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201960_0x201960");
#endif

    switch (ctx->pc) {
        case 0x201978u: goto label_201978;
        case 0x201984u: goto label_201984;
        case 0x201994u: goto label_201994;
        case 0x20199cu: goto label_20199c;
        case 0x2019b8u: goto label_2019b8;
        case 0x2019d8u: goto label_2019d8;
        case 0x2019e4u: goto label_2019e4;
        case 0x2019f8u: goto label_2019f8;
        default: break;
    }

    ctx->pc = 0x201960u;

    // 0x201960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x201964: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x201964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x201968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x201968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20196c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x20196cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201970: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x201970u;
    SET_GPR_U32(ctx, 31, 0x201978u);
    ctx->pc = 0x201974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201970u;
    // 0x201974: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x201970u, 0x201978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201978u;
label_201978:
    // 0x201978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20197c: 0xc047600  jal         func_11D800
    ctx->pc = 0x20197Cu;
    SET_GPR_U32(ctx, 31, 0x201984u);
    ctx->pc = 0x201980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20197Cu;
    // 0x201980: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x20197Cu, 0x201984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201984u;
label_201984:
    // 0x201984: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x201984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201988: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x201988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x20198c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x20198Cu;
    SET_GPR_U32(ctx, 31, 0x201994u);
    ctx->pc = 0x201990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20198Cu;
    // 0x201990: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x20198Cu, 0x201994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201994u;
label_201994:
    // 0x201994: 0xc046650  jal         func_119940
    ctx->pc = 0x201994u;
    SET_GPR_U32(ctx, 31, 0x20199Cu);
    ctx->pc = 0x201998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201994u;
    // 0x201998: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x201994u, 0x20199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20199Cu;
label_20199c:
    // 0x20199c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x20199cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2019a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2019a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2019a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2019a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2019a8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2019a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2019ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2019acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2019b0: 0xc047618  jal         func_11D860
    ctx->pc = 0x2019B0u;
    SET_GPR_U32(ctx, 31, 0x2019B8u);
    ctx->pc = 0x2019B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2019B0u;
    // 0x2019b4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x2019B0u, 0x2019B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2019B8u;
label_2019b8:
    // 0x2019b8: 0x8e2812e4  lw          $t0, 0x12E4($s1)
    ctx->pc = 0x2019b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4836)));
    // 0x2019bc: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2019BCu;
    {
        const bool branch_taken_0x2019bc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x2019C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2019BCu;
        // 0x2019c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2019bc) {
            ctx->pc = 0x2019DCu;
            goto label_2019dc;
        }
    }
    ctx->pc = 0x2019C4u;
    // 0x2019c4: 0x8e251038  lw          $a1, 0x1038($s1)
    ctx->pc = 0x2019c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4152)));
    // 0x2019c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2019c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2019cc: 0x262610a4  addiu       $a2, $s1, 0x10A4
    ctx->pc = 0x2019ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4260));
    // 0x2019d0: 0xc050d50  jal         func_143540
    ctx->pc = 0x2019D0u;
    SET_GPR_U32(ctx, 31, 0x2019D8u);
    ctx->pc = 0x2019D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2019D0u;
    // 0x2019d4: 0x26271224  addiu       $a3, $s1, 0x1224 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x2019D0u, 0x2019D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2019D8u;
label_2019d8:
    // 0x2019d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2019d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2019dc:
    // 0x2019dc: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x2019DCu;
    SET_GPR_U32(ctx, 31, 0x2019E4u);
    ctx->pc = 0x2019E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2019DCu;
    // 0x2019e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x2019DCu, 0x2019E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2019E4u;
label_2019e4:
    // 0x2019e4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2019e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2019e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2019e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2019ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2019ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2019f0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x2019F0u;
    SET_GPR_U32(ctx, 31, 0x2019F8u);
    ctx->pc = 0x2019F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2019F0u;
    // 0x2019f4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x2019F0u, 0x2019F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2019F8u;
label_2019f8:
    // 0x2019f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2019f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2019fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2019fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201a00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x201a00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201a04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201a08: 0x3e00008  jr          $ra
    ctx->pc = 0x201A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A08u;
        // 0x201a0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201A10u;
}
