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

// Function: sub_0014CE90
// Address: 0x14ce90 - 0x14d190
void sub_0014CE90_0x14ce90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CE90_0x14ce90");
#endif

    switch (ctx->pc) {
        case 0x14ced4u: goto label_14ced4;
        case 0x14cf0cu: goto label_14cf0c;
        case 0x14cf14u: goto label_14cf14;
        case 0x14cf28u: goto label_14cf28;
        case 0x14cf44u: goto label_14cf44;
        case 0x14cf64u: goto label_14cf64;
        case 0x14cf84u: goto label_14cf84;
        case 0x14cf8cu: goto label_14cf8c;
        case 0x14cfa0u: goto label_14cfa0;
        case 0x14cfd0u: goto label_14cfd0;
        case 0x14cff0u: goto label_14cff0;
        case 0x14d02cu: goto label_14d02c;
        case 0x14d084u: goto label_14d084;
        case 0x14d098u: goto label_14d098;
        case 0x14d0a0u: goto label_14d0a0;
        case 0x14d0b4u: goto label_14d0b4;
        case 0x14d0bcu: goto label_14d0bc;
        case 0x14d0e0u: goto label_14d0e0;
        case 0x14d114u: goto label_14d114;
        case 0x14d140u: goto label_14d140;
        case 0x14d15cu: goto label_14d15c;
        case 0x14d16cu: goto label_14d16c;
        case 0x14d17cu: goto label_14d17c;
        default: break;
    }

    ctx->pc = 0x14ce90u;

    // 0x14ce90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14ce90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14ce94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14ce94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14ce98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14ce9c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x14ce9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14cea0: 0x8ca30464  lw          $v1, 0x464($a1)
    ctx->pc = 0x14cea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1124)));
    // 0x14cea4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14cea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cea8: 0x90631d38  lbu         $v1, 0x1D38($v1)
    ctx->pc = 0x14cea8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7480)));
    // 0x14ceac: 0x146000b3  bnez        $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x14CEACu;
    {
        const bool branch_taken_0x14ceac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEACu;
        // 0x14ceb0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ceac) {
            ctx->pc = 0x14D17Cu;
            goto label_14d17c;
        }
    }
    ctx->pc = 0x14CEB4u;
    // 0x14ceb4: 0x8e020468  lw          $v0, 0x468($s0)
    ctx->pc = 0x14ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1128)));
    // 0x14ceb8: 0xae02046c  sw          $v0, 0x46C($s0)
    ctx->pc = 0x14ceb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1132), GPR_U32(ctx, 2));
    // 0x14cebc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x14cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cec0: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14cec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14cec8: 0x80421d50  lb          $v0, 0x1D50($v0)
    ctx->pc = 0x14cec8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7504)));
    // 0x14cecc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14CECCu;
    SET_GPR_U32(ctx, 31, 0x14CED4u);
    ctx->pc = 0x14CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CECCu;
    // 0x14ced0: 0xae020468  sw          $v0, 0x468($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14CECCu, 0x14CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CED4u;
label_14ced4:
    // 0x14ced4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ced8: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x14CED8u;
    {
        const bool branch_taken_0x14ced8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14ced8) {
            ctx->pc = 0x14CF0Cu;
            goto label_14cf0c;
        }
    }
    ctx->pc = 0x14CEE0u;
    // 0x14cee0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cee4: 0x84421d34  lh          $v0, 0x1D34($v0)
    ctx->pc = 0x14cee4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x14cee8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14CEE8u;
    {
        const bool branch_taken_0x14cee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEE8u;
        // 0x14ceec: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cee8) {
            ctx->pc = 0x14CEF4u;
            goto label_14cef4;
        }
    }
    ctx->pc = 0x14CEF0u;
    // 0x14cef0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x14cef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_14cef4:
    // 0x14cef4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14cef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cef8: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x14cef8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x14cefc: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x14CEFCu;
    {
        const bool branch_taken_0x14cefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CEFCu;
        // 0x14cf00: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cefc) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CF04u;
    // 0x14cf04: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x14CF04u;
    {
        const bool branch_taken_0x14cf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF04u;
        // 0x14cf08: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf04) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CF0Cu;
label_14cf0c:
    // 0x14cf0c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14CF0Cu;
    SET_GPR_U32(ctx, 31, 0x14CF14u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14CF0Cu, 0x14CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CF14u;
label_14cf14:
    // 0x14cf14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14cf14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cf18: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x14CF18u;
    {
        const bool branch_taken_0x14cf18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14cf18) {
            ctx->pc = 0x14CF84u;
            goto label_14cf84;
        }
    }
    ctx->pc = 0x14CF20u;
    // 0x14cf20: 0xc051b20  jal         func_146C80
    ctx->pc = 0x14CF20u;
    SET_GPR_U32(ctx, 31, 0x14CF28u);
    ctx->pc = 0x14CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CF20u;
    // 0x14cf24: 0x8e040464  lw          $a0, 0x464($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x14CF20u, 0x14CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CF28u;
label_14cf28:
    // 0x14cf28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cf2c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x14CF2Cu;
    {
        const bool branch_taken_0x14cf2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cf2c) {
            ctx->pc = 0x14CF64u;
            goto label_14cf64;
        }
    }
    ctx->pc = 0x14CF34u;
    // 0x14cf34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CF34u;
    {
        const bool branch_taken_0x14cf34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cf34) {
            ctx->pc = 0x14CF44u;
            goto label_14cf44;
        }
    }
    ctx->pc = 0x14CF3Cu;
    // 0x14cf3c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x14CF3Cu;
    {
        const bool branch_taken_0x14cf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF3Cu;
        // 0x14cf40: 0x8e03046c  lw          $v1, 0x46C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf3c) {
            ctx->pc = 0x14D010u;
            goto label_14d010;
        }
    }
    ctx->pc = 0x14CF44u;
label_14cf44:
    // 0x14cf44: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cf48: 0x84431d34  lh          $v1, 0x1D34($v0)
    ctx->pc = 0x14cf48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x14cf4c: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x14cf4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x14cf50: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x14cf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14cf54: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x14CF54u;
    {
        const bool branch_taken_0x14cf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF54u;
        // 0x14cf58: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf54) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CF5Cu;
    // 0x14cf5c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x14CF5Cu;
    {
        const bool branch_taken_0x14cf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF5Cu;
        // 0x14cf60: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf5c) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CF64u;
label_14cf64:
    // 0x14cf64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14cf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cf68: 0x84431d34  lh          $v1, 0x1D34($v0)
    ctx->pc = 0x14cf68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x14cf6c: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x14cf6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x14cf70: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x14cf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14cf74: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x14CF74u;
    {
        const bool branch_taken_0x14cf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF74u;
        // 0x14cf78: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf74) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CF7Cu;
    // 0x14cf7c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x14CF7Cu;
    {
        const bool branch_taken_0x14cf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF7Cu;
        // 0x14cf80: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf7c) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CF84u;
label_14cf84:
    // 0x14cf84: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14CF84u;
    SET_GPR_U32(ctx, 31, 0x14CF8Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14CF84u, 0x14CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CF8Cu;
label_14cf8c:
    // 0x14cf8c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x14cf8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x14cf90: 0x1420001e  bnez        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x14CF90u;
    {
        const bool branch_taken_0x14cf90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14cf90) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CF98u;
    // 0x14cf98: 0xc051b20  jal         func_146C80
    ctx->pc = 0x14CF98u;
    SET_GPR_U32(ctx, 31, 0x14CFA0u);
    ctx->pc = 0x14CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CF98u;
    // 0x14cf9c: 0x8e040464  lw          $a0, 0x464($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x14CF98u, 0x14CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CFA0u;
label_14cfa0:
    // 0x14cfa0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x14cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14cfa4: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x14CFA4u;
    {
        const bool branch_taken_0x14cfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x14CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFA4u;
        // 0x14cfa8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfa4) {
            ctx->pc = 0x14CFF0u;
            goto label_14cff0;
        }
    }
    ctx->pc = 0x14CFACu;
    // 0x14cfac: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x14CFACu;
    {
        const bool branch_taken_0x14cfac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cfac) {
            ctx->pc = 0x14CFF0u;
            goto label_14cff0;
        }
    }
    ctx->pc = 0x14CFB4u;
    // 0x14cfb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14cfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cfb8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14CFB8u;
    {
        const bool branch_taken_0x14cfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cfb8) {
            ctx->pc = 0x14CFD0u;
            goto label_14cfd0;
        }
    }
    ctx->pc = 0x14CFC0u;
    // 0x14cfc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CFC0u;
    {
        const bool branch_taken_0x14cfc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cfc0) {
            ctx->pc = 0x14CFD0u;
            goto label_14cfd0;
        }
    }
    ctx->pc = 0x14CFC8u;
    // 0x14cfc8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14CFC8u;
    {
        const bool branch_taken_0x14cfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cfc8) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CFD0u;
label_14cfd0:
    // 0x14cfd0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14cfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cfd4: 0x84431d34  lh          $v1, 0x1D34($v0)
    ctx->pc = 0x14cfd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x14cfd8: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x14cfd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x14cfdc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x14cfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14cfe0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14CFE0u;
    {
        const bool branch_taken_0x14cfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFE0u;
        // 0x14cfe4: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfe0) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CFE8u;
    // 0x14cfe8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14CFE8u;
    {
        const bool branch_taken_0x14cfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CFE8u;
        // 0x14cfec: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cfe8) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14CFF0u;
label_14cff0:
    // 0x14cff0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14cff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cff4: 0x84431d34  lh          $v1, 0x1D34($v0)
    ctx->pc = 0x14cff4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7476)));
    // 0x14cff8: 0x84421d36  lh          $v0, 0x1D36($v0)
    ctx->pc = 0x14cff8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 7478)));
    // 0x14cffc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x14cffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14d000: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14D000u;
    {
        const bool branch_taken_0x14d000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D000u;
        // 0x14d004: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d000) {
            ctx->pc = 0x14D00Cu;
            goto label_14d00c;
        }
    }
    ctx->pc = 0x14D008u;
    // 0x14d008: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x14d008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_14d00c:
    // 0x14d00c: 0x8e03046c  lw          $v1, 0x46C($s0)
    ctx->pc = 0x14d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1132)));
label_14d010:
    // 0x14d010: 0x8e020468  lw          $v0, 0x468($s0)
    ctx->pc = 0x14d010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1128)));
    // 0x14d014: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D014u;
    {
        const bool branch_taken_0x14d014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14d014) {
            ctx->pc = 0x14D02Cu;
            goto label_14d02c;
        }
    }
    ctx->pc = 0x14D01Cu;
    // 0x14d01c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x14d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x14d020: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14d020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14d024: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14D024u;
    {
        const bool branch_taken_0x14d024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D024u;
        // 0x14d028: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d024) {
            ctx->pc = 0x14D030u;
            goto label_14d030;
        }
    }
    ctx->pc = 0x14D02Cu;
label_14d02c:
    // 0x14d02c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x14d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_14d030:
    // 0x14d030: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x14d030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14d034: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14d034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14d038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14d038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d03c: 0x90421d5c  lbu         $v0, 0x1D5C($v0)
    ctx->pc = 0x14d03cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7516)));
    // 0x14d040: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x14D040u;
    {
        const bool branch_taken_0x14d040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d040) {
            ctx->pc = 0x14D114u;
            goto label_14d114;
        }
    }
    ctx->pc = 0x14D048u;
    // 0x14d048: 0x8e040468  lw          $a0, 0x468($s0)
    ctx->pc = 0x14d048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1128)));
    // 0x14d04c: 0x278280d8  addiu       $v0, $gp, -0x7F28
    ctx->pc = 0x14d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934744));
    // 0x14d050: 0x8e030470  lw          $v1, 0x470($s0)
    ctx->pc = 0x14d050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x14d054: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14d054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14d058: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14d058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d05c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x14D05Cu;
    {
        const bool branch_taken_0x14d05c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x14D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D05Cu;
        // 0x14d060: 0x2c810006  sltiu       $at, $a0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d05c) {
            ctx->pc = 0x14D0B4u;
            goto label_14d0b4;
        }
    }
    ctx->pc = 0x14D064u;
    // 0x14d064: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x14D064u;
    {
        const bool branch_taken_0x14d064 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D064u;
        // 0x14d068: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d064) {
            ctx->pc = 0x14D0B4u;
            goto label_14d0b4;
        }
    }
    ctx->pc = 0x14D06Cu;
    // 0x14d06c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14d06cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14d070: 0x24633900  addiu       $v1, $v1, 0x3900
    ctx->pc = 0x14d070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14592));
    // 0x14d074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14d074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d078: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14d078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d07c: 0x400008  jr          $v0
    ctx->pc = 0x14D07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14D084u: goto label_14d084;
            case 0x14D0A0u: goto label_14d0a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D07Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14D084u;
label_14d084:
    // 0x14d084: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14d084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d088: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14d088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14d08c: 0xae020624  sw          $v0, 0x624($s0)
    ctx->pc = 0x14d08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 2));
    // 0x14d090: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x14D090u;
    SET_GPR_U32(ctx, 31, 0x14D098u);
    ctx->pc = 0x14D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D090u;
    // 0x14d094: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x14D090u, 0x14D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D098u;
label_14d098:
    // 0x14d098: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14D098u;
    {
        const bool branch_taken_0x14d098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d098) {
            ctx->pc = 0x14D0B4u;
            goto label_14d0b4;
        }
    }
    ctx->pc = 0x14D0A0u;
label_14d0a0:
    // 0x14d0a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d0a4: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14d0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14d0a8: 0xae020624  sw          $v0, 0x624($s0)
    ctx->pc = 0x14d0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 2));
    // 0x14d0ac: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x14D0ACu;
    SET_GPR_U32(ctx, 31, 0x14D0B4u);
    ctx->pc = 0x14D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D0ACu;
    // 0x14d0b0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x14D0ACu, 0x14D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D0B4u;
label_14d0b4:
    // 0x14d0b4: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x14D0B4u;
    SET_GPR_U32(ctx, 31, 0x14D0BCu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x14D0B4u, 0x14D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D0BCu;
label_14d0bc:
    // 0x14d0bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d0c0: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x14D0C0u;
    {
        const bool branch_taken_0x14d0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x14d0c0) {
            ctx->pc = 0x14D0E0u;
            goto label_14d0e0;
        }
    }
    ctx->pc = 0x14D0C8u;
    // 0x14d0c8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x14d0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14d0cc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x14d0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14d0d0: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14d0d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14d0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d0d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x14D0D8u;
    {
        const bool branch_taken_0x14d0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D0D8u;
        // 0x14d0dc: 0xa0441d44  sb          $a0, 0x1D44($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 7492), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d0d8) {
            ctx->pc = 0x14D108u;
            goto label_14d108;
        }
    }
    ctx->pc = 0x14D0E0u;
label_14d0e0:
    // 0x14d0e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x14d0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14d0e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14d0e8: 0x8e030464  lw          $v1, 0x464($s0)
    ctx->pc = 0x14d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14d0ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14d0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14d0f0: 0xa0651d44  sb          $a1, 0x1D44($v1)
    ctx->pc = 0x14d0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7492), (uint8_t)GPR_U32(ctx, 5));
    // 0x14d0f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x14d0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14d0f8: 0x8e030464  lw          $v1, 0x464($s0)
    ctx->pc = 0x14d0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14d0fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14d0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14d100: 0xa0651d38  sb          $a1, 0x1D38($v1)
    ctx->pc = 0x14d100u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7480), (uint8_t)GPR_U32(ctx, 5));
    // 0x14d104: 0xae02047c  sw          $v0, 0x47C($s0)
    ctx->pc = 0x14d104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1148), GPR_U32(ctx, 2));
label_14d108:
    // 0x14d108: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14d108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14d10c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x14D10Cu;
    SET_GPR_U32(ctx, 31, 0x14D114u);
    ctx->pc = 0x14D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D10Cu;
    // 0x14d110: 0x2484cd50  addiu       $a0, $a0, -0x32B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x14D10Cu, 0x14D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D114u;
label_14d114:
    // 0x14d114: 0x8e030468  lw          $v1, 0x468($s0)
    ctx->pc = 0x14d114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1128)));
    // 0x14d118: 0x278280d8  addiu       $v0, $gp, -0x7F28
    ctx->pc = 0x14d118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934744));
    // 0x14d11c: 0x8e040470  lw          $a0, 0x470($s0)
    ctx->pc = 0x14d11cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x14d120: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14d120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d124: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14d124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d128: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D128u;
    {
        const bool branch_taken_0x14d128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x14D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D128u;
        // 0x14d12c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d128) {
            ctx->pc = 0x14D138u;
            goto label_14d138;
        }
    }
    ctx->pc = 0x14D130u;
    // 0x14d130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d134: 0xae02047c  sw          $v0, 0x47C($s0)
    ctx->pc = 0x14d134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1148), GPR_U32(ctx, 2));
label_14d138:
    // 0x14d138: 0xc053094  jal         func_14C250
    ctx->pc = 0x14D138u;
    SET_GPR_U32(ctx, 31, 0x14D140u);
    ctx->pc = 0x14C250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C250u, 0x14D138u, 0x14D140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D140u;
label_14d140:
    // 0x14d140: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x14d140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x14d144: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14D144u;
    {
        const bool branch_taken_0x14d144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d144) {
            ctx->pc = 0x14D16Cu;
            goto label_14d16c;
        }
    }
    ctx->pc = 0x14D14Cu;
    // 0x14d14c: 0x26040584  addiu       $a0, $s0, 0x584
    ctx->pc = 0x14d14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
    // 0x14d150: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x14d150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x14d154: 0xc0518c4  jal         func_146310
    ctx->pc = 0x14D154u;
    SET_GPR_U32(ctx, 31, 0x14D15Cu);
    ctx->pc = 0x14D158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D154u;
    // 0x14d158: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x14D154u, 0x14D15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D15Cu;
label_14d15c:
    // 0x14d15c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14d15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14d160: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14d160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d164: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14D164u;
    SET_GPR_U32(ctx, 31, 0x14D16Cu);
    ctx->pc = 0x14D168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D164u;
    // 0x14d168: 0x2484ba30  addiu       $a0, $a0, -0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14D164u, 0x14D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D16Cu;
label_14d16c:
    // 0x14d16c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14d16cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14d170: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14d170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d174: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14D174u;
    SET_GPR_U32(ctx, 31, 0x14D17Cu);
    ctx->pc = 0x14D178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D174u;
    // 0x14d178: 0x2484bed0  addiu       $a0, $a0, -0x4130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14D174u, 0x14D17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D17Cu;
label_14d17c:
    // 0x14d17c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14d17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d180: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d184: 0x3e00008  jr          $ra
    ctx->pc = 0x14D184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D184u;
        // 0x14d188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D18Cu;
    // 0x14d18c: 0x0  nop
    ctx->pc = 0x14d18cu;
    // NOP
    ctx->pc = 0x14d190u;
}
