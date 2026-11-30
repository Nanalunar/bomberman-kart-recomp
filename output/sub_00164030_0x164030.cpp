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

// Function: sub_00164030
// Address: 0x164030 - 0x164290
void sub_00164030_0x164030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164030_0x164030");
#endif

    switch (ctx->pc) {
        case 0x164050u: goto label_164050;
        case 0x164058u: goto label_164058;
        case 0x164068u: goto label_164068;
        case 0x164078u: goto label_164078;
        case 0x164080u: goto label_164080;
        case 0x16409cu: goto label_16409c;
        case 0x1640d4u: goto label_1640d4;
        case 0x1640dcu: goto label_1640dc;
        case 0x1640f4u: goto label_1640f4;
        case 0x164100u: goto label_164100;
        case 0x164114u: goto label_164114;
        case 0x16411cu: goto label_16411c;
        case 0x164128u: goto label_164128;
        case 0x164138u: goto label_164138;
        case 0x164140u: goto label_164140;
        case 0x16415cu: goto label_16415c;
        case 0x164174u: goto label_164174;
        case 0x164194u: goto label_164194;
        case 0x1641a0u: goto label_1641a0;
        case 0x1641ccu: goto label_1641cc;
        case 0x1641f8u: goto label_1641f8;
        case 0x164210u: goto label_164210;
        case 0x164218u: goto label_164218;
        case 0x16422cu: goto label_16422c;
        case 0x164248u: goto label_164248;
        case 0x164254u: goto label_164254;
        case 0x164268u: goto label_164268;
        default: break;
    }

    ctx->pc = 0x164030u;

    // 0x164030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x164030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x164034: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x164034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x164038: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x164038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16403c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16403cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x164040: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x164040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164044: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x164044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x164048: 0xc04665c  jal         func_119970
    ctx->pc = 0x164048u;
    SET_GPR_U32(ctx, 31, 0x164050u);
    ctx->pc = 0x16404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164048u;
    // 0x16404c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x164048u, 0x164050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164050u;
label_164050:
    // 0x164050: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x164050u;
    SET_GPR_U32(ctx, 31, 0x164058u);
    ctx->pc = 0x164054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164050u;
    // 0x164054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x164050u, 0x164058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164058u;
label_164058:
    // 0x164058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x164058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16405c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x16405cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x164060: 0xc047600  jal         func_11D800
    ctx->pc = 0x164060u;
    SET_GPR_U32(ctx, 31, 0x164068u);
    ctx->pc = 0x164064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164060u;
    // 0x164064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x164060u, 0x164068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164068u;
label_164068:
    // 0x164068: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x164068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x16406c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16406cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164070: 0xc04760c  jal         func_11D830
    ctx->pc = 0x164070u;
    SET_GPR_U32(ctx, 31, 0x164078u);
    ctx->pc = 0x164074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164070u;
    // 0x164074: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x164070u, 0x164078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164078u;
label_164078:
    // 0x164078: 0xc046650  jal         func_119940
    ctx->pc = 0x164078u;
    SET_GPR_U32(ctx, 31, 0x164080u);
    ctx->pc = 0x16407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164078u;
    // 0x16407c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x164078u, 0x164080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164080u;
label_164080:
    // 0x164080: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x164080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x164084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x164084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164088: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x164088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16408c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16408cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x164090: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x164090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x164094: 0xc047618  jal         func_11D860
    ctx->pc = 0x164094u;
    SET_GPR_U32(ctx, 31, 0x16409Cu);
    ctx->pc = 0x164098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164094u;
    // 0x164098: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x164094u, 0x16409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16409Cu;
label_16409c:
    // 0x16409c: 0x8e4314f8  lw          $v1, 0x14F8($s2)
    ctx->pc = 0x16409cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5368)));
    // 0x1640a0: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1640A0u;
    {
        const bool branch_taken_0x1640a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1640a0) {
            ctx->pc = 0x1640DCu;
            goto label_1640dc;
        }
    }
    ctx->pc = 0x1640A8u;
    // 0x1640a8: 0x8e4314dc  lw          $v1, 0x14DC($s2)
    ctx->pc = 0x1640a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5340)));
    // 0x1640ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1640acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640b0: 0x8e450c18  lw          $a1, 0xC18($s2)
    ctx->pc = 0x1640b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3096)));
    // 0x1640b4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1640b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1640b8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1640b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1640bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1640bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1640c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1640c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1640c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1640c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1640c8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1640c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1640cc: 0xc050b84  jal         func_142E10
    ctx->pc = 0x1640CCu;
    SET_GPR_U32(ctx, 31, 0x1640D4u);
    ctx->pc = 0x1640D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1640CCu;
    // 0x1640d0: 0x24460c1c  addiu       $a2, $v0, 0xC1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 3100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x1640CCu, 0x1640D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1640D4u;
label_1640d4:
    // 0x1640d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1640D4u;
    {
        const bool branch_taken_0x1640d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1640D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1640D4u;
        // 0x1640d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1640d4) {
            ctx->pc = 0x1640F8u;
            goto label_1640f8;
        }
    }
    ctx->pc = 0x1640DCu;
label_1640dc:
    // 0x1640dc: 0x8e450c18  lw          $a1, 0xC18($s2)
    ctx->pc = 0x1640dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3096)));
    // 0x1640e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1640e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640e4: 0x26460d9c  addiu       $a2, $s2, 0xD9C
    ctx->pc = 0x1640e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 3484));
    // 0x1640e8: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1640e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1640ec: 0xc050b84  jal         func_142E10
    ctx->pc = 0x1640ECu;
    SET_GPR_U32(ctx, 31, 0x1640F4u);
    ctx->pc = 0x1640F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1640ECu;
    // 0x1640f0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x1640ECu, 0x1640F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1640F4u;
label_1640f4:
    // 0x1640f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1640f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1640f8:
    // 0x1640f8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1640F8u;
    SET_GPR_U32(ctx, 31, 0x164100u);
    ctx->pc = 0x1640FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1640F8u;
    // 0x1640fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1640F8u, 0x164100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164100u;
label_164100:
    // 0x164100: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x164100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x164104: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x164104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164108: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x164108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16410c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16410Cu;
    SET_GPR_U32(ctx, 31, 0x164114u);
    ctx->pc = 0x164110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16410Cu;
    // 0x164110: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16410Cu, 0x164114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164114u;
label_164114:
    // 0x164114: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x164114u;
    SET_GPR_U32(ctx, 31, 0x16411Cu);
    ctx->pc = 0x164118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164114u;
    // 0x164118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x164114u, 0x16411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16411Cu;
label_16411c:
    // 0x16411c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16411cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164120: 0xc047600  jal         func_11D800
    ctx->pc = 0x164120u;
    SET_GPR_U32(ctx, 31, 0x164128u);
    ctx->pc = 0x164124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164120u;
    // 0x164124: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x164120u, 0x164128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164128u;
label_164128:
    // 0x164128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x164128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16412c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16412cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x164130: 0xc04760c  jal         func_11D830
    ctx->pc = 0x164130u;
    SET_GPR_U32(ctx, 31, 0x164138u);
    ctx->pc = 0x164134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164130u;
    // 0x164134: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x164130u, 0x164138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164138u;
label_164138:
    // 0x164138: 0xc046650  jal         func_119940
    ctx->pc = 0x164138u;
    SET_GPR_U32(ctx, 31, 0x164140u);
    ctx->pc = 0x16413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164138u;
    // 0x16413c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x164138u, 0x164140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164140u;
label_164140:
    // 0x164140: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x164140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x164144: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x164144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x164148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16414c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16414cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x164150: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x164150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x164154: 0xc047618  jal         func_11D860
    ctx->pc = 0x164154u;
    SET_GPR_U32(ctx, 31, 0x16415Cu);
    ctx->pc = 0x164158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164154u;
    // 0x164158: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x164154u, 0x16415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16415Cu;
label_16415c:
    // 0x16415c: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x16415cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x164160: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x164160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164164: 0x264614bc  addiu       $a2, $s2, 0x14BC
    ctx->pc = 0x164164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 5308));
    // 0x164168: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x164168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16416c: 0xc050c68  jal         func_1431A0
    ctx->pc = 0x16416Cu;
    SET_GPR_U32(ctx, 31, 0x164174u);
    ctx->pc = 0x164170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16416Cu;
    // 0x164170: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431A0u, 0x16416Cu, 0x164174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164174u;
label_164174:
    // 0x164174: 0x8e480010  lw          $t0, 0x10($s2)
    ctx->pc = 0x164174u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x164178: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x164178u;
    {
        const bool branch_taken_0x164178 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x16417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164178u;
        // 0x16417c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164178) {
            ctx->pc = 0x164198u;
            goto label_164198;
        }
    }
    ctx->pc = 0x164180u;
    // 0x164180: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x164180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x164184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164188: 0x26460014  addiu       $a2, $s2, 0x14
    ctx->pc = 0x164188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x16418c: 0xc050d50  jal         func_143540
    ctx->pc = 0x16418Cu;
    SET_GPR_U32(ctx, 31, 0x164194u);
    ctx->pc = 0x164190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16418Cu;
    // 0x164190: 0x26470314  addiu       $a3, $s2, 0x314 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 788));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x16418Cu, 0x164194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164194u;
label_164194:
    // 0x164194: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x164194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_164198:
    // 0x164198: 0xc04665c  jal         func_119970
    ctx->pc = 0x164198u;
    SET_GPR_U32(ctx, 31, 0x1641A0u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x164198u, 0x1641A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1641A0u;
label_1641a0:
    // 0x1641a0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1641A0u;
    {
        const bool branch_taken_0x1641a0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1641A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641A0u;
        // 0x1641a4: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1641a0) {
            ctx->pc = 0x1641B0u;
            goto label_1641b0;
        }
    }
    ctx->pc = 0x1641A8u;
    // 0x1641a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1641a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1641ac: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1641acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1641b0:
    // 0x1641b0: 0x2463ff80  addiu       $v1, $v1, -0x80
    ctx->pc = 0x1641b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967168));
    // 0x1641b4: 0x3c02027f  lui         $v0, 0x27F
    ctx->pc = 0x1641b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)639 << 16));
    // 0x1641b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1641b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1641bc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1641bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1641c0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1641c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1641c4: 0xc04665c  jal         func_119970
    ctx->pc = 0x1641C4u;
    SET_GPR_U32(ctx, 31, 0x1641CCu);
    ctx->pc = 0x1641C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1641C4u;
    // 0x1641c8: 0x628025  or          $s0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1641C4u, 0x1641CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1641CCu;
label_1641cc:
    // 0x1641cc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1641CCu;
    {
        const bool branch_taken_0x1641cc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1641D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1641CCu;
        // 0x1641d0: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1641cc) {
            ctx->pc = 0x1641DCu;
            goto label_1641dc;
        }
    }
    ctx->pc = 0x1641D4u;
    // 0x1641d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1641d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1641d8: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1641d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1641dc:
    // 0x1641dc: 0x246200cf  addiu       $v0, $v1, 0xCF
    ctx->pc = 0x1641dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 207));
    // 0x1641e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1641e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1641e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1641e8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1641e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1641ec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1641ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1641f0: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x1641F0u;
    SET_GPR_U32(ctx, 31, 0x1641F8u);
    ctx->pc = 0x1641F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1641F0u;
    // 0x1641f4: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x1641F0u, 0x1641F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1641F8u;
label_1641f8:
    // 0x1641f8: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x1641f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1641fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1641fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164200: 0x8e480414  lw          $t0, 0x414($s2)
    ctx->pc = 0x164200u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1044)));
    // 0x164204: 0x26460418  addiu       $a2, $s2, 0x418
    ctx->pc = 0x164204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1048));
    // 0x164208: 0xc050d50  jal         func_143540
    ctx->pc = 0x164208u;
    SET_GPR_U32(ctx, 31, 0x164210u);
    ctx->pc = 0x16420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164208u;
    // 0x16420c: 0x26470a18  addiu       $a3, $s2, 0xA18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x164208u, 0x164210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164210u;
label_164210:
    // 0x164210: 0xc046658  jal         func_119960
    ctx->pc = 0x164210u;
    SET_GPR_U32(ctx, 31, 0x164218u);
    ctx->pc = 0x164214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164210u;
    // 0x164214: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x164210u, 0x164218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164218u;
label_164218:
    // 0x164218: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x164218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16421c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16421cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x164220: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x164220u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x164224: 0xc04665c  jal         func_119970
    ctx->pc = 0x164224u;
    SET_GPR_U32(ctx, 31, 0x16422Cu);
    ctx->pc = 0x164228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164224u;
    // 0x164228: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x164224u, 0x16422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16422Cu;
label_16422c:
    // 0x16422c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16422cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x164230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x164230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164234: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x164234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x164238: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x164238u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16423c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16423cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x164240: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x164240u;
    SET_GPR_U32(ctx, 31, 0x164248u);
    ctx->pc = 0x164244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164240u;
    // 0x164244: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x164240u, 0x164248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164248u;
label_164248:
    // 0x164248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x164248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16424c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16424Cu;
    SET_GPR_U32(ctx, 31, 0x164254u);
    ctx->pc = 0x164250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16424Cu;
    // 0x164250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16424Cu, 0x164254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164254u;
label_164254:
    // 0x164254: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x164254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x164258: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x164258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16425c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16425cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164260: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x164260u;
    SET_GPR_U32(ctx, 31, 0x164268u);
    ctx->pc = 0x164264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164260u;
    // 0x164264: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x164260u, 0x164268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164268u;
label_164268:
    // 0x164268: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x164268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16426c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16426cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x164270: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x164270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164274: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x164274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x164278: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x164278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16427c: 0x3e00008  jr          $ra
    ctx->pc = 0x16427Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16427Cu;
        // 0x164280: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16427Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164284u;
    // 0x164284: 0x0  nop
    ctx->pc = 0x164284u;
    // NOP
    // 0x164288: 0x0  nop
    ctx->pc = 0x164288u;
    // NOP
    // 0x16428c: 0x0  nop
    ctx->pc = 0x16428cu;
    // NOP
    ctx->pc = 0x164290u;
}
