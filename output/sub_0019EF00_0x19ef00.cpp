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

// Function: sub_0019EF00
// Address: 0x19ef00 - 0x19f180
void sub_0019EF00_0x19ef00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EF00_0x19ef00");
#endif

    switch (ctx->pc) {
        case 0x19ef2cu: goto label_19ef2c;
        case 0x19ef54u: goto label_19ef54;
        case 0x19ef78u: goto label_19ef78;
        case 0x19efa0u: goto label_19efa0;
        case 0x19efacu: goto label_19efac;
        case 0x19efd4u: goto label_19efd4;
        case 0x19efe4u: goto label_19efe4;
        case 0x19eff8u: goto label_19eff8;
        case 0x19f008u: goto label_19f008;
        case 0x19f024u: goto label_19f024;
        case 0x19f048u: goto label_19f048;
        case 0x19f090u: goto label_19f090;
        case 0x19f0a0u: goto label_19f0a0;
        case 0x19f0b0u: goto label_19f0b0;
        case 0x19f0c4u: goto label_19f0c4;
        case 0x19f0d4u: goto label_19f0d4;
        case 0x19f0f4u: goto label_19f0f4;
        case 0x19f114u: goto label_19f114;
        default: break;
    }

    ctx->pc = 0x19ef00u;

    // 0x19ef00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19ef00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19ef04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19ef04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19ef08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19ef08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19ef0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19ef0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19ef10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19ef10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ef14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19ef14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19ef18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19ef18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ef1c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x19ef1cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19ef20: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x19ef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ef24: 0xc049240  jal         func_124900
    ctx->pc = 0x19EF24u;
    SET_GPR_U32(ctx, 31, 0x19EF2Cu);
    ctx->pc = 0x19EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EF24u;
    // 0x19ef28: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x19EF24u, 0x19EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF2Cu;
label_19ef2c:
    // 0x19ef2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ef2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ef30: 0x2a42011b  slti        $v0, $s2, 0x11B
    ctx->pc = 0x19ef30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)283) ? 1 : 0);
    // 0x19ef34: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19EF34u;
    {
        const bool branch_taken_0x19ef34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF34u;
        // 0x19ef38: 0x2a410113  slti        $at, $s2, 0x113 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)275) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef34) {
            ctx->pc = 0x19EF58u;
            goto label_19ef58;
        }
    }
    ctx->pc = 0x19EF3Cu;
    // 0x19ef3c: 0x2a41013c  slti        $at, $s2, 0x13C
    ctx->pc = 0x19ef3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)316) ? 1 : 0);
    // 0x19ef40: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x19EF40u;
    {
        const bool branch_taken_0x19ef40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ef40) {
            ctx->pc = 0x19EF54u;
            goto label_19ef54;
        }
    }
    ctx->pc = 0x19EF48u;
    // 0x19ef48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ef48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ef4c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x19EF4Cu;
    {
        const bool branch_taken_0x19ef4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF4Cu;
        // 0x19ef50: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef4c) {
            ctx->pc = 0x19F160u;
            goto label_19f160;
        }
    }
    ctx->pc = 0x19EF54u;
label_19ef54:
    // 0x19ef54: 0x2a410113  slti        $at, $s2, 0x113
    ctx->pc = 0x19ef54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)275) ? 1 : 0);
label_19ef58:
    // 0x19ef58: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x19EF58u;
    {
        const bool branch_taken_0x19ef58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF58u;
        // 0x19ef5c: 0x2a41011c  slti        $at, $s2, 0x11C (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)284) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef58) {
            ctx->pc = 0x19EF7Cu;
            goto label_19ef7c;
        }
    }
    ctx->pc = 0x19EF60u;
    // 0x19ef60: 0x2a4100b2  slti        $at, $s2, 0xB2
    ctx->pc = 0x19ef60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)178) ? 1 : 0);
    // 0x19ef64: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x19EF64u;
    {
        const bool branch_taken_0x19ef64 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF64u;
        // 0x19ef68: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef64) {
            ctx->pc = 0x19EF78u;
            goto label_19ef78;
        }
    }
    ctx->pc = 0x19EF6Cu;
    // 0x19ef6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ef6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ef70: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x19EF70u;
    {
        const bool branch_taken_0x19ef70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ef70) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19EF78u;
label_19ef78:
    // 0x19ef78: 0x2a41011c  slti        $at, $s2, 0x11C
    ctx->pc = 0x19ef78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)284) ? 1 : 0);
label_19ef7c:
    // 0x19ef7c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x19EF7Cu;
    {
        const bool branch_taken_0x19ef7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF7Cu;
        // 0x19ef80: 0x3c023e4c  lui         $v0, 0x3E4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef7c) {
            ctx->pc = 0x19EF90u;
            goto label_19ef90;
        }
    }
    ctx->pc = 0x19EF84u;
    // 0x19ef84: 0x2a4100a7  slti        $at, $s2, 0xA7
    ctx->pc = 0x19ef84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)167) ? 1 : 0);
    // 0x19ef88: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x19EF88u;
    {
        const bool branch_taken_0x19ef88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF88u;
        // 0x19ef8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef88) {
            ctx->pc = 0x19EFA0u;
            goto label_19efa0;
        }
    }
    ctx->pc = 0x19EF90u;
label_19ef90:
    // 0x19ef90: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19ef90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19ef94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ef94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ef98: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x19EF98u;
    {
        const bool branch_taken_0x19ef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ef98) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19EFA0u;
label_19efa0:
    // 0x19efa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19efa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19efa4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x19EFA4u;
    SET_GPR_U32(ctx, 31, 0x19EFACu);
    ctx->pc = 0x19EFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFA4u;
    // 0x19efa8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x19EFA4u, 0x19EFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFACu;
label_19efac:
    // 0x19efac: 0x2a420113  slti        $v0, $s2, 0x113
    ctx->pc = 0x19efacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)275) ? 1 : 0);
    // 0x19efb0: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x19EFB0u;
    {
        const bool branch_taken_0x19efb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EFB0u;
        // 0x19efb4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19efb0) {
            ctx->pc = 0x19F090u;
            goto label_19f090;
        }
    }
    ctx->pc = 0x19EFB8u;
    // 0x19efb8: 0x2a41011c  slti        $at, $s2, 0x11C
    ctx->pc = 0x19efb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)284) ? 1 : 0);
    // 0x19efbc: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x19EFBCu;
    {
        const bool branch_taken_0x19efbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EFBCu;
        // 0x19efc0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19efbc) {
            ctx->pc = 0x19F094u;
            goto label_19f094;
        }
    }
    ctx->pc = 0x19EFC4u;
    // 0x19efc4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19efc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19efc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19efc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19efcc: 0xc04a608  jal         func_129820
    ctx->pc = 0x19EFCCu;
    SET_GPR_U32(ctx, 31, 0x19EFD4u);
    ctx->pc = 0x19EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFCCu;
    // 0x19efd0: 0x24060113  addiu       $a2, $zero, 0x113 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x19EFCCu, 0x19EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFD4u;
label_19efd4:
    // 0x19efd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19efd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19efd8: 0x24050113  addiu       $a1, $zero, 0x113
    ctx->pc = 0x19efd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x19efdc: 0xc04a59c  jal         func_129670
    ctx->pc = 0x19EFDCu;
    SET_GPR_U32(ctx, 31, 0x19EFE4u);
    ctx->pc = 0x19EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFDCu;
    // 0x19efe0: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x19EFDCu, 0x19EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFE4u;
label_19efe4:
    // 0x19efe4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x19efe4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x19efe8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19efe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19efec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19efecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eff0: 0xc04a608  jal         func_129820
    ctx->pc = 0x19EFF0u;
    SET_GPR_U32(ctx, 31, 0x19EFF8u);
    ctx->pc = 0x19EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFF0u;
    // 0x19eff4: 0x2406011b  addiu       $a2, $zero, 0x11B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x19EFF0u, 0x19EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFF8u;
label_19eff8:
    // 0x19eff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19eff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19effc: 0x2405011b  addiu       $a1, $zero, 0x11B
    ctx->pc = 0x19effcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    // 0x19f000: 0xc04a59c  jal         func_129670
    ctx->pc = 0x19F000u;
    SET_GPR_U32(ctx, 31, 0x19F008u);
    ctx->pc = 0x19F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F000u;
    // 0x19f004: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x19F000u, 0x19F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F008u;
label_19f008:
    // 0x19f008: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x19f008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f00c: 0x0  nop
    ctx->pc = 0x19f00cu;
    // NOP
    // 0x19f010: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x19F010u;
    {
        const bool branch_taken_0x19f010 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F010u;
        // 0x19f014: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f010) {
            ctx->pc = 0x19F024u;
            goto label_19f024;
        }
    }
    ctx->pc = 0x19F018u;
    // 0x19f018: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f01c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x19F01Cu;
    {
        const bool branch_taken_0x19f01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f01c) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19F024u;
label_19f024:
    // 0x19f024: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x19f024u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f028: 0x0  nop
    ctx->pc = 0x19f028u;
    // NOP
    // 0x19f02c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x19F02Cu;
    {
        const bool branch_taken_0x19f02c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F02Cu;
        // 0x19f030: 0x46150081  sub.s       $f2, $f0, $f21 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f02c) {
            ctx->pc = 0x19F048u;
            goto label_19f048;
        }
    }
    ctx->pc = 0x19F034u;
    // 0x19f034: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19f034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19f038: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19f038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19f03c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f03cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f040: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x19F040u;
    {
        const bool branch_taken_0x19f040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f040) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19F048u;
label_19f048:
    // 0x19f048: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x19f048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x19f04c: 0x3444cccd  ori         $a0, $v0, 0xCCCD
    ctx->pc = 0x19f04cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19f050: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19f050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19f054: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x19f054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19f058: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x19f058u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19f05c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19f060: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x19f060u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x19f064: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x19f064u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x19f068: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x19f068u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x19f06c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19f06cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f070: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x19f070u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19f074: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x19f074u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x19f078: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x19f078u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f07c: 0x0  nop
    ctx->pc = 0x19f07cu;
    // NOP
    // 0x19f080: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x19F080u;
    {
        const bool branch_taken_0x19f080 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f080) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19F088u;
    // 0x19f088: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x19F088u;
    {
        const bool branch_taken_0x19f088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F088u;
        // 0x19f08c: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f088) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19F090u;
label_19f090:
    // 0x19f090: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19f090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_19f094:
    // 0x19f094: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19f094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f098: 0xc04a608  jal         func_129820
    ctx->pc = 0x19F098u;
    SET_GPR_U32(ctx, 31, 0x19F0A0u);
    ctx->pc = 0x19F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F098u;
    // 0x19f09c: 0x240600a7  addiu       $a2, $zero, 0xA7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x19F098u, 0x19F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F0A0u;
label_19f0a0:
    // 0x19f0a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19f0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f0a4: 0x240500a7  addiu       $a1, $zero, 0xA7
    ctx->pc = 0x19f0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x19f0a8: 0xc04a59c  jal         func_129670
    ctx->pc = 0x19F0A8u;
    SET_GPR_U32(ctx, 31, 0x19F0B0u);
    ctx->pc = 0x19F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F0A8u;
    // 0x19f0ac: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x19F0A8u, 0x19F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F0B0u;
label_19f0b0:
    // 0x19f0b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x19f0b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x19f0b4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x19f0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19f0b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19f0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f0bc: 0xc04a608  jal         func_129820
    ctx->pc = 0x19F0BCu;
    SET_GPR_U32(ctx, 31, 0x19F0C4u);
    ctx->pc = 0x19F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F0BCu;
    // 0x19f0c0: 0x240600b1  addiu       $a2, $zero, 0xB1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x19F0BCu, 0x19F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F0C4u;
label_19f0c4:
    // 0x19f0c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19f0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f0c8: 0x240500b1  addiu       $a1, $zero, 0xB1
    ctx->pc = 0x19f0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x19f0cc: 0xc04a59c  jal         func_129670
    ctx->pc = 0x19F0CCu;
    SET_GPR_U32(ctx, 31, 0x19F0D4u);
    ctx->pc = 0x19F0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F0CCu;
    // 0x19f0d0: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x19F0CCu, 0x19F0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F0D4u;
label_19f0d4:
    // 0x19f0d4: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x19f0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f0d8: 0x0  nop
    ctx->pc = 0x19f0d8u;
    // NOP
    // 0x19f0dc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x19F0DCu;
    {
        const bool branch_taken_0x19f0dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0DCu;
        // 0x19f0e0: 0x3c023e4c  lui         $v0, 0x3E4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f0dc) {
            ctx->pc = 0x19F0F4u;
            goto label_19f0f4;
        }
    }
    ctx->pc = 0x19F0E4u;
    // 0x19f0e4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19f0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19f0e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f0e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f0ec: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x19F0ECu;
    {
        const bool branch_taken_0x19f0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f0ec) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19F0F4u;
label_19f0f4:
    // 0x19f0f4: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x19f0f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f0f8: 0x0  nop
    ctx->pc = 0x19f0f8u;
    // NOP
    // 0x19f0fc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x19F0FCu;
    {
        const bool branch_taken_0x19f0fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0FCu;
        // 0x19f100: 0x3c023f4c  lui         $v0, 0x3F4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f0fc) {
            ctx->pc = 0x19F114u;
            goto label_19f114;
        }
    }
    ctx->pc = 0x19F104u;
    // 0x19f104: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19f104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19f108: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f10c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19F10Cu;
    {
        const bool branch_taken_0x19f10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f10c) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19F114u;
label_19f114:
    // 0x19f114: 0x3444cccd  ori         $a0, $v0, 0xCCCD
    ctx->pc = 0x19f114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19f118: 0x4614a881  sub.s       $f2, $f21, $f20
    ctx->pc = 0x19f118u;
    ctx->f[2] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x19f11c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19f120: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x19f120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19f124: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19f124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19f128: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x19f128u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19f12c: 0x0  nop
    ctx->pc = 0x19f12cu;
    // NOP
    // 0x19f130: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x19f130u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x19f134: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x19f134u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x19f138: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x19f138u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x19f13c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19f13cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f140: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x19f140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19f144: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x19f144u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x19f148: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x19f148u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f14c: 0x0  nop
    ctx->pc = 0x19f14cu;
    // NOP
    // 0x19f150: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x19F150u;
    {
        const bool branch_taken_0x19f150 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f150) {
            ctx->pc = 0x19F15Cu;
            goto label_19f15c;
        }
    }
    ctx->pc = 0x19F158u;
    // 0x19f158: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x19f158u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_19f15c:
    // 0x19f15c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19f15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19f160:
    // 0x19f160: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x19f160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19f164: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19f164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19f168: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19f168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19f16c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19f16cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f170: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19f170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f174: 0x3e00008  jr          $ra
    ctx->pc = 0x19F174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F174u;
        // 0x19f178: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F17Cu;
    // 0x19f17c: 0x0  nop
    ctx->pc = 0x19f17cu;
    // NOP
    ctx->pc = 0x19f180u;
}
