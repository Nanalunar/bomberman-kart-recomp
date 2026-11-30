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

// Function: sub_00193BD0
// Address: 0x193bd0 - 0x193c20
void sub_00193BD0_0x193bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193BD0_0x193bd0");
#endif

    switch (ctx->pc) {
        case 0x193bf4u: goto label_193bf4;
        case 0x193bfcu: goto label_193bfc;
        case 0x193c0cu: goto label_193c0c;
        default: break;
    }

    ctx->pc = 0x193bd0u;

    // 0x193bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x193bd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x193bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x193bd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193bdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x193bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x193be0: 0x938382a0  lbu         $v1, -0x7D60($gp)
    ctx->pc = 0x193be0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x193be4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x193BE4u;
    {
        const bool branch_taken_0x193be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x193BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BE4u;
        // 0x193be8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193be4) {
            ctx->pc = 0x193BF4u;
            goto label_193bf4;
        }
    }
    ctx->pc = 0x193BECu;
    // 0x193bec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x193BECu;
    {
        const bool branch_taken_0x193bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BECu;
        // 0x193bf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193bec) {
            ctx->pc = 0x193C10u;
            goto label_193c10;
        }
    }
    ctx->pc = 0x193BF4u;
label_193bf4:
    // 0x193bf4: 0xc0673fc  jal         func_19CFF0
    ctx->pc = 0x193BF4u;
    SET_GPR_U32(ctx, 31, 0x193BFCu);
    ctx->pc = 0x193BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193BF4u;
    // 0x193bf8: 0x2605142c  addiu       $a1, $s0, 0x142C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CFF0u, 0x193BF4u, 0x193BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193BFCu;
label_193bfc:
    // 0x193bfc: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x193bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x193c00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x193c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193c04: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x193C04u;
    SET_GPR_U32(ctx, 31, 0x193C0Cu);
    ctx->pc = 0x193C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C04u;
    // 0x193c08: 0x24843c20  addiu       $a0, $a0, 0x3C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x193C04u, 0x193C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C0Cu;
label_193c0c:
    // 0x193c0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193c10:
    // 0x193c10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193c14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x193c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193c18: 0x3e00008  jr          $ra
    ctx->pc = 0x193C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C18u;
        // 0x193c1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193C20u;
}
