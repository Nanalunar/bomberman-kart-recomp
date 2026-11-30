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

// Function: sub_0012AF50
// Address: 0x12af50 - 0x12b2e0
void sub_0012AF50_0x12af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012AF50_0x12af50");
#endif

    switch (ctx->pc) {
        case 0x12af74u: goto label_12af74;
        case 0x12af94u: goto label_12af94;
        case 0x12afccu: goto label_12afcc;
        case 0x12afd4u: goto label_12afd4;
        case 0x12afe0u: goto label_12afe0;
        case 0x12afecu: goto label_12afec;
        case 0x12b008u: goto label_12b008;
        case 0x12b010u: goto label_12b010;
        case 0x12b01cu: goto label_12b01c;
        case 0x12b030u: goto label_12b030;
        case 0x12b05cu: goto label_12b05c;
        case 0x12b064u: goto label_12b064;
        case 0x12b070u: goto label_12b070;
        case 0x12b07cu: goto label_12b07c;
        case 0x12b088u: goto label_12b088;
        case 0x12b0a8u: goto label_12b0a8;
        case 0x12b0b0u: goto label_12b0b0;
        case 0x12b0bcu: goto label_12b0bc;
        case 0x12b0c8u: goto label_12b0c8;
        case 0x12b0d4u: goto label_12b0d4;
        case 0x12b0f0u: goto label_12b0f0;
        case 0x12b0f8u: goto label_12b0f8;
        case 0x12b104u: goto label_12b104;
        case 0x12b110u: goto label_12b110;
        case 0x12b11cu: goto label_12b11c;
        case 0x12b128u: goto label_12b128;
        case 0x12b134u: goto label_12b134;
        case 0x12b150u: goto label_12b150;
        case 0x12b158u: goto label_12b158;
        case 0x12b164u: goto label_12b164;
        case 0x12b170u: goto label_12b170;
        case 0x12b18cu: goto label_12b18c;
        case 0x12b194u: goto label_12b194;
        case 0x12b1a0u: goto label_12b1a0;
        case 0x12b1a8u: goto label_12b1a8;
        case 0x12b1b0u: goto label_12b1b0;
        case 0x12b1ccu: goto label_12b1cc;
        case 0x12b1d4u: goto label_12b1d4;
        case 0x12b1f0u: goto label_12b1f0;
        case 0x12b1f8u: goto label_12b1f8;
        case 0x12b204u: goto label_12b204;
        case 0x12b210u: goto label_12b210;
        case 0x12b22cu: goto label_12b22c;
        case 0x12b234u: goto label_12b234;
        case 0x12b240u: goto label_12b240;
        case 0x12b24cu: goto label_12b24c;
        case 0x12b268u: goto label_12b268;
        case 0x12b270u: goto label_12b270;
        case 0x12b27cu: goto label_12b27c;
        case 0x12b288u: goto label_12b288;
        case 0x12b2acu: goto label_12b2ac;
        case 0x12b2c0u: goto label_12b2c0;
        default: break;
    }

    ctx->pc = 0x12af50u;

    // 0x12af50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12af50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12af54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12af54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12af58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12af58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12af5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12af5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12af60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12af60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12af64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12af64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12af68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12af68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12af6c: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12AF6Cu;
    SET_GPR_U32(ctx, 31, 0x12AF74u);
    ctx->pc = 0x12AF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AF6Cu;
    // 0x12af70: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12AF6Cu, 0x12AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AF74u;
label_12af74:
    // 0x12af74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x12af74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12af78: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12af78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12af7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12af7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12af80: 0x126300cf  beq         $s3, $v1, . + 4 + (0xCF << 2)
    ctx->pc = 0x12AF80u;
    {
        const bool branch_taken_0x12af80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        ctx->pc = 0x12AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF80u;
        // 0x12af84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af80) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12AF88u;
    // 0x12af88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12af88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12af8c: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12AF8Cu;
    SET_GPR_U32(ctx, 31, 0x12AF94u);
    ctx->pc = 0x12AF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AF8Cu;
    // 0x12af90: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12AF8Cu, 0x12AF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AF94u;
label_12af94:
    // 0x12af94: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12af94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12af98: 0x104300c9  beq         $v0, $v1, . + 4 + (0xC9 << 2)
    ctx->pc = 0x12AF98u;
    {
        const bool branch_taken_0x12af98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12af98) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12AFA0u;
    // 0x12afa0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12afa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12afa4: 0x2e61000e  sltiu       $at, $s3, 0xE
    ctx->pc = 0x12afa4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x12afa8: 0x102000bc  beqz        $at, . + 4 + (0xBC << 2)
    ctx->pc = 0x12AFA8u;
    {
        const bool branch_taken_0x12afa8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFA8u;
        // 0x12afac: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12afa8) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12AFB0u;
    // 0x12afb0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12afb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12afb4: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x12afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x12afb8: 0x24632480  addiu       $v1, $v1, 0x2480
    ctx->pc = 0x12afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9344));
    // 0x12afbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12afc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12afc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12afc4: 0x400008  jr          $v0
    ctx->pc = 0x12AFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12AFCCu: goto label_12afcc;
            case 0x12B008u: goto label_12b008;
            case 0x12B05Cu: goto label_12b05c;
            case 0x12B0A8u: goto label_12b0a8;
            case 0x12B0F0u: goto label_12b0f0;
            case 0x12B150u: goto label_12b150;
            case 0x12B18Cu: goto label_12b18c;
            case 0x12B1A8u: goto label_12b1a8;
            case 0x12B1CCu: goto label_12b1cc;
            case 0x12B1F0u: goto label_12b1f0;
            case 0x12B22Cu: goto label_12b22c;
            case 0x12B268u: goto label_12b268;
            case 0x12B29Cu: goto label_12b29c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AFC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12AFCCu;
label_12afcc:
    // 0x12afcc: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12AFCCu;
    SET_GPR_U32(ctx, 31, 0x12AFD4u);
    ctx->pc = 0x12AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AFCCu;
    // 0x12afd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12AFCCu, 0x12AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AFD4u;
label_12afd4:
    // 0x12afd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12afd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12afd8: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12AFD8u;
    SET_GPR_U32(ctx, 31, 0x12AFE0u);
    ctx->pc = 0x12AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AFD8u;
    // 0x12afdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12AFD8u, 0x12AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AFE0u;
label_12afe0:
    // 0x12afe0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12afe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12afe4: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12AFE4u;
    SET_GPR_U32(ctx, 31, 0x12AFECu);
    ctx->pc = 0x12AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AFE4u;
    // 0x12afe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12AFE4u, 0x12AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AFECu;
label_12afec:
    // 0x12afec: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x12afecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x12aff0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12aff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12aff4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x12aff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x12aff8: 0x148300a8  bne         $a0, $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x12AFF8u;
    {
        const bool branch_taken_0x12aff8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12aff8) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B000u;
    // 0x12b000: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x12B000u;
    {
        const bool branch_taken_0x12b000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B000u;
        // 0x12b004: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b000) {
            ctx->pc = 0x12B2C4u;
            goto label_12b2c4;
        }
    }
    ctx->pc = 0x12B008u;
label_12b008:
    // 0x12b008: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B008u;
    SET_GPR_U32(ctx, 31, 0x12B010u);
    ctx->pc = 0x12B00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B008u;
    // 0x12b00c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B008u, 0x12B010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B010u;
label_12b010:
    // 0x12b010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12b010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b014: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B014u;
    SET_GPR_U32(ctx, 31, 0x12B01Cu);
    ctx->pc = 0x12B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B014u;
    // 0x12b018: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B014u, 0x12B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B01Cu;
label_12b01c:
    // 0x12b01c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12b01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12b020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b024: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x12b024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12b028: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B028u;
    SET_GPR_U32(ctx, 31, 0x12B030u);
    ctx->pc = 0x12B02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B028u;
    // 0x12b02c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B028u, 0x12B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B030u;
label_12b030:
    // 0x12b030: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x12b030u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
    // 0x12b034: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12b034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12b038: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x12b038u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x12b03c: 0x8e44002c  lw          $a0, 0x2C($s2)
    ctx->pc = 0x12b03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x12b040: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b044: 0x1083009e  beq         $a0, $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x12B044u;
    {
        const bool branch_taken_0x12b044 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12b044) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B04Cu;
    // 0x12b04c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12b050: 0x244228c0  addiu       $v0, $v0, 0x28C0
    ctx->pc = 0x12b050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10432));
    // 0x12b054: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x12B054u;
    {
        const bool branch_taken_0x12b054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B054u;
        // 0x12b058: 0xae420038  sw          $v0, 0x38($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b054) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B05Cu;
label_12b05c:
    // 0x12b05c: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B05Cu;
    SET_GPR_U32(ctx, 31, 0x12B064u);
    ctx->pc = 0x12B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B05Cu;
    // 0x12b060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B05Cu, 0x12B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B064u;
label_12b064:
    // 0x12b064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12b064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b068: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B068u;
    SET_GPR_U32(ctx, 31, 0x12B070u);
    ctx->pc = 0x12B06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B068u;
    // 0x12b06c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B068u, 0x12B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B070u;
label_12b070:
    // 0x12b070: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12b070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b074: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B074u;
    SET_GPR_U32(ctx, 31, 0x12B07Cu);
    ctx->pc = 0x12B078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B074u;
    // 0x12b078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B074u, 0x12B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B07Cu;
label_12b07c:
    // 0x12b07c: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x12b07cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x12b080: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B080u;
    SET_GPR_U32(ctx, 31, 0x12B088u);
    ctx->pc = 0x12B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B080u;
    // 0x12b084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B080u, 0x12B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B088u;
label_12b088:
    // 0x12b088: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x12b088u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
    // 0x12b08c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b08cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b090: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x12b090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x12b094: 0x8e440038  lw          $a0, 0x38($s2)
    ctx->pc = 0x12b094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x12b098: 0x14830080  bne         $a0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x12B098u;
    {
        const bool branch_taken_0x12b098 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12b098) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B0A0u;
    // 0x12b0a0: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x12B0A0u;
    {
        const bool branch_taken_0x12b0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b0a0) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B0A8u;
label_12b0a8:
    // 0x12b0a8: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B0A8u;
    SET_GPR_U32(ctx, 31, 0x12B0B0u);
    ctx->pc = 0x12B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B0A8u;
    // 0x12b0ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B0A8u, 0x12B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B0B0u;
label_12b0b0:
    // 0x12b0b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12b0b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b0b4: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B0B4u;
    SET_GPR_U32(ctx, 31, 0x12B0BCu);
    ctx->pc = 0x12B0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B0B4u;
    // 0x12b0b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B0B4u, 0x12B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B0BCu;
label_12b0bc:
    // 0x12b0bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12b0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b0c0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B0C0u;
    SET_GPR_U32(ctx, 31, 0x12B0C8u);
    ctx->pc = 0x12B0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B0C0u;
    // 0x12b0c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B0C0u, 0x12B0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B0C8u;
label_12b0c8:
    // 0x12b0c8: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x12b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x12b0cc: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B0CCu;
    SET_GPR_U32(ctx, 31, 0x12B0D4u);
    ctx->pc = 0x12B0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B0CCu;
    // 0x12b0d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B0CCu, 0x12B0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B0D4u;
label_12b0d4:
    // 0x12b0d4: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x12b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x12b0d8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b0dc: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x12b0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x12b0e0: 0x1483006e  bne         $a0, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x12B0E0u;
    {
        const bool branch_taken_0x12b0e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12b0e0) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B0E8u;
    // 0x12b0e8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x12B0E8u;
    {
        const bool branch_taken_0x12b0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b0e8) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B0F0u;
label_12b0f0:
    // 0x12b0f0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B0F0u;
    SET_GPR_U32(ctx, 31, 0x12B0F8u);
    ctx->pc = 0x12B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B0F0u;
    // 0x12b0f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B0F0u, 0x12B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B0F8u;
label_12b0f8:
    // 0x12b0f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12b0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b0fc: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B0FCu;
    SET_GPR_U32(ctx, 31, 0x12B104u);
    ctx->pc = 0x12B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B0FCu;
    // 0x12b100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B0FCu, 0x12B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B104u;
label_12b104:
    // 0x12b104: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12b104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b108: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B108u;
    SET_GPR_U32(ctx, 31, 0x12B110u);
    ctx->pc = 0x12B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B108u;
    // 0x12b10c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B108u, 0x12B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B110u;
label_12b110:
    // 0x12b110: 0xae42003c  sw          $v0, 0x3C($s2)
    ctx->pc = 0x12b110u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
    // 0x12b114: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B114u;
    SET_GPR_U32(ctx, 31, 0x12B11Cu);
    ctx->pc = 0x12B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B114u;
    // 0x12b118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B114u, 0x12B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B11Cu;
label_12b11c:
    // 0x12b11c: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x12b11cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x12b120: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B120u;
    SET_GPR_U32(ctx, 31, 0x12B128u);
    ctx->pc = 0x12B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B120u;
    // 0x12b124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B120u, 0x12B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B128u;
label_12b128:
    // 0x12b128: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x12b128u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x12b12c: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B12Cu;
    SET_GPR_U32(ctx, 31, 0x12B134u);
    ctx->pc = 0x12B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B12Cu;
    // 0x12b130: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B12Cu, 0x12B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B134u;
label_12b134:
    // 0x12b134: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x12b134u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
    // 0x12b138: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b13c: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x12b13cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x12b140: 0x14830056  bne         $a0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x12B140u;
    {
        const bool branch_taken_0x12b140 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12b140) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B148u;
    // 0x12b148: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x12B148u;
    {
        const bool branch_taken_0x12b148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b148) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B150u;
label_12b150:
    // 0x12b150: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B150u;
    SET_GPR_U32(ctx, 31, 0x12B158u);
    ctx->pc = 0x12B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B150u;
    // 0x12b154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B150u, 0x12B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B158u;
label_12b158:
    // 0x12b158: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x12b158u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x12b15c: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B15Cu;
    SET_GPR_U32(ctx, 31, 0x12B164u);
    ctx->pc = 0x12B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B15Cu;
    // 0x12b160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B15Cu, 0x12B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B164u;
label_12b164:
    // 0x12b164: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x12b164u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x12b168: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B168u;
    SET_GPR_U32(ctx, 31, 0x12B170u);
    ctx->pc = 0x12B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B168u;
    // 0x12b16c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B168u, 0x12B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B170u;
label_12b170:
    // 0x12b170: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x12b170u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x12b174: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b178: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x12b178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x12b17c: 0x14830047  bne         $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x12B17Cu;
    {
        const bool branch_taken_0x12b17c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12b17c) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B184u;
    // 0x12b184: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x12B184u;
    {
        const bool branch_taken_0x12b184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b184) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B18Cu;
label_12b18c:
    // 0x12b18c: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B18Cu;
    SET_GPR_U32(ctx, 31, 0x12B194u);
    ctx->pc = 0x12B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B18Cu;
    // 0x12b190: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B18Cu, 0x12B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B194u;
label_12b194:
    // 0x12b194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12b194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b198: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B198u;
    SET_GPR_U32(ctx, 31, 0x12B1A0u);
    ctx->pc = 0x12B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B198u;
    // 0x12b19c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B198u, 0x12B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B1A0u;
label_12b1a0:
    // 0x12b1a0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x12B1A0u;
    {
        const bool branch_taken_0x12b1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B1A0u;
        // 0x12b1a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b1a0) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B1A8u;
label_12b1a8:
    // 0x12b1a8: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B1A8u;
    SET_GPR_U32(ctx, 31, 0x12B1B0u);
    ctx->pc = 0x12B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B1A8u;
    // 0x12b1ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B1A8u, 0x12B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B1B0u;
label_12b1b0:
    // 0x12b1b0: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x12b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x12b1b4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b1b8: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x12b1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x12b1bc: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x12B1BCu;
    {
        const bool branch_taken_0x12b1bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12b1bc) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B1C4u;
    // 0x12b1c4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x12B1C4u;
    {
        const bool branch_taken_0x12b1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b1c4) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B1CCu;
label_12b1cc:
    // 0x12b1cc: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B1CCu;
    SET_GPR_U32(ctx, 31, 0x12B1D4u);
    ctx->pc = 0x12B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B1CCu;
    // 0x12b1d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B1CCu, 0x12B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B1D4u;
label_12b1d4:
    // 0x12b1d4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x12b1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x12b1d8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b1dc: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x12b1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x12b1e0: 0x1483002e  bne         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x12B1E0u;
    {
        const bool branch_taken_0x12b1e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12b1e0) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B1E8u;
    // 0x12b1e8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x12B1E8u;
    {
        const bool branch_taken_0x12b1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b1e8) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B1F0u;
label_12b1f0:
    // 0x12b1f0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B1F0u;
    SET_GPR_U32(ctx, 31, 0x12B1F8u);
    ctx->pc = 0x12B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B1F0u;
    // 0x12b1f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B1F0u, 0x12B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B1F8u;
label_12b1f8:
    // 0x12b1f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12b1f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b1fc: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B1FCu;
    SET_GPR_U32(ctx, 31, 0x12B204u);
    ctx->pc = 0x12B200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B1FCu;
    // 0x12b200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B1FCu, 0x12B204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B204u;
label_12b204:
    // 0x12b204: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12b204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b208: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B208u;
    SET_GPR_U32(ctx, 31, 0x12B210u);
    ctx->pc = 0x12B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B208u;
    // 0x12b20c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B208u, 0x12B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B210u;
label_12b210:
    // 0x12b210: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x12b210u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x12b214: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b218: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x12b218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x12b21c: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x12B21Cu;
    {
        const bool branch_taken_0x12b21c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12b21c) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B224u;
    // 0x12b224: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x12B224u;
    {
        const bool branch_taken_0x12b224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b224) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B22Cu;
label_12b22c:
    // 0x12b22c: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B22Cu;
    SET_GPR_U32(ctx, 31, 0x12B234u);
    ctx->pc = 0x12B230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B22Cu;
    // 0x12b230: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B22Cu, 0x12B234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B234u;
label_12b234:
    // 0x12b234: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12b234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b238: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B238u;
    SET_GPR_U32(ctx, 31, 0x12B240u);
    ctx->pc = 0x12B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B238u;
    // 0x12b23c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B238u, 0x12B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B240u;
label_12b240:
    // 0x12b240: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x12b240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b244: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B244u;
    SET_GPR_U32(ctx, 31, 0x12B24Cu);
    ctx->pc = 0x12B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B244u;
    // 0x12b248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B244u, 0x12B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B24Cu;
label_12b24c:
    // 0x12b24c: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x12b24cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x12b250: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b254: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x12b254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x12b258: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x12B258u;
    {
        const bool branch_taken_0x12b258 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12b258) {
            ctx->pc = 0x12B29Cu;
            goto label_12b29c;
        }
    }
    ctx->pc = 0x12B260u;
    // 0x12b260: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12B260u;
    {
        const bool branch_taken_0x12b260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b260) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B268u;
label_12b268:
    // 0x12b268: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B268u;
    SET_GPR_U32(ctx, 31, 0x12B270u);
    ctx->pc = 0x12B26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B268u;
    // 0x12b26c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B268u, 0x12B270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B270u;
label_12b270:
    // 0x12b270: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x12b270u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x12b274: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B274u;
    SET_GPR_U32(ctx, 31, 0x12B27Cu);
    ctx->pc = 0x12B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B274u;
    // 0x12b278: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B274u, 0x12B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B27Cu;
label_12b27c:
    // 0x12b27c: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x12b27cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x12b280: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x12B280u;
    SET_GPR_U32(ctx, 31, 0x12B288u);
    ctx->pc = 0x12B284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B280u;
    // 0x12b284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x12B280u, 0x12B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B288u;
label_12b288:
    // 0x12b288: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x12b288u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x12b28c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x12b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x12b290: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x12b290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x12b294: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x12B294u;
    {
        const bool branch_taken_0x12b294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12b294) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B29Cu;
label_12b29c:
    // 0x12b29c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x12b29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12b2a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12b2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b2a4: 0xc04b1c0  jal         func_12C700
    ctx->pc = 0x12B2A4u;
    SET_GPR_U32(ctx, 31, 0x12B2ACu);
    ctx->pc = 0x12B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B2A4u;
    // 0x12b2a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C700u, 0x12B2A4u, 0x12B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B2ACu;
label_12b2ac:
    // 0x12b2ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12b2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12b2b0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12B2B0u;
    {
        const bool branch_taken_0x12b2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B2B0u;
        // 0x12b2b4: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b2b0) {
            ctx->pc = 0x12B2C0u;
            goto label_12b2c0;
        }
    }
    ctx->pc = 0x12B2B8u;
    // 0x12b2b8: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12B2B8u;
    SET_GPR_U32(ctx, 31, 0x12B2C0u);
    ctx->pc = 0x12B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B2B8u;
    // 0x12b2bc: 0x2484aee0  addiu       $a0, $a0, -0x5120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12B2B8u, 0x12B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B2C0u;
label_12b2c0:
    // 0x12b2c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12b2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_12b2c4:
    // 0x12b2c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12b2c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b2c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b2c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b2cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b2d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b2d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x12B2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B2D4u;
        // 0x12b2d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B2DCu;
    // 0x12b2dc: 0x0  nop
    ctx->pc = 0x12b2dcu;
    // NOP
    ctx->pc = 0x12b2e0u;
}
