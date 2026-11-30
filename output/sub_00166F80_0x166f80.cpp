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

// Function: sub_00166F80
// Address: 0x166f80 - 0x167080
void sub_00166F80_0x166f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166F80_0x166f80");
#endif

    switch (ctx->pc) {
        case 0x166f94u: goto label_166f94;
        case 0x166fb8u: goto label_166fb8;
        case 0x166fc0u: goto label_166fc0;
        case 0x166ff4u: goto label_166ff4;
        case 0x167008u: goto label_167008;
        case 0x16701cu: goto label_16701c;
        case 0x167024u: goto label_167024;
        case 0x167068u: goto label_167068;
        default: break;
    }

    ctx->pc = 0x166f80u;

    // 0x166f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x166f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x166f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x166f88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x166f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x166f8c: 0xc058ccc  jal         func_163330
    ctx->pc = 0x166F8Cu;
    SET_GPR_U32(ctx, 31, 0x166F94u);
    ctx->pc = 0x166F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166F8Cu;
    // 0x166f90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163330u, 0x166F8Cu, 0x166F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F94u;
label_166f94:
    // 0x166f94: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x166f94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x166f98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x166f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166f9c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x166f9cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x166fa0: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x166FA0u;
    {
        const bool branch_taken_0x166fa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x166FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FA0u;
        // 0x166fa4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166fa0) {
            ctx->pc = 0x16701Cu;
            goto label_16701c;
        }
    }
    ctx->pc = 0x166FA8u;
    // 0x166fa8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x166FA8u;
    {
        const bool branch_taken_0x166fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166fa8) {
            ctx->pc = 0x166FB8u;
            goto label_166fb8;
        }
    }
    ctx->pc = 0x166FB0u;
    // 0x166fb0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x166FB0u;
    {
        const bool branch_taken_0x166fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166FB0u;
        // 0x166fb4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166fb0) {
            ctx->pc = 0x16706Cu;
            goto label_16706c;
        }
    }
    ctx->pc = 0x166FB8u;
label_166fb8:
    // 0x166fb8: 0xc046fc8  jal         func_11BF20
    ctx->pc = 0x166FB8u;
    SET_GPR_U32(ctx, 31, 0x166FC0u);
    ctx->pc = 0x11BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF20u, 0x166FB8u, 0x166FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166FC0u;
label_166fc0:
    // 0x166fc0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x166fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x166fc4: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x166FC4u;
    {
        const bool branch_taken_0x166fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x166fc4) {
            ctx->pc = 0x167068u;
            goto label_167068;
        }
    }
    ctx->pc = 0x166FCCu;
    // 0x166fcc: 0x92020091  lbu         $v0, 0x91($s0)
    ctx->pc = 0x166fccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 145)));
    // 0x166fd0: 0xa2020092  sb          $v0, 0x92($s0)
    ctx->pc = 0x166fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 146), (uint8_t)GPR_U32(ctx, 2));
    // 0x166fd4: 0x92020091  lbu         $v0, 0x91($s0)
    ctx->pc = 0x166fd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 145)));
    // 0x166fd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x166fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x166fdc: 0xa2020091  sb          $v0, 0x91($s0)
    ctx->pc = 0x166fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 145), (uint8_t)GPR_U32(ctx, 2));
    // 0x166fe0: 0x92020091  lbu         $v0, 0x91($s0)
    ctx->pc = 0x166fe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 145)));
    // 0x166fe4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x166fe4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x166fe8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x166FE8u;
    {
        const bool branch_taken_0x166fe8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x166fe8) {
            ctx->pc = 0x166FF4u;
            goto label_166ff4;
        }
    }
    ctx->pc = 0x166FF0u;
    // 0x166ff0: 0xa2000091  sb          $zero, 0x91($s0)
    ctx->pc = 0x166ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 145), (uint8_t)GPR_U32(ctx, 0));
label_166ff4:
    // 0x166ff4: 0x92020091  lbu         $v0, 0x91($s0)
    ctx->pc = 0x166ff4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 145)));
    // 0x166ff8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x166ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x166ffc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x166ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x167000: 0xc058cb8  jal         func_1632E0
    ctx->pc = 0x167000u;
    SET_GPR_U32(ctx, 31, 0x167008u);
    ctx->pc = 0x167004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167000u;
    // 0x167004: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1632E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1632E0u, 0x167000u, 0x167008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167008u;
label_167008:
    // 0x167008: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x167008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16700c: 0x1043fff9  beq         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16700Cu;
    {
        const bool branch_taken_0x16700c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x167010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16700Cu;
        // 0x167010: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16700c) {
            ctx->pc = 0x166FF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166ff4;
        }
    }
    ctx->pc = 0x167014u;
    // 0x167014: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x167014u;
    {
        const bool branch_taken_0x167014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167014u;
        // 0x167018: 0xa2030093  sb          $v1, 0x93($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 147), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167014) {
            ctx->pc = 0x167068u;
            goto label_167068;
        }
    }
    ctx->pc = 0x16701Cu;
label_16701c:
    // 0x16701c: 0xc046fc8  jal         func_11BF20
    ctx->pc = 0x16701Cu;
    SET_GPR_U32(ctx, 31, 0x167024u);
    ctx->pc = 0x11BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF20u, 0x16701Cu, 0x167024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167024u;
label_167024:
    // 0x167024: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x167024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x167028: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x167028u;
    {
        const bool branch_taken_0x167028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x167028) {
            ctx->pc = 0x167068u;
            goto label_167068;
        }
    }
    ctx->pc = 0x167030u;
    // 0x167030: 0x92020091  lbu         $v0, 0x91($s0)
    ctx->pc = 0x167030u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 145)));
    // 0x167034: 0xa2020092  sb          $v0, 0x92($s0)
    ctx->pc = 0x167034u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 146), (uint8_t)GPR_U32(ctx, 2));
    // 0x167038: 0x92020091  lbu         $v0, 0x91($s0)
    ctx->pc = 0x167038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 145)));
    // 0x16703c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16703cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167040: 0xa2020091  sb          $v0, 0x91($s0)
    ctx->pc = 0x167040u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 145), (uint8_t)GPR_U32(ctx, 2));
    // 0x167044: 0x92020091  lbu         $v0, 0x91($s0)
    ctx->pc = 0x167044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 145)));
    // 0x167048: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x167048u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16704c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x16704Cu;
    {
        const bool branch_taken_0x16704c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x167050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16704Cu;
        // 0x167050: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16704c) {
            ctx->pc = 0x167058u;
            goto label_167058;
        }
    }
    ctx->pc = 0x167054u;
    // 0x167054: 0xa2000091  sb          $zero, 0x91($s0)
    ctx->pc = 0x167054u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 145), (uint8_t)GPR_U32(ctx, 0));
label_167058:
    // 0x167058: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x167058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x16705c: 0xa2030093  sb          $v1, 0x93($s0)
    ctx->pc = 0x16705cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 147), (uint8_t)GPR_U32(ctx, 3));
    // 0x167060: 0xc058cdc  jal         func_163370
    ctx->pc = 0x167060u;
    SET_GPR_U32(ctx, 31, 0x167068u);
    ctx->pc = 0x167064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167060u;
    // 0x167064: 0xa2020090  sb          $v0, 0x90($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 144), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163370u, 0x167060u, 0x167068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167068u;
label_167068:
    // 0x167068: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x167068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16706c:
    // 0x16706c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16706cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167070: 0x3e00008  jr          $ra
    ctx->pc = 0x167070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167070u;
        // 0x167074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167078u;
    // 0x167078: 0x0  nop
    ctx->pc = 0x167078u;
    // NOP
    // 0x16707c: 0x0  nop
    ctx->pc = 0x16707cu;
    // NOP
    ctx->pc = 0x167080u;
}
