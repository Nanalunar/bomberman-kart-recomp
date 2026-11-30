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

// Function: sub_00100A98
// Address: 0x100a98 - 0x100b20
void sub_00100A98_0x100a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100A98_0x100a98");
#endif

    switch (ctx->pc) {
        case 0x100ad8u: goto label_100ad8;
        case 0x100ae8u: goto label_100ae8;
        case 0x100af0u: goto label_100af0;
        default: break;
    }

    ctx->pc = 0x100a98u;

    // 0x100a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x100a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x100a9c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x100a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x100aa0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x100aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x100aa4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x100aa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100aa8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x100aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100aac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x100aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100ab0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x100ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x100ab4: 0x3c100100  lui         $s0, 0x100
    ctx->pc = 0x100ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)256 << 16));
    // 0x100ab8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x100ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x100abc: 0xc6800b  movn        $s0, $a2, $a2
    ctx->pc = 0x100abcu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x100ac0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x100ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x100ac4: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x100ac4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x100ac8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x100AC8u;
    {
        const bool branch_taken_0x100ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x100ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100AC8u;
        // 0x100acc: 0x3c130027  lui         $s3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100ac8) {
            ctx->pc = 0x100B00u;
            goto label_100b00;
        }
    }
    ctx->pc = 0x100AD0u;
    // 0x100ad0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x100ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x100ad4: 0x0  nop
    ctx->pc = 0x100ad4u;
    // NOP
label_100ad8:
    // 0x100ad8: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x100AD8u;
    {
        const bool branch_taken_0x100ad8 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x100ad8) {
            ctx->pc = 0x100AF0u;
            goto label_100af0;
        }
    }
    ctx->pc = 0x100AE0u;
    // 0x100ae0: 0xc040f50  jal         func_103D40
    ctx->pc = 0x100AE0u;
    SET_GPR_U32(ctx, 31, 0x100AE8u);
    ctx->pc = 0x100AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100AE0u;
    // 0x100ae4: 0x26641248  addiu       $a0, $s3, 0x1248 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D40u, 0x100AE0u, 0x100AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100AE8u;
label_100ae8:
    // 0x100ae8: 0xc040470  jal         func_1011C0
    ctx->pc = 0x100AE8u;
    SET_GPR_U32(ctx, 31, 0x100AF0u);
    ctx->pc = 0x100AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100AE8u;
    // 0x100aec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011C0u, 0x100AE8u, 0x100AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100AF0u;
label_100af0:
    // 0x100af0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x100af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x100af4: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x100af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x100af8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x100AF8u;
    {
        const bool branch_taken_0x100af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x100AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100AF8u;
        // 0x100afc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100af8) {
            ctx->pc = 0x100AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100ad8;
        }
    }
    ctx->pc = 0x100B00u;
label_100b00:
    // 0x100b00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x100b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x100b04: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x100b04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x100b08: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x100b08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x100b0c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x100b0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x100b10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100b10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100b14: 0x3e00008  jr          $ra
    ctx->pc = 0x100B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100B14u;
        // 0x100b18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100B1Cu;
    // 0x100b1c: 0x0  nop
    ctx->pc = 0x100b1cu;
    // NOP
    ctx->pc = 0x100b20u;
}
