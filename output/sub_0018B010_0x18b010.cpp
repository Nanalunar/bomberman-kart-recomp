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

// Function: sub_0018B010
// Address: 0x18b010 - 0x18b0a0
void sub_0018B010_0x18b010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B010_0x18b010");
#endif

    switch (ctx->pc) {
        case 0x18b02cu: goto label_18b02c;
        case 0x18b034u: goto label_18b034;
        case 0x18b044u: goto label_18b044;
        case 0x18b050u: goto label_18b050;
        case 0x18b058u: goto label_18b058;
        case 0x18b064u: goto label_18b064;
        case 0x18b07cu: goto label_18b07c;
        case 0x18b088u: goto label_18b088;
        default: break;
    }

    ctx->pc = 0x18b010u;

    // 0x18b010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18b010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18b014: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18b014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18b018: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18b018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18b01c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18b01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18b020: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18b020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b024: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18B024u;
    SET_GPR_U32(ctx, 31, 0x18B02Cu);
    ctx->pc = 0x18B028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B024u;
    // 0x18b028: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18B024u, 0x18B02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B02Cu;
label_18b02c:
    // 0x18b02c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18B02Cu;
    SET_GPR_U32(ctx, 31, 0x18B034u);
    ctx->pc = 0x18B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B02Cu;
    // 0x18b030: 0xae42017c  sw          $v0, 0x17C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 380), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18B02Cu, 0x18B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B034u;
label_18b034:
    // 0x18b034: 0xae420180  sw          $v0, 0x180($s2)
    ctx->pc = 0x18b034u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 384), GPR_U32(ctx, 2));
    // 0x18b038: 0x8e450180  lw          $a1, 0x180($s2)
    ctx->pc = 0x18b038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 384)));
    // 0x18b03c: 0xc062bc4  jal         func_18AF10
    ctx->pc = 0x18B03Cu;
    SET_GPR_U32(ctx, 31, 0x18B044u);
    ctx->pc = 0x18B040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B03Cu;
    // 0x18b040: 0x8e44017c  lw          $a0, 0x17C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF10u, 0x18B03Cu, 0x18B044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B044u;
label_18b044:
    // 0x18b044: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18b044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18b048: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18B048u;
    SET_GPR_U32(ctx, 31, 0x18B050u);
    ctx->pc = 0x18B04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B048u;
    // 0x18b04c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18B048u, 0x18B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B050u;
label_18b050:
    // 0x18b050: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x18B050u;
    SET_GPR_U32(ctx, 31, 0x18B058u);
    ctx->pc = 0x18B054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B050u;
    // 0x18b054: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x18B050u, 0x18B058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B058u;
label_18b058:
    // 0x18b058: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x18b058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18b05c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18B05Cu;
    SET_GPR_U32(ctx, 31, 0x18B064u);
    ctx->pc = 0x18B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B05Cu;
    // 0x18b060: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18B05Cu, 0x18B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B064u;
label_18b064:
    // 0x18b064: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18b064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b068: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18b068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b06c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18b06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b070: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x18b070u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b074: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x18B074u;
    SET_GPR_U32(ctx, 31, 0x18B07Cu);
    ctx->pc = 0x18B078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B074u;
    // 0x18b078: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x18B074u, 0x18B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B07Cu;
label_18b07c:
    // 0x18b07c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18b07cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18b080: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x18B080u;
    SET_GPR_U32(ctx, 31, 0x18B088u);
    ctx->pc = 0x18B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B080u;
    // 0x18b084: 0x2484b0a0  addiu       $a0, $a0, -0x4F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x18B080u, 0x18B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B088u;
label_18b088:
    // 0x18b088: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18b088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18b08c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18b08cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18b090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18b090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b098: 0x3e00008  jr          $ra
    ctx->pc = 0x18B098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B098u;
        // 0x18b09c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B0A0u;
}
