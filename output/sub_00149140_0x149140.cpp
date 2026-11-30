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

// Function: sub_00149140
// Address: 0x149140 - 0x1491e0
void sub_00149140_0x149140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149140_0x149140");
#endif

    switch (ctx->pc) {
        case 0x149154u: goto label_149154;
        case 0x149164u: goto label_149164;
        case 0x14916cu: goto label_14916c;
        case 0x14917cu: goto label_14917c;
        case 0x149184u: goto label_149184;
        case 0x149190u: goto label_149190;
        case 0x149198u: goto label_149198;
        case 0x1491a0u: goto label_1491a0;
        case 0x1491a8u: goto label_1491a8;
        case 0x1491b0u: goto label_1491b0;
        case 0x1491b8u: goto label_1491b8;
        case 0x1491c4u: goto label_1491c4;
        default: break;
    }

    ctx->pc = 0x149140u;

    // 0x149140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x149140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x149144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x149144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x149148: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x149148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14914c: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x14914Cu;
    SET_GPR_U32(ctx, 31, 0x149154u);
    ctx->pc = 0x149150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14914Cu;
    // 0x149150: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x14914Cu, 0x149154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149154u;
label_149154:
    // 0x149154: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x149154u;
    {
        const bool branch_taken_0x149154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x149158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149154u;
        // 0x149158: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149154) {
            ctx->pc = 0x1491C4u;
            goto label_1491c4;
        }
    }
    ctx->pc = 0x14915Cu;
    // 0x14915c: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x14915Cu;
    SET_GPR_U32(ctx, 31, 0x149164u);
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x14915Cu, 0x149164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149164u;
label_149164:
    // 0x149164: 0xc051a98  jal         func_146A60
    ctx->pc = 0x149164u;
    SET_GPR_U32(ctx, 31, 0x14916Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x149164u, 0x14916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14916Cu;
label_14916c:
    // 0x14916c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14916Cu;
    {
        const bool branch_taken_0x14916c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14916c) {
            ctx->pc = 0x149198u;
            goto label_149198;
        }
    }
    ctx->pc = 0x149174u;
    // 0x149174: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x149174u;
    SET_GPR_U32(ctx, 31, 0x14917Cu);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x149174u, 0x14917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14917Cu;
label_14917c:
    // 0x14917c: 0xc0684e4  jal         func_1A1390
    ctx->pc = 0x14917Cu;
    SET_GPR_U32(ctx, 31, 0x149184u);
    ctx->pc = 0x149180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14917Cu;
    // 0x149180: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1390u, 0x14917Cu, 0x149184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149184u;
label_149184:
    // 0x149184: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x149184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x149188: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x149188u;
    SET_GPR_U32(ctx, 31, 0x149190u);
    ctx->pc = 0x14918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149188u;
    // 0x14918c: 0x248490e0  addiu       $a0, $a0, -0x6F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x149188u, 0x149190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149190u;
label_149190:
    // 0x149190: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x149190u;
    {
        const bool branch_taken_0x149190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149190u;
        // 0x149194: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149190) {
            ctx->pc = 0x1491C8u;
            goto label_1491c8;
        }
    }
    ctx->pc = 0x149198u;
label_149198:
    // 0x149198: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x149198u;
    SET_GPR_U32(ctx, 31, 0x1491A0u);
    ctx->pc = 0x14919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149198u;
    // 0x14919c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x149198u, 0x1491A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1491A0u;
label_1491a0:
    // 0x1491a0: 0xc059914  jal         func_166450
    ctx->pc = 0x1491A0u;
    SET_GPR_U32(ctx, 31, 0x1491A8u);
    ctx->pc = 0x1491A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1491A0u;
    // 0x1491a4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1491A0u, 0x1491A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1491A8u;
label_1491a8:
    // 0x1491a8: 0xc059914  jal         func_166450
    ctx->pc = 0x1491A8u;
    SET_GPR_U32(ctx, 31, 0x1491B0u);
    ctx->pc = 0x1491ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1491A8u;
    // 0x1491ac: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1491A8u, 0x1491B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1491B0u;
label_1491b0:
    // 0x1491b0: 0xc059914  jal         func_166450
    ctx->pc = 0x1491B0u;
    SET_GPR_U32(ctx, 31, 0x1491B8u);
    ctx->pc = 0x1491B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1491B0u;
    // 0x1491b4: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1491B0u, 0x1491B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1491B8u;
label_1491b8:
    // 0x1491b8: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1491b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1491bc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1491BCu;
    SET_GPR_U32(ctx, 31, 0x1491C4u);
    ctx->pc = 0x1491C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1491BCu;
    // 0x1491c0: 0x24848db0  addiu       $a0, $a0, -0x7250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1491BCu, 0x1491C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1491C4u;
label_1491c4:
    // 0x1491c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1491c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1491c8:
    // 0x1491c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1491c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1491cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1491CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1491D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1491CCu;
        // 0x1491d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1491CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1491D4u;
    // 0x1491d4: 0x0  nop
    ctx->pc = 0x1491d4u;
    // NOP
    // 0x1491d8: 0x0  nop
    ctx->pc = 0x1491d8u;
    // NOP
    // 0x1491dc: 0x0  nop
    ctx->pc = 0x1491dcu;
    // NOP
    ctx->pc = 0x1491e0u;
}
