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

// Function: sub_001FDC48
// Address: 0x1fdc48 - 0x1fdcc8
void sub_001FDC48_0x1fdc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDC48_0x1fdc48");
#endif

    switch (ctx->pc) {
        case 0x1fdc88u: goto label_1fdc88;
        case 0x1fdca8u: goto label_1fdca8;
        default: break;
    }

    ctx->pc = 0x1fdc48u;

    // 0x1fdc48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fdc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fdc4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fdc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fdc50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fdc50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fdc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fdc58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fdc58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fdc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fdc60: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fdc60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc64: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1fdc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1fdc68: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1fdc68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fdc6c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1fdc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1fdc70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDC70u;
    {
        const bool branch_taken_0x1fdc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC70u;
        // 0x1fdc74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc70) {
            ctx->pc = 0x1FDC88u;
            goto label_1fdc88;
        }
    }
    ctx->pc = 0x1FDC78u;
    // 0x1fdc78: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fdc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fdc7c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1fdc7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fdc80: 0xc07ed92  jal         func_1FB648
    ctx->pc = 0x1FDC80u;
    SET_GPR_U32(ctx, 31, 0x1FDC88u);
    ctx->pc = 0x1FDC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC80u;
    // 0x1fdc84: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB648u, 0x1FDC80u, 0x1FDC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC88u;
label_1fdc88:
    // 0x1fdc88: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1fdc88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fdc8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fdc8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc90: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x1fdc90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1fdc94: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1fdc94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc98: 0x3042efff  andi        $v0, $v0, 0xEFFF
    ctx->pc = 0x1fdc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
    // 0x1fdc9c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fdc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fdca0: 0xc080012  jal         func_200048
    ctx->pc = 0x1FDCA0u;
    SET_GPR_U32(ctx, 31, 0x1FDCA8u);
    ctx->pc = 0x1FDCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDCA0u;
    // 0x1fdca4: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200048u, 0x1FDCA0u, 0x1FDCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDCA8u;
label_1fdca8:
    // 0x1fdca8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fdca8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdcac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fdcacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fdcb0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1fdcb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1fdcb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fdcb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fdcb8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fdcb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdcbc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1fdcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fdcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCC0u;
        // 0x1fdcc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDCC8u;
}
