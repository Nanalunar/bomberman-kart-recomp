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

// Function: sub_001670D0
// Address: 0x1670d0 - 0x1671d0
void sub_001670D0_0x1670d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001670D0_0x1670d0");
#endif

    switch (ctx->pc) {
        case 0x167110u: goto label_167110;
        case 0x167118u: goto label_167118;
        case 0x167120u: goto label_167120;
        case 0x167128u: goto label_167128;
        case 0x167138u: goto label_167138;
        case 0x167144u: goto label_167144;
        case 0x167158u: goto label_167158;
        case 0x167160u: goto label_167160;
        case 0x167168u: goto label_167168;
        case 0x167188u: goto label_167188;
        case 0x167194u: goto label_167194;
        case 0x16719cu: goto label_16719c;
        case 0x1671b8u: goto label_1671b8;
        default: break;
    }

    ctx->pc = 0x1670d0u;

    // 0x1670d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1670d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1670d4: 0x24030069  addiu       $v1, $zero, 0x69
    ctx->pc = 0x1670d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x1670d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1670d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1670dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1670dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1670e0: 0x90a40090  lbu         $a0, 0x90($a1)
    ctx->pc = 0x1670e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 144)));
    // 0x1670e4: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1670E4u;
    {
        const bool branch_taken_0x1670e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1670E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670E4u;
        // 0x1670e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670e4) {
            ctx->pc = 0x167188u;
            goto label_167188;
        }
    }
    ctx->pc = 0x1670ECu;
    // 0x1670ec: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1670ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1670f0: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1670F0u;
    {
        const bool branch_taken_0x1670f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1670F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670F0u;
        // 0x1670f4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670f0) {
            ctx->pc = 0x167160u;
            goto label_167160;
        }
    }
    ctx->pc = 0x1670F8u;
    // 0x1670f8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1670F8u;
    {
        const bool branch_taken_0x1670f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1670f8) {
            ctx->pc = 0x167120u;
            goto label_167120;
        }
    }
    ctx->pc = 0x167100u;
    // 0x167100: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x167100u;
    {
        const bool branch_taken_0x167100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x167100) {
            ctx->pc = 0x167110u;
            goto label_167110;
        }
    }
    ctx->pc = 0x167108u;
    // 0x167108: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x167108u;
    {
        const bool branch_taken_0x167108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167108u;
        // 0x16710c: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167108) {
            ctx->pc = 0x16719Cu;
            goto label_16719c;
        }
    }
    ctx->pc = 0x167110u;
label_167110:
    // 0x167110: 0xc059be0  jal         func_166F80
    ctx->pc = 0x167110u;
    SET_GPR_U32(ctx, 31, 0x167118u);
    ctx->pc = 0x167114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167110u;
    // 0x167114: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166F80u, 0x167110u, 0x167118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167118u;
label_167118:
    // 0x167118: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x167118u;
    {
        const bool branch_taken_0x167118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167118u;
        // 0x16711c: 0x92030093  lbu         $v1, 0x93($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 147)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167118) {
            ctx->pc = 0x1671A4u;
            goto label_1671a4;
        }
    }
    ctx->pc = 0x167120u;
label_167120:
    // 0x167120: 0xc050f84  jal         func_143E10
    ctx->pc = 0x167120u;
    SET_GPR_U32(ctx, 31, 0x167128u);
    ctx->pc = 0x167124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167120u;
    // 0x167124: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x167120u, 0x167128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167128u;
label_167128:
    // 0x167128: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x167128u;
    {
        const bool branch_taken_0x167128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167128) {
            ctx->pc = 0x167144u;
            goto label_167144;
        }
    }
    ctx->pc = 0x167130u;
    // 0x167130: 0xc058cdc  jal         func_163370
    ctx->pc = 0x167130u;
    SET_GPR_U32(ctx, 31, 0x167138u);
    ctx->pc = 0x163370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163370u, 0x167130u, 0x167138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167138u;
label_167138:
    // 0x167138: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x167138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x16713c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x16713Cu;
    {
        const bool branch_taken_0x16713c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16713Cu;
        // 0x167140: 0xa2030090  sb          $v1, 0x90($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 144), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16713c) {
            ctx->pc = 0x1671A0u;
            goto label_1671a0;
        }
    }
    ctx->pc = 0x167144u;
label_167144:
    // 0x167144: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x167144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x167148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x167148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16714c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16714cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x167150: 0xc059be0  jal         func_166F80
    ctx->pc = 0x167150u;
    SET_GPR_U32(ctx, 31, 0x167158u);
    ctx->pc = 0x167154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167150u;
    // 0x167154: 0xae02008c  sw          $v0, 0x8C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166F80u, 0x167150u, 0x167158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167158u;
label_167158:
    // 0x167158: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x167158u;
    {
        const bool branch_taken_0x167158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167158) {
            ctx->pc = 0x1671A0u;
            goto label_1671a0;
        }
    }
    ctx->pc = 0x167160u;
label_167160:
    // 0x167160: 0xc058cd0  jal         func_163340
    ctx->pc = 0x167160u;
    SET_GPR_U32(ctx, 31, 0x167168u);
    ctx->pc = 0x167164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167160u;
    // 0x167164: 0xa2000093  sb          $zero, 0x93($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 147), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163340u, 0x167160u, 0x167168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167168u;
label_167168:
    // 0x167168: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x167168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16716c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16716cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x167170: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x167170u;
    {
        const bool branch_taken_0x167170 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x167170) {
            ctx->pc = 0x1671A0u;
            goto label_1671a0;
        }
    }
    ctx->pc = 0x167178u;
    // 0x167178: 0x92030090  lbu         $v1, 0x90($s0)
    ctx->pc = 0x167178u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x16717c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16717cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x167180: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x167180u;
    {
        const bool branch_taken_0x167180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167180u;
        // 0x167184: 0xa2030090  sb          $v1, 0x90($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 144), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167180) {
            ctx->pc = 0x1671A0u;
            goto label_1671a0;
        }
    }
    ctx->pc = 0x167188u;
label_167188:
    // 0x167188: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x167188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x16718c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x16718Cu;
    SET_GPR_U32(ctx, 31, 0x167194u);
    ctx->pc = 0x167190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16718Cu;
    // 0x167190: 0x24847080  addiu       $a0, $a0, 0x7080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x16718Cu, 0x167194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167194u;
label_167194:
    // 0x167194: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x167194u;
    {
        const bool branch_taken_0x167194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167194u;
        // 0x167198: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167194) {
            ctx->pc = 0x1671BCu;
            goto label_1671bc;
        }
    }
    ctx->pc = 0x16719Cu;
label_16719c:
    // 0x16719c: 0xa2030090  sb          $v1, 0x90($s0)
    ctx->pc = 0x16719cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 144), (uint8_t)GPR_U32(ctx, 3));
label_1671a0:
    // 0x1671a0: 0x92030093  lbu         $v1, 0x93($s0)
    ctx->pc = 0x1671a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 147)));
label_1671a4:
    // 0x1671a4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1671A4u;
    {
        const bool branch_taken_0x1671a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1671A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671A4u;
        // 0x1671a8: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1671a4) {
            ctx->pc = 0x1671B8u;
            goto label_1671b8;
        }
    }
    ctx->pc = 0x1671ACu;
    // 0x1671ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1671acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1671b0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1671B0u;
    SET_GPR_U32(ctx, 31, 0x1671B8u);
    ctx->pc = 0x1671B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1671B0u;
    // 0x1671b4: 0x24846e60  addiu       $a0, $a0, 0x6E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1671B0u, 0x1671B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1671B8u;
label_1671b8:
    // 0x1671b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1671b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1671bc:
    // 0x1671bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1671bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1671c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1671C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1671C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1671C0u;
        // 0x1671c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1671C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1671C8u;
    // 0x1671c8: 0x0  nop
    ctx->pc = 0x1671c8u;
    // NOP
    // 0x1671cc: 0x0  nop
    ctx->pc = 0x1671ccu;
    // NOP
    ctx->pc = 0x1671d0u;
}
