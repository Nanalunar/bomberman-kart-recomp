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

// Function: sub_001E7CA0
// Address: 0x1e7ca0 - 0x1e7d80
void sub_001E7CA0_0x1e7ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7CA0_0x1e7ca0");
#endif

    switch (ctx->pc) {
        case 0x1e7cb8u: goto label_1e7cb8;
        case 0x1e7cc4u: goto label_1e7cc4;
        case 0x1e7cd4u: goto label_1e7cd4;
        case 0x1e7cdcu: goto label_1e7cdc;
        case 0x1e7cf8u: goto label_1e7cf8;
        case 0x1e7d10u: goto label_1e7d10;
        case 0x1e7d1cu: goto label_1e7d1c;
        case 0x1e7d44u: goto label_1e7d44;
        case 0x1e7d4cu: goto label_1e7d4c;
        case 0x1e7d5cu: goto label_1e7d5c;
        default: break;
    }

    ctx->pc = 0x1e7ca0u;

    // 0x1e7ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e7ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e7ca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e7ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e7ca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7cac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7cb0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1E7CB0u;
    SET_GPR_U32(ctx, 31, 0x1E7CB8u);
    ctx->pc = 0x1E7CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7CB0u;
    // 0x1e7cb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1E7CB0u, 0x1E7CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7CB8u;
label_1e7cb8:
    // 0x1e7cb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e7cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7cbc: 0xc047600  jal         func_11D800
    ctx->pc = 0x1E7CBCu;
    SET_GPR_U32(ctx, 31, 0x1E7CC4u);
    ctx->pc = 0x1E7CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7CBCu;
    // 0x1e7cc0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1E7CBCu, 0x1E7CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7CC4u;
label_1e7cc4:
    // 0x1e7cc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e7cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7cc8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1e7cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1e7ccc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1E7CCCu;
    SET_GPR_U32(ctx, 31, 0x1E7CD4u);
    ctx->pc = 0x1E7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7CCCu;
    // 0x1e7cd0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1E7CCCu, 0x1E7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7CD4u;
label_1e7cd4:
    // 0x1e7cd4: 0xc046650  jal         func_119940
    ctx->pc = 0x1E7CD4u;
    SET_GPR_U32(ctx, 31, 0x1E7CDCu);
    ctx->pc = 0x1E7CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7CD4u;
    // 0x1e7cd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1E7CD4u, 0x1E7CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7CDCu;
label_1e7cdc:
    // 0x1e7cdc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1e7cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e7ce0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e7ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7ce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e7ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7ce8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e7ce8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e7cec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e7cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e7cf0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1E7CF0u;
    SET_GPR_U32(ctx, 31, 0x1E7CF8u);
    ctx->pc = 0x1E7CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7CF0u;
    // 0x1e7cf4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1E7CF0u, 0x1E7CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7CF8u;
label_1e7cf8:
    // 0x1e7cf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e7cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7cfc: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x1e7cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1e7d00: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x1e7d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1e7d04: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1e7d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e7d08: 0xc050b84  jal         func_142E10
    ctx->pc = 0x1E7D08u;
    SET_GPR_U32(ctx, 31, 0x1E7D10u);
    ctx->pc = 0x1E7D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D08u;
    // 0x1e7d0c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x1E7D08u, 0x1E7D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D10u;
label_1e7d10:
    // 0x1e7d10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e7d10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d14: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1E7D14u;
    SET_GPR_U32(ctx, 31, 0x1E7D1Cu);
    ctx->pc = 0x1E7D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D14u;
    // 0x1e7d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1E7D14u, 0x1E7D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D1Cu;
label_1e7d1c:
    // 0x1e7d1c: 0x8e030700  lw          $v1, 0x700($s0)
    ctx->pc = 0x1e7d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1792)));
    // 0x1e7d20: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E7D20u;
    {
        const bool branch_taken_0x1e7d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D20u;
        // 0x1e7d24: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d20) {
            ctx->pc = 0x1E7D4Cu;
            goto label_1e7d4c;
        }
    }
    ctx->pc = 0x1E7D28u;
    // 0x1e7d28: 0x8e0306f8  lw          $v1, 0x6F8($s0)
    ctx->pc = 0x1e7d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1784)));
    // 0x1e7d2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e7d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e7d30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d34: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1e7d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7d38: 0x24620016  addiu       $v0, $v1, 0x16
    ctx->pc = 0x1e7d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 22));
    // 0x1e7d3c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1E7D3Cu;
    SET_GPR_U32(ctx, 31, 0x1E7D44u);
    ctx->pc = 0x1E7D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D3Cu;
    // 0x1e7d40: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1E7D3Cu, 0x1E7D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D44u;
label_1e7d44:
    // 0x1e7d44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7D44u;
    {
        const bool branch_taken_0x1e7d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D44u;
        // 0x1e7d48: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7d44) {
            ctx->pc = 0x1E7D60u;
            goto label_1e7d60;
        }
    }
    ctx->pc = 0x1E7D4Cu;
label_1e7d4c:
    // 0x1e7d4c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1e7d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7d50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e7d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7d54: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1E7D54u;
    SET_GPR_U32(ctx, 31, 0x1E7D5Cu);
    ctx->pc = 0x1E7D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7D54u;
    // 0x1e7d58: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1E7D54u, 0x1E7D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7D5Cu;
label_1e7d5c:
    // 0x1e7d5c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e7d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e7d60:
    // 0x1e7d60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e7d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7d64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7d68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7D6Cu;
        // 0x1e7d70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7D74u;
    // 0x1e7d74: 0x0  nop
    ctx->pc = 0x1e7d74u;
    // NOP
    // 0x1e7d78: 0x0  nop
    ctx->pc = 0x1e7d78u;
    // NOP
    // 0x1e7d7c: 0x0  nop
    ctx->pc = 0x1e7d7cu;
    // NOP
    ctx->pc = 0x1e7d80u;
}
