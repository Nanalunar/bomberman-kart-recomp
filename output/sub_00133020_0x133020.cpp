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

// Function: sub_00133020
// Address: 0x133020 - 0x133160
void sub_00133020_0x133020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133020_0x133020");
#endif

    switch (ctx->pc) {
        case 0x133044u: goto label_133044;
        case 0x133050u: goto label_133050;
        case 0x13307cu: goto label_13307c;
        case 0x133084u: goto label_133084;
        case 0x1330a4u: goto label_1330a4;
        case 0x1330acu: goto label_1330ac;
        case 0x1330b4u: goto label_1330b4;
        case 0x1330bcu: goto label_1330bc;
        case 0x1330fcu: goto label_1330fc;
        case 0x133104u: goto label_133104;
        case 0x13311cu: goto label_13311c;
        case 0x13312cu: goto label_13312c;
        case 0x13313cu: goto label_13313c;
        default: break;
    }

    ctx->pc = 0x133020u;

    // 0x133020: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133024: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x133024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x133028: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x133028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13302c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133030: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x133030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133034: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133038: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x133038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13303c: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x13303Cu;
    SET_GPR_U32(ctx, 31, 0x133044u);
    ctx->pc = 0x133040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13303Cu;
    // 0x133040: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x13303Cu, 0x133044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133044u;
label_133044:
    // 0x133044: 0x8c440a6c  lw          $a0, 0xA6C($v0)
    ctx->pc = 0x133044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x133048: 0xc04e904  jal         func_13A410
    ctx->pc = 0x133048u;
    SET_GPR_U32(ctx, 31, 0x133050u);
    ctx->pc = 0x13304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133048u;
    // 0x13304c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x133048u, 0x133050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133050u;
label_133050:
    // 0x133050: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x133050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x133054: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x133054u;
    {
        const bool branch_taken_0x133054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133054) {
            ctx->pc = 0x133060u;
            goto label_133060;
        }
    }
    ctx->pc = 0x13305Cu;
    // 0x13305c: 0xa2000b61  sb          $zero, 0xB61($s0)
    ctx->pc = 0x13305cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2913), (uint8_t)GPR_U32(ctx, 0));
label_133060:
    // 0x133060: 0xa2000b60  sb          $zero, 0xB60($s0)
    ctx->pc = 0x133060u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2912), (uint8_t)GPR_U32(ctx, 0));
    // 0x133064: 0x8e020a7c  lw          $v0, 0xA7C($s0)
    ctx->pc = 0x133064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2684)));
    // 0x133068: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x133068u;
    {
        const bool branch_taken_0x133068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133068u;
        // 0x13306c: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133068) {
            ctx->pc = 0x133084u;
            goto label_133084;
        }
    }
    ctx->pc = 0x133070u;
    // 0x133070: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x133070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x133074: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x133074u;
    SET_GPR_U32(ctx, 31, 0x13307Cu);
    ctx->pc = 0x133078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133074u;
    // 0x133078: 0x248426f0  addiu       $a0, $a0, 0x26F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x133074u, 0x13307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13307Cu;
label_13307c:
    // 0x13307c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x13307Cu;
    {
        const bool branch_taken_0x13307c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13307Cu;
        // 0x133080: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13307c) {
            ctx->pc = 0x133140u;
            goto label_133140;
        }
    }
    ctx->pc = 0x133084u;
label_133084:
    // 0x133084: 0x8e020ab0  lw          $v0, 0xAB0($s0)
    ctx->pc = 0x133084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2736)));
    // 0x133088: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x133088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x13308c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13308Cu;
    {
        const bool branch_taken_0x13308c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13308Cu;
        // 0x133090: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13308c) {
            ctx->pc = 0x1330ACu;
            goto label_1330ac;
        }
    }
    ctx->pc = 0x133094u;
    // 0x133094: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x133094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x133098: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x133098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x13309c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x13309Cu;
    SET_GPR_U32(ctx, 31, 0x1330A4u);
    ctx->pc = 0x1330A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13309Cu;
    // 0x1330a0: 0x248426f0  addiu       $a0, $a0, 0x26F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x13309Cu, 0x1330A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1330A4u;
label_1330a4:
    // 0x1330a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1330A4u;
    {
        const bool branch_taken_0x1330a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1330a4) {
            ctx->pc = 0x13313Cu;
            goto label_13313c;
        }
    }
    ctx->pc = 0x1330ACu;
label_1330ac:
    // 0x1330ac: 0xc04c63c  jal         func_1318F0
    ctx->pc = 0x1330ACu;
    SET_GPR_U32(ctx, 31, 0x1330B4u);
    ctx->pc = 0x1330B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1330ACu;
    // 0x1330b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1318F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1318F0u, 0x1330ACu, 0x1330B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1330B4u;
label_1330b4:
    // 0x1330b4: 0xc049ae4  jal         func_126B90
    ctx->pc = 0x1330B4u;
    SET_GPR_U32(ctx, 31, 0x1330BCu);
    ctx->pc = 0x1330B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1330B4u;
    // 0x1330b8: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B90u, 0x1330B4u, 0x1330BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1330BCu;
label_1330bc:
    // 0x1330bc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1330BCu;
    {
        const bool branch_taken_0x1330bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1330bc) {
            ctx->pc = 0x133104u;
            goto label_133104;
        }
    }
    ctx->pc = 0x1330C4u;
    // 0x1330c4: 0x8e020abc  lw          $v0, 0xABC($s0)
    ctx->pc = 0x1330c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2748)));
    // 0x1330c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1330c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1330cc: 0xae020abc  sw          $v0, 0xABC($s0)
    ctx->pc = 0x1330ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 2));
    // 0x1330d0: 0x8e020abc  lw          $v0, 0xABC($s0)
    ctx->pc = 0x1330d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2748)));
    // 0x1330d4: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x1330d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1330d8: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1330D8u;
    {
        const bool branch_taken_0x1330d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1330DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330D8u;
        // 0x1330dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1330d8) {
            ctx->pc = 0x13310Cu;
            goto label_13310c;
        }
    }
    ctx->pc = 0x1330E0u;
    // 0x1330e0: 0xae000ac0  sw          $zero, 0xAC0($s0)
    ctx->pc = 0x1330e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2752), GPR_U32(ctx, 0));
    // 0x1330e4: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x1330e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x1330e8: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1330e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1330ec: 0xae000ab8  sw          $zero, 0xAB8($s0)
    ctx->pc = 0x1330ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 0));
    // 0x1330f0: 0x248426f0  addiu       $a0, $a0, 0x26F0
    ctx->pc = 0x1330f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    // 0x1330f4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1330F4u;
    SET_GPR_U32(ctx, 31, 0x1330FCu);
    ctx->pc = 0x1330F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1330F4u;
    // 0x1330f8: 0xae020b28  sw          $v0, 0xB28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2856), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1330F4u, 0x1330FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1330FCu;
label_1330fc:
    // 0x1330fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1330FCu;
    {
        const bool branch_taken_0x1330fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1330fc) {
            ctx->pc = 0x133108u;
            goto label_133108;
        }
    }
    ctx->pc = 0x133104u;
label_133104:
    // 0x133104: 0xae000abc  sw          $zero, 0xABC($s0)
    ctx->pc = 0x133104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2748), GPR_U32(ctx, 0));
label_133108:
    // 0x133108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13310c:
    // 0x13310c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133110: 0xae020ab8  sw          $v0, 0xAB8($s0)
    ctx->pc = 0x133110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2744), GPR_U32(ctx, 2));
    // 0x133114: 0xc04c384  jal         func_130E10
    ctx->pc = 0x133114u;
    SET_GPR_U32(ctx, 31, 0x13311Cu);
    ctx->pc = 0x133118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133114u;
    // 0x133118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E10u, 0x133114u, 0x13311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13311Cu;
label_13311c:
    // 0x13311c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x13311cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x133120: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x133120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133124: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x133124u;
    SET_GPR_U32(ctx, 31, 0x13312Cu);
    ctx->pc = 0x133128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133124u;
    // 0x133128: 0x2484f900  addiu       $a0, $a0, -0x700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x133124u, 0x13312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13312Cu;
label_13312c:
    // 0x13312c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x13312cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x133130: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x133130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133134: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x133134u;
    SET_GPR_U32(ctx, 31, 0x13313Cu);
    ctx->pc = 0x133138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133134u;
    // 0x133138: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x133134u, 0x13313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13313Cu;
label_13313c:
    // 0x13313c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13313cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_133140:
    // 0x133140: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x133140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133144: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133148: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13314c: 0x3e00008  jr          $ra
    ctx->pc = 0x13314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13314Cu;
        // 0x133150: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133154u;
    // 0x133154: 0x0  nop
    ctx->pc = 0x133154u;
    // NOP
    // 0x133158: 0x0  nop
    ctx->pc = 0x133158u;
    // NOP
    // 0x13315c: 0x0  nop
    ctx->pc = 0x13315cu;
    // NOP
    ctx->pc = 0x133160u;
}
