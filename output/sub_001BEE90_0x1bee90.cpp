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

// Function: sub_001BEE90
// Address: 0x1bee90 - 0x1bef20
void sub_001BEE90_0x1bee90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEE90_0x1bee90");
#endif

    switch (ctx->pc) {
        case 0x1beed4u: goto label_1beed4;
        case 0x1bef08u: goto label_1bef08;
        default: break;
    }

    ctx->pc = 0x1bee90u;

    // 0x1bee90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bee90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bee94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bee94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bee98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bee9c: 0x8ca20130  lw          $v0, 0x130($a1)
    ctx->pc = 0x1bee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 304)));
    // 0x1beea0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1beea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1beea4: 0xaca20130  sw          $v0, 0x130($a1)
    ctx->pc = 0x1beea4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 304), GPR_U32(ctx, 2));
    // 0x1beea8: 0x8ca20130  lw          $v0, 0x130($a1)
    ctx->pc = 0x1beea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 304)));
    // 0x1beeac: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x1beeacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1beeb0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BEEB0u;
    {
        const bool branch_taken_0x1beeb0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEEB0u;
        // 0x1beeb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1beeb0) {
            ctx->pc = 0x1BEEBCu;
            goto label_1beebc;
        }
    }
    ctx->pc = 0x1BEEB8u;
    // 0x1beeb8: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x1beeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
label_1beebc:
    // 0x1beebc: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1beebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1beec0: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1beec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1beec4: 0x2484dd60  addiu       $a0, $a0, -0x22A0
    ctx->pc = 0x1beec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958432));
    // 0x1beec8: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1beec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
    // 0x1beecc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BEECCu;
    SET_GPR_U32(ctx, 31, 0x1BEED4u);
    ctx->pc = 0x1BEED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEECCu;
    // 0x1beed0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BEECCu, 0x1BEED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEED4u;
label_1beed4:
    // 0x1beed4: 0x8e080138  lw          $t0, 0x138($s0)
    ctx->pc = 0x1beed4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x1beed8: 0x2404fef8  addiu       $a0, $zero, -0x108
    ctx->pc = 0x1beed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967032));
    // 0x1beedc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1beedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beee0: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1beee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1beee4: 0x24090800  addiu       $t1, $zero, 0x800
    ctx->pc = 0x1beee4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1beee8: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1beee8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1beeec: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1beeecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1beef0: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1beef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1beef4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1beef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1beef8: 0x8c420d4c  lw          $v0, 0xD4C($v0)
    ctx->pc = 0x1beef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3404)));
    // 0x1beefc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1beefcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1bef00: 0xc069798  jal         func_1A5E60
    ctx->pc = 0x1BEF00u;
    SET_GPR_U32(ctx, 31, 0x1BEF08u);
    ctx->pc = 0x1BEF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEF00u;
    // 0x1bef04: 0x22823  negu        $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E60u, 0x1BEF00u, 0x1BEF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEF08u;
label_1bef08:
    // 0x1bef08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bef08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bef0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bef0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bef10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bef10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bef14: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEF14u;
        // 0x1bef18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEF1Cu;
    // 0x1bef1c: 0x0  nop
    ctx->pc = 0x1bef1cu;
    // NOP
    ctx->pc = 0x1bef20u;
}
