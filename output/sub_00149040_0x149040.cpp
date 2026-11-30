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

// Function: sub_00149040
// Address: 0x149040 - 0x1490e0
void sub_00149040_0x149040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149040_0x149040");
#endif

    switch (ctx->pc) {
        case 0x149058u: goto label_149058;
        case 0x149060u: goto label_149060;
        case 0x149068u: goto label_149068;
        case 0x149070u: goto label_149070;
        case 0x149078u: goto label_149078;
        case 0x149084u: goto label_149084;
        case 0x14908cu: goto label_14908c;
        case 0x1490acu: goto label_1490ac;
        case 0x1490b4u: goto label_1490b4;
        case 0x1490bcu: goto label_1490bc;
        case 0x1490c4u: goto label_1490c4;
        default: break;
    }

    ctx->pc = 0x149040u;

    // 0x149040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x149040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x149044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x149044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x149048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x149048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14904c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x14904cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x149050: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x149050u;
    SET_GPR_U32(ctx, 31, 0x149058u);
    ctx->pc = 0x149054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149050u;
    // 0x149054: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x149050u, 0x149058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149058u;
label_149058:
    // 0x149058: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x149058u;
    SET_GPR_U32(ctx, 31, 0x149060u);
    ctx->pc = 0x14905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149058u;
    // 0x14905c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x149058u, 0x149060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149060u;
label_149060:
    // 0x149060: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x149060u;
    SET_GPR_U32(ctx, 31, 0x149068u);
    ctx->pc = 0x149064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149060u;
    // 0x149064: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x149060u, 0x149068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149068u;
label_149068:
    // 0x149068: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x149068u;
    SET_GPR_U32(ctx, 31, 0x149070u);
    ctx->pc = 0x14906Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149068u;
    // 0x14906c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x149068u, 0x149070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149070u;
label_149070:
    // 0x149070: 0xc0500e0  jal         func_140380
    ctx->pc = 0x149070u;
    SET_GPR_U32(ctx, 31, 0x149078u);
    ctx->pc = 0x149074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149070u;
    // 0x149074: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x149070u, 0x149078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149078u;
label_149078:
    // 0x149078: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x149078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x14907c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x14907Cu;
    SET_GPR_U32(ctx, 31, 0x149084u);
    ctx->pc = 0x149080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14907Cu;
    // 0x149080: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x14907Cu, 0x149084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149084u;
label_149084:
    // 0x149084: 0xc051a90  jal         func_146A40
    ctx->pc = 0x149084u;
    SET_GPR_U32(ctx, 31, 0x14908Cu);
    ctx->pc = 0x149088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149084u;
    // 0x149088: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x149084u, 0x14908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14908Cu;
label_14908c:
    // 0x14908c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x14908cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x149090: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x149090u;
    {
        const bool branch_taken_0x149090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x149094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149090u;
        // 0x149094: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149090) {
            ctx->pc = 0x1490ACu;
            goto label_1490ac;
        }
    }
    ctx->pc = 0x149098u;
    // 0x149098: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x149098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14909c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14909Cu;
    {
        const bool branch_taken_0x14909c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14909c) {
            ctx->pc = 0x1490ACu;
            goto label_1490ac;
        }
    }
    ctx->pc = 0x1490A4u;
    // 0x1490a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1490A4u;
    {
        const bool branch_taken_0x1490a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1490a4) {
            ctx->pc = 0x1490BCu;
            goto label_1490bc;
        }
    }
    ctx->pc = 0x1490ACu;
label_1490ac:
    // 0x1490ac: 0xc0492a8  jal         func_124AA0
    ctx->pc = 0x1490ACu;
    SET_GPR_U32(ctx, 31, 0x1490B4u);
    ctx->pc = 0x124AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AA0u, 0x1490ACu, 0x1490B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1490B4u;
label_1490b4:
    // 0x1490b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1490B4u;
    {
        const bool branch_taken_0x1490b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1490B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1490B4u;
        // 0x1490b8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1490b4) {
            ctx->pc = 0x1490C8u;
            goto label_1490c8;
        }
    }
    ctx->pc = 0x1490BCu;
label_1490bc:
    // 0x1490bc: 0xc07c8f0  jal         func_1F23C0
    ctx->pc = 0x1490BCu;
    SET_GPR_U32(ctx, 31, 0x1490C4u);
    ctx->pc = 0x1F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23C0u, 0x1490BCu, 0x1490C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1490C4u;
label_1490c4:
    // 0x1490c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1490c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1490c8:
    // 0x1490c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1490c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1490cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1490ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1490d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1490D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1490D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1490D0u;
        // 0x1490d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1490D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1490D8u;
    // 0x1490d8: 0x0  nop
    ctx->pc = 0x1490d8u;
    // NOP
    // 0x1490dc: 0x0  nop
    ctx->pc = 0x1490dcu;
    // NOP
    ctx->pc = 0x1490e0u;
}
