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

// Function: sub_0017ADC0
// Address: 0x17adc0 - 0x17b0d0
void sub_0017ADC0_0x17adc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ADC0_0x17adc0");
#endif

    switch (ctx->pc) {
        case 0x17adf0u: goto label_17adf0;
        case 0x17ae00u: goto label_17ae00;
        case 0x17ae08u: goto label_17ae08;
        case 0x17ae10u: goto label_17ae10;
        case 0x17ae18u: goto label_17ae18;
        case 0x17ae24u: goto label_17ae24;
        case 0x17ae3cu: goto label_17ae3c;
        case 0x17ae54u: goto label_17ae54;
        case 0x17ae5cu: goto label_17ae5c;
        case 0x17ae64u: goto label_17ae64;
        case 0x17ae6cu: goto label_17ae6c;
        case 0x17ae7cu: goto label_17ae7c;
        case 0x17ae8cu: goto label_17ae8c;
        case 0x17ae94u: goto label_17ae94;
        case 0x17af1cu: goto label_17af1c;
        case 0x17af98u: goto label_17af98;
        case 0x17b020u: goto label_17b020;
        case 0x17b030u: goto label_17b030;
        case 0x17b050u: goto label_17b050;
        case 0x17b088u: goto label_17b088;
        case 0x17b0a0u: goto label_17b0a0;
        default: break;
    }

    ctx->pc = 0x17adc0u;

    // 0x17adc0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x17adc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x17adc4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17adc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17adc8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17adc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x17adcc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17adccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17add0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x17add0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17add4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17add4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17add8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17add8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17addc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17addcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17ade0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17ade0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17ade4: 0x8ca403dc  lw          $a0, 0x3DC($a1)
    ctx->pc = 0x17ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 988)));
    // 0x17ade8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17ADE8u;
    SET_GPR_U32(ctx, 31, 0x17ADF0u);
    ctx->pc = 0x17ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ADE8u;
    // 0x17adec: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17ADE8u, 0x17ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ADF0u;
label_17adf0:
    // 0x17adf0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17ADF0u;
    {
        const bool branch_taken_0x17adf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17adf0) {
            ctx->pc = 0x17AE10u;
            goto label_17ae10;
        }
    }
    ctx->pc = 0x17ADF8u;
    // 0x17adf8: 0xc0646a8  jal         func_191AA0
    ctx->pc = 0x17ADF8u;
    SET_GPR_U32(ctx, 31, 0x17AE00u);
    ctx->pc = 0x17ADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ADF8u;
    // 0x17adfc: 0x868403dc  lh          $a0, 0x3DC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191AA0u, 0x17ADF8u, 0x17AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE00u;
label_17ae00:
    // 0x17ae00: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17AE00u;
    SET_GPR_U32(ctx, 31, 0x17AE08u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17AE00u, 0x17AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE08u;
label_17ae08:
    // 0x17ae08: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x17AE08u;
    {
        const bool branch_taken_0x17ae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AE08u;
        // 0x17ae0c: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ae08) {
            ctx->pc = 0x17B0A4u;
            goto label_17b0a4;
        }
    }
    ctx->pc = 0x17AE10u;
label_17ae10:
    // 0x17ae10: 0xc04e000  jal         func_138000
    ctx->pc = 0x17AE10u;
    SET_GPR_U32(ctx, 31, 0x17AE18u);
    ctx->pc = 0x17AE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AE10u;
    // 0x17ae14: 0x8e8403dc  lw          $a0, 0x3DC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x17AE10u, 0x17AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE18u;
label_17ae18:
    // 0x17ae18: 0x8e8403dc  lw          $a0, 0x3DC($s4)
    ctx->pc = 0x17ae18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 988)));
    // 0x17ae1c: 0xc04e000  jal         func_138000
    ctx->pc = 0x17AE1Cu;
    SET_GPR_U32(ctx, 31, 0x17AE24u);
    ctx->pc = 0x17AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AE1Cu;
    // 0x17ae20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x17AE1Cu, 0x17AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE24u;
label_17ae24:
    // 0x17ae24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17ae24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae28: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x17ae28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x17ae2c: 0x34423b64  ori         $v0, $v0, 0x3B64
    ctx->pc = 0x17ae2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15204);
    // 0x17ae30: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17ae30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17ae34: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x17AE34u;
    SET_GPR_U32(ctx, 31, 0x17AE3Cu);
    ctx->pc = 0x17AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AE34u;
    // 0x17ae38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x17AE34u, 0x17AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE3Cu;
label_17ae3c:
    // 0x17ae3c: 0x8e8203e4  lw          $v0, 0x3E4($s4)
    ctx->pc = 0x17ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 996)));
    // 0x17ae40: 0x2841012d  slti        $at, $v0, 0x12D
    ctx->pc = 0x17ae40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x17ae44: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x17AE44u;
    {
        const bool branch_taken_0x17ae44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ae44) {
            ctx->pc = 0x17AE64u;
            goto label_17ae64;
        }
    }
    ctx->pc = 0x17AE4Cu;
    // 0x17ae4c: 0xc0646a8  jal         func_191AA0
    ctx->pc = 0x17AE4Cu;
    SET_GPR_U32(ctx, 31, 0x17AE54u);
    ctx->pc = 0x17AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AE4Cu;
    // 0x17ae50: 0x868403dc  lh          $a0, 0x3DC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191AA0u, 0x17AE4Cu, 0x17AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE54u;
label_17ae54:
    // 0x17ae54: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17AE54u;
    SET_GPR_U32(ctx, 31, 0x17AE5Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17AE54u, 0x17AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE5Cu;
label_17ae5c:
    // 0x17ae5c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x17AE5Cu;
    {
        const bool branch_taken_0x17ae5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ae5c) {
            ctx->pc = 0x17B0A0u;
            goto label_17b0a0;
        }
    }
    ctx->pc = 0x17AE64u;
label_17ae64:
    // 0x17ae64: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x17AE64u;
    SET_GPR_U32(ctx, 31, 0x17AE6Cu);
    ctx->pc = 0x17AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AE64u;
    // 0x17ae68: 0x8e8403dc  lw          $a0, 0x3DC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x17AE64u, 0x17AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE6Cu;
label_17ae6c:
    // 0x17ae6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17ae6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae70: 0x26840300  addiu       $a0, $s4, 0x300
    ctx->pc = 0x17ae70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    // 0x17ae74: 0xc046094  jal         func_118250
    ctx->pc = 0x17AE74u;
    SET_GPR_U32(ctx, 31, 0x17AE7Cu);
    ctx->pc = 0x17AE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AE74u;
    // 0x17ae78: 0x26850340  addiu       $a1, $s4, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x17AE74u, 0x17AE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE7Cu;
label_17ae7c:
    // 0x17ae7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17ae7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17ae80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae84: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x17AE84u;
    {
        const bool branch_taken_0x17ae84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AE84u;
        // 0x17ae88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ae84) {
            ctx->pc = 0x17B064u;
            goto label_17b064;
        }
    }
    ctx->pc = 0x17AE8Cu;
label_17ae8c:
    // 0x17ae8c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x17AE8Cu;
    SET_GPR_U32(ctx, 31, 0x17AE94u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x17AE8Cu, 0x17AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE94u;
label_17ae94:
    // 0x17ae94: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x17ae94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17ae98: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x17ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x17ae9c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x17ae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17aea0: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x17aea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x17aea4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x17aea4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17aea8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x17aea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17aeac: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x17aeacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17aeb0: 0x660019  multu       $v1, $a2
    ctx->pc = 0x17aeb0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x17aeb4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x17aeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x17aeb8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x17aeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17aebc: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x17aebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17aec0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x17aec0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17aec4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17aec8: 0x2442e8c0  addiu       $v0, $v0, -0x1740
    ctx->pc = 0x17aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961344));
    // 0x17aecc: 0x1810  mfhi        $v1
    ctx->pc = 0x17aeccu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x17aed0: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x17aed0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x17aed4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x17aed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17aed8: 0xc31023  subu        $v0, $a2, $v1
    ctx->pc = 0x17aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17aedc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x17aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x17aee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17aee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17aee4: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x17aee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x17aee8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x17aee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17aeec: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x17aeecu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17aef0: 0x0  nop
    ctx->pc = 0x17aef0u;
    // NOP
    // 0x17aef4: 0x0  nop
    ctx->pc = 0x17aef4u;
    // NOP
    // 0x17aef8: 0x1010  mfhi        $v0
    ctx->pc = 0x17aef8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x17aefc: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x17aefcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17af00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17af00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17af04: 0x0  nop
    ctx->pc = 0x17af04u;
    // NOP
    // 0x17af08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17af08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17af0c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x17af0cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x17af10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17af10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17af14: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x17AF14u;
    SET_GPR_U32(ctx, 31, 0x17AF1Cu);
    ctx->pc = 0x17AF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AF14u;
    // 0x17af18: 0xe7a000d0  swc1        $f0, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x17AF14u, 0x17AF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AF1Cu;
label_17af1c:
    // 0x17af1c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x17af1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17af20: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x17af20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x17af24: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x17af24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17af28: 0x34650005  ori         $a1, $v1, 0x5
    ctx->pc = 0x17af28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x17af2c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17af30: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x17af30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17af34: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x17af34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17af38: 0xa60019  multu       $a1, $a2
    ctx->pc = 0x17af38u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 5) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x17af3c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x17af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x17af40: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17af40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17af44: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x17af44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17af48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17af48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17af4c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x17af4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17af50: 0x2810  mfhi        $a1
    ctx->pc = 0x17af50u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x17af54: 0xc51023  subu        $v0, $a2, $a1
    ctx->pc = 0x17af54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17af58: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x17af58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x17af5c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x17af5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x17af60: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x17af60u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x17af64: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x17af64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17af68: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x17af68u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17af6c: 0x0  nop
    ctx->pc = 0x17af6cu;
    // NOP
    // 0x17af70: 0x0  nop
    ctx->pc = 0x17af70u;
    // NOP
    // 0x17af74: 0x1010  mfhi        $v0
    ctx->pc = 0x17af74u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x17af78: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x17af78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17af7c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x17af7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17af80: 0x0  nop
    ctx->pc = 0x17af80u;
    // NOP
    // 0x17af84: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x17af84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x17af88: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x17af88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x17af8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17af8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17af90: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x17AF90u;
    SET_GPR_U32(ctx, 31, 0x17AF98u);
    ctx->pc = 0x17AF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AF90u;
    // 0x17af94: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x17AF90u, 0x17AF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AF98u;
label_17af98:
    // 0x17af98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x17af98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x17af9c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x17af9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17afa0: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x17afa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17afa4: 0x26860300  addiu       $a2, $s4, 0x300
    ctx->pc = 0x17afa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    // 0x17afa8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x17afa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x17afac: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x17afacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17afb0: 0x824821  addu        $t1, $a0, $v0
    ctx->pc = 0x17afb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17afb4: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x17afb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x17afb8: 0x690019  multu       $v1, $t1
    ctx->pc = 0x17afb8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x17afbc: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x17afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x17afc0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17afc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17afc4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x17afc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x17afc8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17afc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17afcc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17afccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17afd0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x17afd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17afd4: 0x4010  mfhi        $t0
    ctx->pc = 0x17afd4u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x17afd8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x17afd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17afdc: 0x1281023  subu        $v0, $t1, $t0
    ctx->pc = 0x17afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x17afe0: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x17afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x17afe4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x17afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x17afe8: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x17afe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x17afec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x17afecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17aff0: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x17aff0u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17aff4: 0x0  nop
    ctx->pc = 0x17aff4u;
    // NOP
    // 0x17aff8: 0x0  nop
    ctx->pc = 0x17aff8u;
    // NOP
    // 0x17affc: 0x1010  mfhi        $v0
    ctx->pc = 0x17affcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x17b000: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x17b000u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17b004: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x17b004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17b008: 0x0  nop
    ctx->pc = 0x17b008u;
    // NOP
    // 0x17b00c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x17b00cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x17b010: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x17b010u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x17b014: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17b014u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17b018: 0xc0460c2  jal         func_118308
    ctx->pc = 0x17B018u;
    SET_GPR_U32(ctx, 31, 0x17B020u);
    ctx->pc = 0x17B01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B018u;
    // 0x17b01c: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x17B018u, 0x17B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B020u;
label_17b020:
    // 0x17b020: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x17b020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x17b024: 0x26860330  addiu       $a2, $s4, 0x330
    ctx->pc = 0x17b024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 816));
    // 0x17b028: 0xc04604a  jal         func_118128
    ctx->pc = 0x17B028u;
    SET_GPR_U32(ctx, 31, 0x17B030u);
    ctx->pc = 0x17B02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B028u;
    // 0x17b02c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17B028u, 0x17B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B030u;
label_17b030:
    // 0x17b030: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x17b030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x17b034: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x17b034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x17b038: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17b038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17b03c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x17b03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17b040: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17b040u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17b044: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x17b044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x17b048: 0xc061fa4  jal         func_187E90
    ctx->pc = 0x17B048u;
    SET_GPR_U32(ctx, 31, 0x17B050u);
    ctx->pc = 0x17B04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B048u;
    // 0x17b04c: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187E90u, 0x17B048u, 0x17B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B050u;
label_17b050:
    // 0x17b050: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17b050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17b054: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x17b054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x17b058: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x17b058u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17b05c: 0x26520030  addiu       $s2, $s2, 0x30
    ctx->pc = 0x17b05cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x17b060: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x17b060u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_17b064:
    // 0x17b064: 0x0  nop
    ctx->pc = 0x17b064u;
    // NOP
    // 0x17b068: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x17b068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x17b06c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17b06cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17b070: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17b070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17b074: 0x1440ff85  bnez        $v0, . + 4 + (-0x7B << 2)
    ctx->pc = 0x17B074u;
    {
        const bool branch_taken_0x17b074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B074u;
        // 0x17b078: 0x26840410  addiu       $a0, $s4, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b074) {
            ctx->pc = 0x17AE8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ae8c;
        }
    }
    ctx->pc = 0x17B07Cu;
    // 0x17b07c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x17b07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b080: 0xc06201c  jal         func_188070
    ctx->pc = 0x17B080u;
    SET_GPR_U32(ctx, 31, 0x17B088u);
    ctx->pc = 0x17B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B080u;
    // 0x17b084: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188070u, 0x17B080u, 0x17B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B088u;
label_17b088:
    // 0x17b088: 0x8e8203e4  lw          $v0, 0x3E4($s4)
    ctx->pc = 0x17b088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 996)));
    // 0x17b08c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x17b08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b090: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x17b090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b094: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17b094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17b098: 0xc05eb5c  jal         func_17AD70
    ctx->pc = 0x17B098u;
    SET_GPR_U32(ctx, 31, 0x17B0A0u);
    ctx->pc = 0x17B09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B098u;
    // 0x17b09c: 0xae8203e4  sw          $v0, 0x3E4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 996), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD70u, 0x17B098u, 0x17B0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B0A0u;
label_17b0a0:
    // 0x17b0a0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17b0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_17b0a4:
    // 0x17b0a4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x17b0a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17b0a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17b0a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17b0ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17b0acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17b0b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17b0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b0b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b0b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b0b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x17B0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B0BCu;
        // 0x17b0c0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B0C4u;
    // 0x17b0c4: 0x0  nop
    ctx->pc = 0x17b0c4u;
    // NOP
    // 0x17b0c8: 0x0  nop
    ctx->pc = 0x17b0c8u;
    // NOP
    // 0x17b0cc: 0x0  nop
    ctx->pc = 0x17b0ccu;
    // NOP
    ctx->pc = 0x17b0d0u;
}
