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

// Function: sub_00186CA0
// Address: 0x186ca0 - 0x1873f0
void sub_00186CA0_0x186ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186CA0_0x186ca0");
#endif

    switch (ctx->pc) {
        case 0x186cfcu: goto label_186cfc;
        case 0x186d08u: goto label_186d08;
        case 0x186d14u: goto label_186d14;
        case 0x186d24u: goto label_186d24;
        case 0x186d34u: goto label_186d34;
        case 0x186d9cu: goto label_186d9c;
        case 0x186df4u: goto label_186df4;
        case 0x186e08u: goto label_186e08;
        case 0x186e48u: goto label_186e48;
        case 0x186e5cu: goto label_186e5c;
        case 0x186e6cu: goto label_186e6c;
        case 0x186e7cu: goto label_186e7c;
        case 0x186e98u: goto label_186e98;
        case 0x186eacu: goto label_186eac;
        case 0x186eb8u: goto label_186eb8;
        case 0x186eccu: goto label_186ecc;
        case 0x186f00u: goto label_186f00;
        case 0x186f50u: goto label_186f50;
        case 0x186f64u: goto label_186f64;
        case 0x186fb0u: goto label_186fb0;
        case 0x186fbcu: goto label_186fbc;
        case 0x186fd4u: goto label_186fd4;
        case 0x186ff4u: goto label_186ff4;
        case 0x18700cu: goto label_18700c;
        case 0x18703cu: goto label_18703c;
        case 0x18707cu: goto label_18707c;
        case 0x187098u: goto label_187098;
        case 0x1870a8u: goto label_1870a8;
        case 0x1870bcu: goto label_1870bc;
        case 0x1870e0u: goto label_1870e0;
        case 0x1870e8u: goto label_1870e8;
        case 0x187130u: goto label_187130;
        case 0x187144u: goto label_187144;
        case 0x187158u: goto label_187158;
        case 0x187160u: goto label_187160;
        case 0x187170u: goto label_187170;
        case 0x187184u: goto label_187184;
        case 0x187198u: goto label_187198;
        case 0x1871c0u: goto label_1871c0;
        case 0x1871ccu: goto label_1871cc;
        case 0x1871f8u: goto label_1871f8;
        case 0x187200u: goto label_187200;
        case 0x187214u: goto label_187214;
        case 0x187220u: goto label_187220;
        case 0x1872e8u: goto label_1872e8;
        case 0x1872fcu: goto label_1872fc;
        case 0x187330u: goto label_187330;
        case 0x187338u: goto label_187338;
        default: break;
    }

    ctx->pc = 0x186ca0u;

    // 0x186ca0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x186ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x186ca4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x186ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x186ca8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x186ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x186cac: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x186cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x186cb0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x186cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x186cb4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x186cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x186cb8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x186cb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186cbc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x186cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x186cc0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x186cc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186cc4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x186cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x186cc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x186cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x186ccc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x186cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x186cd0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x186cd0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x186cd4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x186cd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x186cd8: 0x84a600d2  lh          $a2, 0xD2($a1)
    ctx->pc = 0x186cd8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 210)));
    // 0x186cdc: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x186cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x186ce0: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x186ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x186ce4: 0x84a40070  lh          $a0, 0x70($a1)
    ctx->pc = 0x186ce4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x186ce8: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x186ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x186cec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x186cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x186cf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x186cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186cf4: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x186CF4u;
    SET_GPR_U32(ctx, 31, 0x186CFCu);
    ctx->pc = 0x186CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186CF4u;
    // 0x186cf8: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x186CF4u, 0x186CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186CFCu;
label_186cfc:
    // 0x186cfc: 0x86840070  lh          $a0, 0x70($s4)
    ctx->pc = 0x186cfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x186d00: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x186D00u;
    SET_GPR_U32(ctx, 31, 0x186D08u);
    ctx->pc = 0x186D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D00u;
    // 0x186d04: 0x24570010  addiu       $s7, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x186D00u, 0x186D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D08u;
label_186d08:
    // 0x186d08: 0x86840070  lh          $a0, 0x70($s4)
    ctx->pc = 0x186d08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x186d0c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x186D0Cu;
    SET_GPR_U32(ctx, 31, 0x186D14u);
    ctx->pc = 0x186D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D0Cu;
    // 0x186d10: 0x24510020  addiu       $s1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x186D0Cu, 0x186D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D14u;
label_186d14:
    // 0x186d14: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x186d14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186d18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x186d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186d1c: 0xc049240  jal         func_124900
    ctx->pc = 0x186D1Cu;
    SET_GPR_U32(ctx, 31, 0x186D24u);
    ctx->pc = 0x186D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D1Cu;
    // 0x186d20: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x186D1Cu, 0x186D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D24u;
label_186d24:
    // 0x186d24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x186d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186d28: 0x86840070  lh          $a0, 0x70($s4)
    ctx->pc = 0x186d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x186d2c: 0xc04e264  jal         func_138990
    ctx->pc = 0x186D2Cu;
    SET_GPR_U32(ctx, 31, 0x186D34u);
    ctx->pc = 0x186D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D2Cu;
    // 0x186d30: 0x2456ffff  addiu       $s6, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x186D2Cu, 0x186D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D34u;
label_186d34:
    // 0x186d34: 0xa680006c  sh          $zero, 0x6C($s4)
    ctx->pc = 0x186d34u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 108), (uint16_t)GPR_U32(ctx, 0));
    // 0x186d38: 0x928200b9  lbu         $v0, 0xB9($s4)
    ctx->pc = 0x186d38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 185)));
    // 0x186d3c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x186D3Cu;
    {
        const bool branch_taken_0x186d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D3Cu;
        // 0x186d40: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d3c) {
            ctx->pc = 0x186D78u;
            goto label_186d78;
        }
    }
    ctx->pc = 0x186D44u;
    // 0x186d44: 0x928300b8  lbu         $v1, 0xB8($s4)
    ctx->pc = 0x186d44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 184)));
    // 0x186d48: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x186D48u;
    {
        const bool branch_taken_0x186d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x186D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D48u;
        // 0x186d4c: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d48) {
            ctx->pc = 0x186D5Cu;
            goto label_186d5c;
        }
    }
    ctx->pc = 0x186D50u;
    // 0x186d50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x186d50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x186d54: 0x10560006  beq         $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x186D54u;
    {
        const bool branch_taken_0x186d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x186d54) {
            ctx->pc = 0x186D70u;
            goto label_186d70;
        }
    }
    ctx->pc = 0x186D5Cu;
label_186d5c:
    // 0x186d5c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x186D5Cu;
    {
        const bool branch_taken_0x186d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x186D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D5Cu;
        // 0x186d60: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d5c) {
            ctx->pc = 0x186D78u;
            goto label_186d78;
        }
    }
    ctx->pc = 0x186D64u;
    // 0x186d64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x186d64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x186d68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186D68u;
    {
        const bool branch_taken_0x186d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186d68) {
            ctx->pc = 0x186D78u;
            goto label_186d78;
        }
    }
    ctx->pc = 0x186D70u;
label_186d70:
    // 0x186d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x186d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186d74: 0xa28200b9  sb          $v0, 0xB9($s4)
    ctx->pc = 0x186d74u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 185), (uint8_t)GPR_U32(ctx, 2));
label_186d78:
    // 0x186d78: 0x8e830064  lw          $v1, 0x64($s4)
    ctx->pc = 0x186d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x186d7c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x186d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x186d80: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x186D80u;
    {
        const bool branch_taken_0x186d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x186D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D80u;
        // 0x186d84: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d80) {
            ctx->pc = 0x186E08u;
            goto label_186e08;
        }
    }
    ctx->pc = 0x186D88u;
    // 0x186d88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x186d88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x186d8c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x186D8Cu;
    {
        const bool branch_taken_0x186d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186d8c) {
            ctx->pc = 0x186E08u;
            goto label_186e08;
        }
    }
    ctx->pc = 0x186D94u;
    // 0x186d94: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x186D94u;
    SET_GPR_U32(ctx, 31, 0x186D9Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x186D94u, 0x186D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D9Cu;
label_186d9c:
    // 0x186d9c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x186d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x186da0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x186da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x186da4: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x186da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x186da8: 0x440019  multu       $v0, $a0
    ctx->pc = 0x186da8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x186dac: 0x0  nop
    ctx->pc = 0x186dacu;
    // NOP
    // 0x186db0: 0x0  nop
    ctx->pc = 0x186db0u;
    // NOP
    // 0x186db4: 0x1810  mfhi        $v1
    ctx->pc = 0x186db4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x186db8: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x186db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x186dbc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x186dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x186dc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186dc4: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x186dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x186dc8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x186dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186dcc: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x186DCCu;
    {
        const bool branch_taken_0x186dcc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x186DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DCCu;
        // 0x186dd0: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186dcc) {
            ctx->pc = 0x186DE0u;
            goto label_186de0;
        }
    }
    ctx->pc = 0x186DD4u;
    // 0x186dd4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x186DD4u;
    {
        const bool branch_taken_0x186dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x186dd4) {
            ctx->pc = 0x186DE0u;
            goto label_186de0;
        }
    }
    ctx->pc = 0x186DDCu;
    // 0x186ddc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x186ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_186de0:
    // 0x186de0: 0xa6820068  sh          $v0, 0x68($s4)
    ctx->pc = 0x186de0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 104), (uint16_t)GPR_U32(ctx, 2));
    // 0x186de4: 0x86850064  lh          $a1, 0x64($s4)
    ctx->pc = 0x186de4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x186de8: 0x86860068  lh          $a2, 0x68($s4)
    ctx->pc = 0x186de8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x186dec: 0xc061728  jal         func_185CA0
    ctx->pc = 0x186DECu;
    SET_GPR_U32(ctx, 31, 0x186DF4u);
    ctx->pc = 0x186DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186DECu;
    // 0x186df0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185CA0u, 0x186DECu, 0x186DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186DF4u;
label_186df4:
    // 0x186df4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x186df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x186df8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x186df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186dfc: 0xa28200b6  sb          $v0, 0xB6($s4)
    ctx->pc = 0x186dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 182), (uint8_t)GPR_U32(ctx, 2));
    // 0x186e00: 0xc061cfc  jal         func_1873F0
    ctx->pc = 0x186E00u;
    SET_GPR_U32(ctx, 31, 0x186E08u);
    ctx->pc = 0x186E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E00u;
    // 0x186e04: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1873F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1873F0u, 0x186E00u, 0x186E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E08u;
label_186e08:
    // 0x186e08: 0x8e830064  lw          $v1, 0x64($s4)
    ctx->pc = 0x186e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x186e0c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x186e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x186e10: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x186E10u;
    {
        const bool branch_taken_0x186e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x186e10) {
            ctx->pc = 0x186E50u;
            goto label_186e50;
        }
    }
    ctx->pc = 0x186E18u;
    // 0x186e18: 0x928200b8  lbu         $v0, 0xB8($s4)
    ctx->pc = 0x186e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 184)));
    // 0x186e1c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x186E1Cu;
    {
        const bool branch_taken_0x186e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x186e1c) {
            ctx->pc = 0x186E50u;
            goto label_186e50;
        }
    }
    ctx->pc = 0x186E24u;
    // 0x186e24: 0x868200d2  lh          $v0, 0xD2($s4)
    ctx->pc = 0x186e24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 210)));
    // 0x186e28: 0x2841004e  slti        $at, $v0, 0x4E
    ctx->pc = 0x186e28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)78) ? 1 : 0);
    // 0x186e2c: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x186E2Cu;
    {
        const bool branch_taken_0x186e2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x186E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E2Cu;
        // 0x186e30: 0x28410067  slti        $at, $v0, 0x67 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)103) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e2c) {
            ctx->pc = 0x186E48u;
            goto label_186e48;
        }
    }
    ctx->pc = 0x186E34u;
    // 0x186e34: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x186E34u;
    {
        const bool branch_taken_0x186e34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x186E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E34u;
        // 0x186e38: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e34) {
            ctx->pc = 0x186E4Cu;
            goto label_186e4c;
        }
    }
    ctx->pc = 0x186E3Cu;
    // 0x186e3c: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x186e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x186e40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x186E40u;
    {
        const bool branch_taken_0x186e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E40u;
        // 0x186e44: 0xa68200d8  sh          $v0, 0xD8($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 216), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186e40) {
            ctx->pc = 0x186E50u;
            goto label_186e50;
        }
    }
    ctx->pc = 0x186E48u;
label_186e48:
    // 0x186e48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x186e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_186e4c:
    // 0x186e4c: 0xa68200d8  sh          $v0, 0xD8($s4)
    ctx->pc = 0x186e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 216), (uint16_t)GPR_U32(ctx, 2));
label_186e50:
    // 0x186e50: 0x868500d2  lh          $a1, 0xD2($s4)
    ctx->pc = 0x186e50u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 210)));
    // 0x186e54: 0xc061800  jal         func_186000
    ctx->pc = 0x186E54u;
    SET_GPR_U32(ctx, 31, 0x186E5Cu);
    ctx->pc = 0x186E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E54u;
    // 0x186e58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186000u, 0x186E54u, 0x186E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E5Cu;
label_186e5c:
    // 0x186e5c: 0xae8200bc  sw          $v0, 0xBC($s4)
    ctx->pc = 0x186e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 188), GPR_U32(ctx, 2));
    // 0x186e60: 0x868500d4  lh          $a1, 0xD4($s4)
    ctx->pc = 0x186e60u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 212)));
    // 0x186e64: 0xc061800  jal         func_186000
    ctx->pc = 0x186E64u;
    SET_GPR_U32(ctx, 31, 0x186E6Cu);
    ctx->pc = 0x186E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E64u;
    // 0x186e68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186000u, 0x186E64u, 0x186E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E6Cu;
label_186e6c:
    // 0x186e6c: 0xae8200c0  sw          $v0, 0xC0($s4)
    ctx->pc = 0x186e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 192), GPR_U32(ctx, 2));
    // 0x186e70: 0x868500d6  lh          $a1, 0xD6($s4)
    ctx->pc = 0x186e70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 214)));
    // 0x186e74: 0xc061800  jal         func_186000
    ctx->pc = 0x186E74u;
    SET_GPR_U32(ctx, 31, 0x186E7Cu);
    ctx->pc = 0x186E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E74u;
    // 0x186e78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186000u, 0x186E74u, 0x186E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E7Cu;
label_186e7c:
    // 0x186e7c: 0xae8200c4  sw          $v0, 0xC4($s4)
    ctx->pc = 0x186e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 196), GPR_U32(ctx, 2));
    // 0x186e80: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186e84: 0x8e8300c0  lw          $v1, 0xC0($s4)
    ctx->pc = 0x186e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 192)));
    // 0x186e88: 0x8e8200bc  lw          $v0, 0xBC($s4)
    ctx->pc = 0x186e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 188)));
    // 0x186e8c: 0x24650010  addiu       $a1, $v1, 0x10
    ctx->pc = 0x186e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x186e90: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x186E90u;
    SET_GPR_U32(ctx, 31, 0x186E98u);
    ctx->pc = 0x186E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186E90u;
    // 0x186e94: 0x24460010  addiu       $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x186E90u, 0x186E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186E98u;
label_186e98:
    // 0x186e98: 0x8e8200bc  lw          $v0, 0xBC($s4)
    ctx->pc = 0x186e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 188)));
    // 0x186e9c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x186e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x186ea0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x186ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186ea4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x186EA4u;
    SET_GPR_U32(ctx, 31, 0x186EACu);
    ctx->pc = 0x186EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186EA4u;
    // 0x186ea8: 0x24460010  addiu       $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x186EA4u, 0x186EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186EACu;
label_186eac:
    // 0x186eac: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186eb0: 0xc046102  jal         func_118408
    ctx->pc = 0x186EB0u;
    SET_GPR_U32(ctx, 31, 0x186EB8u);
    ctx->pc = 0x186EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186EB0u;
    // 0x186eb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x186EB0u, 0x186EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186EB8u;
label_186eb8:
    // 0x186eb8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186ebc: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x186ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x186ec0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x186ec0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x186ec4: 0xc046128  jal         func_1184A0
    ctx->pc = 0x186EC4u;
    SET_GPR_U32(ctx, 31, 0x186ECCu);
    ctx->pc = 0x186EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186EC4u;
    // 0x186ec8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x186EC4u, 0x186ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186ECCu;
label_186ecc:
    // 0x186ecc: 0x0  nop
    ctx->pc = 0x186eccu;
    // NOP
    // 0x186ed0: 0x0  nop
    ctx->pc = 0x186ed0u;
    // NOP
    // 0x186ed4: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x186ed4u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x186ed8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x186ed8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186edc: 0x0  nop
    ctx->pc = 0x186edcu;
    // NOP
    // 0x186ee0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x186ee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186ee4: 0x0  nop
    ctx->pc = 0x186ee4u;
    // NOP
    // 0x186ee8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x186EE8u;
    {
        const bool branch_taken_0x186ee8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x186EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186EE8u;
        // 0x186eec: 0xe68000c8  swc1        $f0, 0xC8($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186ee8) {
            ctx->pc = 0x186EF4u;
            goto label_186ef4;
        }
    }
    ctx->pc = 0x186EF0u;
    // 0x186ef0: 0xe68100c8  swc1        $f1, 0xC8($s4)
    ctx->pc = 0x186ef0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 200), bits); }
label_186ef4:
    // 0x186ef4: 0x26840040  addiu       $a0, $s4, 0x40
    ctx->pc = 0x186ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x186ef8: 0xc045cd8  jal         func_117360
    ctx->pc = 0x186EF8u;
    SET_GPR_U32(ctx, 31, 0x186F00u);
    ctx->pc = 0x186EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186EF8u;
    // 0x186efc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117360u, 0x186EF8u, 0x186F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F00u;
label_186f00:
    // 0x186f00: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x186f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x186f04: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x186f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x186f08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186f08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186f0c: 0x0  nop
    ctx->pc = 0x186f0cu;
    // NOP
    // 0x186f10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x186f10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186f14: 0x0  nop
    ctx->pc = 0x186f14u;
    // NOP
    // 0x186f18: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x186F18u;
    {
        const bool branch_taken_0x186f18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186f18) {
            ctx->pc = 0x186F50u;
            goto label_186f50;
        }
    }
    ctx->pc = 0x186F20u;
    // 0x186f20: 0x96820050  lhu         $v0, 0x50($s4)
    ctx->pc = 0x186f20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x186f24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x186f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x186f28: 0xa6820050  sh          $v0, 0x50($s4)
    ctx->pc = 0x186f28u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 80), (uint16_t)GPR_U32(ctx, 2));
    // 0x186f2c: 0x96820050  lhu         $v0, 0x50($s4)
    ctx->pc = 0x186f2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x186f30: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x186f30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x186f34: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x186F34u;
    {
        const bool branch_taken_0x186f34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x186f34) {
            ctx->pc = 0x186F54u;
            goto label_186f54;
        }
    }
    ctx->pc = 0x186F3Cu;
    // 0x186f3c: 0x928200b6  lbu         $v0, 0xB6($s4)
    ctx->pc = 0x186f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 182)));
    // 0x186f40: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186F40u;
    {
        const bool branch_taken_0x186f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F40u;
        // 0x186f44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f40) {
            ctx->pc = 0x186F54u;
            goto label_186f54;
        }
    }
    ctx->pc = 0x186F48u;
    // 0x186f48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x186F48u;
    {
        const bool branch_taken_0x186f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F48u;
        // 0x186f4c: 0xa28200b6  sb          $v0, 0xB6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 182), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f48) {
            ctx->pc = 0x186F54u;
            goto label_186f54;
        }
    }
    ctx->pc = 0x186F50u;
label_186f50:
    // 0x186f50: 0xa6800050  sh          $zero, 0x50($s4)
    ctx->pc = 0x186f50u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 80), (uint16_t)GPR_U32(ctx, 0));
label_186f54:
    // 0x186f54: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x186f54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x186f58: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x186f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x186f5c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x186F5Cu;
    SET_GPR_U32(ctx, 31, 0x186F64u);
    ctx->pc = 0x186F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186F5Cu;
    // 0x186f60: 0x7e820040  sq          $v0, 0x40($s4) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 20), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x186F5Cu, 0x186F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F64u;
label_186f64:
    // 0x186f64: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x186f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x186f68: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186f68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186f6c: 0x0  nop
    ctx->pc = 0x186f6cu;
    // NOP
    // 0x186f70: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x186f70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186f74: 0x0  nop
    ctx->pc = 0x186f74u;
    // NOP
    // 0x186f78: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x186F78u;
    {
        const bool branch_taken_0x186f78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F78u;
        // 0x186f7c: 0xe68000cc  swc1        $f0, 0xCC($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 204), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f78) {
            ctx->pc = 0x186FB0u;
            goto label_186fb0;
        }
    }
    ctx->pc = 0x186F80u;
    // 0x186f80: 0x968200d0  lhu         $v0, 0xD0($s4)
    ctx->pc = 0x186f80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 208)));
    // 0x186f84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x186f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x186f88: 0xa68200d0  sh          $v0, 0xD0($s4)
    ctx->pc = 0x186f88u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 208), (uint16_t)GPR_U32(ctx, 2));
    // 0x186f8c: 0x968200d0  lhu         $v0, 0xD0($s4)
    ctx->pc = 0x186f8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 208)));
    // 0x186f90: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x186f90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x186f94: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x186F94u;
    {
        const bool branch_taken_0x186f94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x186f94) {
            ctx->pc = 0x186FB4u;
            goto label_186fb4;
        }
    }
    ctx->pc = 0x186F9Cu;
    // 0x186f9c: 0x928200b6  lbu         $v0, 0xB6($s4)
    ctx->pc = 0x186f9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 182)));
    // 0x186fa0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186FA0u;
    {
        const bool branch_taken_0x186fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FA0u;
        // 0x186fa4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fa0) {
            ctx->pc = 0x186FB4u;
            goto label_186fb4;
        }
    }
    ctx->pc = 0x186FA8u;
    // 0x186fa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x186FA8u;
    {
        const bool branch_taken_0x186fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FA8u;
        // 0x186fac: 0xa28200b6  sb          $v0, 0xB6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 182), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fa8) {
            ctx->pc = 0x186FB4u;
            goto label_186fb4;
        }
    }
    ctx->pc = 0x186FB0u;
label_186fb0:
    // 0x186fb0: 0xa68000d0  sh          $zero, 0xD0($s4)
    ctx->pc = 0x186fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 208), (uint16_t)GPR_U32(ctx, 0));
label_186fb4:
    // 0x186fb4: 0xc04e2ec  jal         func_138BB0
    ctx->pc = 0x186FB4u;
    SET_GPR_U32(ctx, 31, 0x186FBCu);
    ctx->pc = 0x186FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186FB4u;
    // 0x186fb8: 0x86840070  lh          $a0, 0x70($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BB0u, 0x186FB4u, 0x186FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186FBCu;
label_186fbc:
    // 0x186fbc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x186fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x186fc0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x186FC0u;
    {
        const bool branch_taken_0x186fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x186fc0) {
            ctx->pc = 0x186FD4u;
            goto label_186fd4;
        }
    }
    ctx->pc = 0x186FC8u;
    // 0x186fc8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x186fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x186fcc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x186FCCu;
    {
        const bool branch_taken_0x186fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FCCu;
        // 0x186fd0: 0xa28200b6  sb          $v0, 0xB6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 182), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fcc) {
            ctx->pc = 0x18701Cu;
            goto label_18701c;
        }
    }
    ctx->pc = 0x186FD4u;
label_186fd4:
    // 0x186fd4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x186FD4u;
    {
        const bool branch_taken_0x186fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186fd4) {
            ctx->pc = 0x18701Cu;
            goto label_18701c;
        }
    }
    ctx->pc = 0x186FDCu;
    // 0x186fdc: 0x928300b6  lbu         $v1, 0xB6($s4)
    ctx->pc = 0x186fdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 182)));
    // 0x186fe0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x186fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x186fe4: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x186FE4u;
    {
        const bool branch_taken_0x186fe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x186FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FE4u;
        // 0x186fe8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fe4) {
            ctx->pc = 0x18701Cu;
            goto label_18701c;
        }
    }
    ctx->pc = 0x186FECu;
    // 0x186fec: 0xc061b00  jal         func_186C00
    ctx->pc = 0x186FECu;
    SET_GPR_U32(ctx, 31, 0x186FF4u);
    ctx->pc = 0x186FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186FECu;
    // 0x186ff0: 0xa28000b6  sb          $zero, 0xB6($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 182), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186C00u, 0x186FECu, 0x186FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186FF4u;
label_186ff4:
    // 0x186ff4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186FF4u;
    {
        const bool branch_taken_0x186ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x186FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FF4u;
        // 0x186ff8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186ff4) {
            ctx->pc = 0x187004u;
            goto label_187004;
        }
    }
    ctx->pc = 0x186FFCu;
    // 0x186ffc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x186ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x187000: 0xa28200b6  sb          $v0, 0xB6($s4)
    ctx->pc = 0x187000u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 182), (uint8_t)GPR_U32(ctx, 2));
label_187004:
    // 0x187004: 0xc061b10  jal         func_186C40
    ctx->pc = 0x187004u;
    SET_GPR_U32(ctx, 31, 0x18700Cu);
    ctx->pc = 0x186C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186C40u, 0x187004u, 0x18700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18700Cu;
label_18700c:
    // 0x18700c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18700Cu;
    {
        const bool branch_taken_0x18700c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18700c) {
            ctx->pc = 0x18701Cu;
            goto label_18701c;
        }
    }
    ctx->pc = 0x187014u;
    // 0x187014: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x187014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x187018: 0xa28200b6  sb          $v0, 0xB6($s4)
    ctx->pc = 0x187018u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 182), (uint8_t)GPR_U32(ctx, 2));
label_18701c:
    // 0x18701c: 0x928200b6  lbu         $v0, 0xB6($s4)
    ctx->pc = 0x18701cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 182)));
    // 0x187020: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x187020u;
    {
        const bool branch_taken_0x187020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187020) {
            ctx->pc = 0x18703Cu;
            goto label_18703c;
        }
    }
    ctx->pc = 0x187028u;
    // 0x187028: 0x928200b9  lbu         $v0, 0xB9($s4)
    ctx->pc = 0x187028u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 185)));
    // 0x18702c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18702Cu;
    {
        const bool branch_taken_0x18702c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x187030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18702Cu;
        // 0x187030: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18702c) {
            ctx->pc = 0x18703Cu;
            goto label_18703c;
        }
    }
    ctx->pc = 0x187034u;
    // 0x187034: 0xc061cfc  jal         func_1873F0
    ctx->pc = 0x187034u;
    SET_GPR_U32(ctx, 31, 0x18703Cu);
    ctx->pc = 0x187038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187034u;
    // 0x187038: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1873F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1873F0u, 0x187034u, 0x18703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18703Cu;
label_18703c:
    // 0x18703c: 0xc66d0004  lwc1        $f13, 0x4($s3)
    ctx->pc = 0x18703cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x187040: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x187040u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x187044: 0x0  nop
    ctx->pc = 0x187044u;
    // NOP
    // 0x187048: 0x46026836  c.le.s      $f13, $f2
    ctx->pc = 0x187048u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18704c: 0x0  nop
    ctx->pc = 0x18704cu;
    // NOP
    // 0x187050: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x187050u;
    {
        const bool branch_taken_0x187050 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187050) {
            ctx->pc = 0x187080u;
            goto label_187080;
        }
    }
    ctx->pc = 0x187058u;
    // 0x187058: 0xc68100c8  lwc1        $f1, 0xC8($s4)
    ctx->pc = 0x187058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18705c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x18705cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187060: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x187060u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x187064: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x187064u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187068: 0x0  nop
    ctx->pc = 0x187068u;
    // NOP
    // 0x18706c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x18706Cu;
    {
        const bool branch_taken_0x18706c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18706Cu;
        // 0x187070: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18706c) {
            ctx->pc = 0x187080u;
            goto label_187080;
        }
    }
    ctx->pc = 0x187074u;
    // 0x187074: 0xc061ae8  jal         func_186BA0
    ctx->pc = 0x187074u;
    SET_GPR_U32(ctx, 31, 0x18707Cu);
    ctx->pc = 0x187078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187074u;
    // 0x187078: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186BA0u, 0x187074u, 0x18707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18707Cu;
label_18707c:
    // 0x18707c: 0xa682006c  sh          $v0, 0x6C($s4)
    ctx->pc = 0x18707cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 108), (uint16_t)GPR_U32(ctx, 2));
label_187080:
    // 0x187080: 0x8e8300c4  lw          $v1, 0xC4($s4)
    ctx->pc = 0x187080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 196)));
    // 0x187084: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x187084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x187088: 0x8e8200c0  lw          $v0, 0xC0($s4)
    ctx->pc = 0x187088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 192)));
    // 0x18708c: 0x24650010  addiu       $a1, $v1, 0x10
    ctx->pc = 0x18708cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x187090: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x187090u;
    SET_GPR_U32(ctx, 31, 0x187098u);
    ctx->pc = 0x187094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187090u;
    // 0x187094: 0x24460010  addiu       $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x187090u, 0x187098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187098u;
label_187098:
    // 0x187098: 0xc68c00c8  lwc1        $f12, 0xC8($s4)
    ctx->pc = 0x187098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18709c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x18709cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1870a0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1870A0u;
    SET_GPR_U32(ctx, 31, 0x1870A8u);
    ctx->pc = 0x1870A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1870A0u;
    // 0x1870a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1870A0u, 0x1870A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1870A8u;
label_1870a8:
    // 0x1870a8: 0x8e8200c0  lw          $v0, 0xC0($s4)
    ctx->pc = 0x1870a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 192)));
    // 0x1870ac: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1870acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1870b0: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1870b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1870b4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1870B4u;
    SET_GPR_U32(ctx, 31, 0x1870BCu);
    ctx->pc = 0x1870B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1870B4u;
    // 0x1870b8: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1870B4u, 0x1870BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1870BCu;
label_1870bc:
    // 0x1870bc: 0x868500d8  lh          $a1, 0xD8($s4)
    ctx->pc = 0x1870bcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 216)));
    // 0x1870c0: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1870C0u;
    {
        const bool branch_taken_0x1870c0 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1870c0) {
            ctx->pc = 0x1870F4u;
            goto label_1870f4;
        }
    }
    ctx->pc = 0x1870C8u;
    // 0x1870c8: 0x868300d2  lh          $v1, 0xD2($s4)
    ctx->pc = 0x1870c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 210)));
    // 0x1870cc: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1870CCu;
    {
        const bool branch_taken_0x1870cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1870D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1870CCu;
        // 0x1870d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1870cc) {
            ctx->pc = 0x1870E0u;
            goto label_1870e0;
        }
    }
    ctx->pc = 0x1870D4u;
    // 0x1870d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1870d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1870d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1870D8u;
    {
        const bool branch_taken_0x1870d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1870DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1870D8u;
        // 0x1870dc: 0xa68300d8  sh          $v1, 0xD8($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 216), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1870d8) {
            ctx->pc = 0x1870F4u;
            goto label_1870f4;
        }
    }
    ctx->pc = 0x1870E0u;
label_1870e0:
    // 0x1870e0: 0xc061800  jal         func_186000
    ctx->pc = 0x1870E0u;
    SET_GPR_U32(ctx, 31, 0x1870E8u);
    ctx->pc = 0x186000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186000u, 0x1870E0u, 0x1870E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1870E8u;
label_1870e8:
    // 0x1870e8: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1870e8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1870ec: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1870ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1870f0: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1870f0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
label_1870f4:
    // 0x1870f4: 0xc68100c8  lwc1        $f1, 0xC8($s4)
    ctx->pc = 0x1870f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1870f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1870f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1870fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1870fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187100: 0x0  nop
    ctx->pc = 0x187100u;
    // NOP
    // 0x187104: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x187104u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187108: 0x0  nop
    ctx->pc = 0x187108u;
    // NOP
    // 0x18710c: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x18710Cu;
    {
        const bool branch_taken_0x18710c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18710c) {
            ctx->pc = 0x18719Cu;
            goto label_18719c;
        }
    }
    ctx->pc = 0x187114u;
    // 0x187114: 0x928200b8  lbu         $v0, 0xB8($s4)
    ctx->pc = 0x187114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 184)));
    // 0x187118: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x187118u;
    {
        const bool branch_taken_0x187118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187118) {
            ctx->pc = 0x187160u;
            goto label_187160;
        }
    }
    ctx->pc = 0x187120u;
    // 0x187120: 0x868500d2  lh          $a1, 0xD2($s4)
    ctx->pc = 0x187120u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 210)));
    // 0x187124: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187128: 0xc061844  jal         func_186110
    ctx->pc = 0x187128u;
    SET_GPR_U32(ctx, 31, 0x187130u);
    ctx->pc = 0x18712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187128u;
    // 0x18712c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x187128u, 0x187130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187130u;
label_187130:
    // 0x187130: 0xa68200d2  sh          $v0, 0xD2($s4)
    ctx->pc = 0x187130u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 210), (uint16_t)GPR_U32(ctx, 2));
    // 0x187134: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187138: 0x868500d4  lh          $a1, 0xD4($s4)
    ctx->pc = 0x187138u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 212)));
    // 0x18713c: 0xc061844  jal         func_186110
    ctx->pc = 0x18713Cu;
    SET_GPR_U32(ctx, 31, 0x187144u);
    ctx->pc = 0x187140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18713Cu;
    // 0x187140: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x18713Cu, 0x187144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187144u;
label_187144:
    // 0x187144: 0xa68200d4  sh          $v0, 0xD4($s4)
    ctx->pc = 0x187144u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x187148: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18714c: 0x868500d6  lh          $a1, 0xD6($s4)
    ctx->pc = 0x18714cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 214)));
    // 0x187150: 0xc061844  jal         func_186110
    ctx->pc = 0x187150u;
    SET_GPR_U32(ctx, 31, 0x187158u);
    ctx->pc = 0x187154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187150u;
    // 0x187154: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x187150u, 0x187158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187158u;
label_187158:
    // 0x187158: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x187158u;
    {
        const bool branch_taken_0x187158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187158u;
        // 0x18715c: 0xa68200d6  sh          $v0, 0xD6($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 214), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187158) {
            ctx->pc = 0x18719Cu;
            goto label_18719c;
        }
    }
    ctx->pc = 0x187160u;
label_187160:
    // 0x187160: 0x868500d2  lh          $a1, 0xD2($s4)
    ctx->pc = 0x187160u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 210)));
    // 0x187164: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187168: 0xc061844  jal         func_186110
    ctx->pc = 0x187168u;
    SET_GPR_U32(ctx, 31, 0x187170u);
    ctx->pc = 0x18716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187168u;
    // 0x18716c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x187168u, 0x187170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187170u;
label_187170:
    // 0x187170: 0xa68200d2  sh          $v0, 0xD2($s4)
    ctx->pc = 0x187170u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 210), (uint16_t)GPR_U32(ctx, 2));
    // 0x187174: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187178: 0x868500d4  lh          $a1, 0xD4($s4)
    ctx->pc = 0x187178u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 212)));
    // 0x18717c: 0xc061844  jal         func_186110
    ctx->pc = 0x18717Cu;
    SET_GPR_U32(ctx, 31, 0x187184u);
    ctx->pc = 0x187180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18717Cu;
    // 0x187180: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x18717Cu, 0x187184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187184u;
label_187184:
    // 0x187184: 0xa68200d4  sh          $v0, 0xD4($s4)
    ctx->pc = 0x187184u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x187188: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x187188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18718c: 0x868500d6  lh          $a1, 0xD6($s4)
    ctx->pc = 0x18718cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 214)));
    // 0x187190: 0xc061844  jal         func_186110
    ctx->pc = 0x187190u;
    SET_GPR_U32(ctx, 31, 0x187198u);
    ctx->pc = 0x187194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187190u;
    // 0x187194: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x187190u, 0x187198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187198u;
label_187198:
    // 0x187198: 0xa68200d6  sh          $v0, 0xD6($s4)
    ctx->pc = 0x187198u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 214), (uint16_t)GPR_U32(ctx, 2));
label_18719c:
    // 0x18719c: 0x928400b6  lbu         $a0, 0xB6($s4)
    ctx->pc = 0x18719cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 182)));
    // 0x1871a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1871A0u;
    {
        const bool branch_taken_0x1871a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1871A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1871A0u;
        // 0x1871a4: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1871a0) {
            ctx->pc = 0x1871B0u;
            goto label_1871b0;
        }
    }
    ctx->pc = 0x1871A8u;
    // 0x1871a8: 0x14830054  bne         $a0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x1871A8u;
    {
        const bool branch_taken_0x1871a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1871a8) {
            ctx->pc = 0x1872FCu;
            goto label_1872fc;
        }
    }
    ctx->pc = 0x1871B0u;
label_1871b0:
    // 0x1871b0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1871b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1871b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1871b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1871b8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1871B8u;
    SET_GPR_U32(ctx, 31, 0x1871C0u);
    ctx->pc = 0x1871BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1871B8u;
    // 0x1871bc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1871B8u, 0x1871C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1871C0u;
label_1871c0:
    // 0x1871c0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1871c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1871c4: 0xc046102  jal         func_118408
    ctx->pc = 0x1871C4u;
    SET_GPR_U32(ctx, 31, 0x1871CCu);
    ctx->pc = 0x1871C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1871C4u;
    // 0x1871c8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1871C4u, 0x1871CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1871CCu;
label_1871cc:
    // 0x1871cc: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x1871ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x1871d0: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1871d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1871d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1871d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1871d8: 0x0  nop
    ctx->pc = 0x1871d8u;
    // NOP
    // 0x1871dc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1871dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1871e0: 0x0  nop
    ctx->pc = 0x1871e0u;
    // NOP
    // 0x1871e4: 0x45010040  bc1t        . + 4 + (0x40 << 2)
    ctx->pc = 0x1871E4u;
    {
        const bool branch_taken_0x1871e4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1871E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1871E4u;
        // 0x1871e8: 0x3c024022  lui         $v0, 0x4022 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16418 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1871e4) {
            ctx->pc = 0x1872E8u;
            goto label_1872e8;
        }
    }
    ctx->pc = 0x1871ECu;
    // 0x1871ec: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1871ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1871f0: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1871F0u;
    SET_GPR_U32(ctx, 31, 0x1871F8u);
    ctx->pc = 0x1871F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1871F0u;
    // 0x1871f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1871F0u, 0x1871F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1871F8u;
label_1871f8:
    // 0x1871f8: 0xc0805f8  jal         func_2017E0
    ctx->pc = 0x1871F8u;
    SET_GPR_U32(ctx, 31, 0x187200u);
    ctx->pc = 0x1871FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1871F8u;
    // 0x1871fc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2017E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2017E0u, 0x1871F8u, 0x187200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187200u;
label_187200:
    // 0x187200: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x187200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x187204: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x187204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187208: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x187208u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x18720c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x18720Cu;
    SET_GPR_U32(ctx, 31, 0x187214u);
    ctx->pc = 0x187210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18720Cu;
    // 0x187210: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x18720Cu, 0x187214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187214u;
label_187214:
    // 0x187214: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x187214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187218: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x187218u;
    SET_GPR_U32(ctx, 31, 0x187220u);
    ctx->pc = 0x18721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187218u;
    // 0x18721c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x187218u, 0x187220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187220u;
label_187220:
    // 0x187220: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x187220u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x187224: 0x0  nop
    ctx->pc = 0x187224u;
    // NOP
    // 0x187228: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x187228u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18722c: 0x0  nop
    ctx->pc = 0x18722cu;
    // NOP
    // 0x187230: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x187230u;
    {
        const bool branch_taken_0x187230 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187230u;
        // 0x187234: 0x3c033a03  lui         $v1, 0x3A03 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14851 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187230) {
            ctx->pc = 0x18723Cu;
            goto label_18723c;
        }
    }
    ctx->pc = 0x187238u;
    // 0x187238: 0x4600ad47  neg.s       $f21, $f21
    ctx->pc = 0x187238u;
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
label_18723c:
    // 0x18723c: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x18723cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x187240: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187240u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187244: 0x0  nop
    ctx->pc = 0x187244u;
    // NOP
    // 0x187248: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x187248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18724c: 0x0  nop
    ctx->pc = 0x18724cu;
    // NOP
    // 0x187250: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x187250u;
    {
        const bool branch_taken_0x187250 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x187250) {
            ctx->pc = 0x187278u;
            goto label_187278;
        }
    }
    ctx->pc = 0x187258u;
    // 0x187258: 0x3c03ba03  lui         $v1, 0xBA03
    ctx->pc = 0x187258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47619 << 16));
    // 0x18725c: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x18725cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x187260: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187260u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187264: 0x0  nop
    ctx->pc = 0x187264u;
    // NOP
    // 0x187268: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x187268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18726c: 0x0  nop
    ctx->pc = 0x18726cu;
    // NOP
    // 0x187270: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x187270u;
    {
        const bool branch_taken_0x187270 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x187270) {
            ctx->pc = 0x18729Cu;
            goto label_18729c;
        }
    }
    ctx->pc = 0x187278u;
label_187278:
    // 0x187278: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x187278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x18727c: 0x3c043f66  lui         $a0, 0x3F66
    ctx->pc = 0x18727cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16230 << 16));
    // 0x187280: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187280u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187284: 0x34846666  ori         $a0, $a0, 0x6666
    ctx->pc = 0x187284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26214);
    // 0x187288: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x187288u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18728c: 0x0  nop
    ctx->pc = 0x18728cu;
    // NOP
    // 0x187290: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x187290u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x187294: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x187294u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x187298: 0xe6800054  swc1        $f0, 0x54($s4)
    ctx->pc = 0x187298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 84), bits); }
label_18729c:
    // 0x18729c: 0xc6800054  lwc1        $f0, 0x54($s4)
    ctx->pc = 0x18729cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1872a0: 0x3c03c2fe  lui         $v1, 0xC2FE
    ctx->pc = 0x1872a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49918 << 16));
    // 0x1872a4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1872a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1872a8: 0x0  nop
    ctx->pc = 0x1872a8u;
    // NOP
    // 0x1872ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1872acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1872b0: 0x0  nop
    ctx->pc = 0x1872b0u;
    // NOP
    // 0x1872b4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1872B4u;
    {
        const bool branch_taken_0x1872b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1872b4) {
            ctx->pc = 0x1872C0u;
            goto label_1872c0;
        }
    }
    ctx->pc = 0x1872BCu;
    // 0x1872bc: 0xe6810054  swc1        $f1, 0x54($s4)
    ctx->pc = 0x1872bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 84), bits); }
label_1872c0:
    // 0x1872c0: 0xc6800054  lwc1        $f0, 0x54($s4)
    ctx->pc = 0x1872c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1872c4: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x1872c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x1872c8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1872c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1872cc: 0x0  nop
    ctx->pc = 0x1872ccu;
    // NOP
    // 0x1872d0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1872d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1872d4: 0x0  nop
    ctx->pc = 0x1872d4u;
    // NOP
    // 0x1872d8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1872D8u;
    {
        const bool branch_taken_0x1872d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1872d8) {
            ctx->pc = 0x1872FCu;
            goto label_1872fc;
        }
    }
    ctx->pc = 0x1872E0u;
    // 0x1872e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1872E0u;
    {
        const bool branch_taken_0x1872e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1872E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1872E0u;
        // 0x1872e4: 0xe6810054  swc1        $f1, 0x54($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1872e0) {
            ctx->pc = 0x1872FCu;
            goto label_1872fc;
        }
    }
    ctx->pc = 0x1872E8u;
label_1872e8:
    // 0x1872e8: 0x34428f5c  ori         $v0, $v0, 0x8F5C
    ctx->pc = 0x1872e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36700);
    // 0x1872ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1872ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1872f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1872f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1872f4: 0xc0517b8  jal         func_145EE0
    ctx->pc = 0x1872F4u;
    SET_GPR_U32(ctx, 31, 0x1872FCu);
    ctx->pc = 0x1872F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1872F4u;
    // 0x1872f8: 0x26840054  addiu       $a0, $s4, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EE0u, 0x1872F4u, 0x1872FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1872FCu;
label_1872fc:
    // 0x1872fc: 0x8683006c  lh          $v1, 0x6C($s4)
    ctx->pc = 0x1872fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 108)));
    // 0x187300: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x187300u;
    {
        const bool branch_taken_0x187300 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x187304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187300u;
        // 0x187304: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187300) {
            ctx->pc = 0x187338u;
            goto label_187338;
        }
    }
    ctx->pc = 0x187308u;
    // 0x187308: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x187308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x18730c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18730cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187310: 0x0  nop
    ctx->pc = 0x187310u;
    // NOP
    // 0x187314: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x187314u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187318: 0x0  nop
    ctx->pc = 0x187318u;
    // NOP
    // 0x18731c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x18731Cu;
    {
        const bool branch_taken_0x18731c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18731Cu;
        // 0x187320: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18731c) {
            ctx->pc = 0x187330u;
            goto label_187330;
        }
    }
    ctx->pc = 0x187324u;
    // 0x187324: 0xa680006a  sh          $zero, 0x6A($s4)
    ctx->pc = 0x187324u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x187328: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x187328u;
    {
        const bool branch_taken_0x187328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187328u;
        // 0x18732c: 0xa680006c  sh          $zero, 0x6C($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 108), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187328) {
            ctx->pc = 0x18733Cu;
            goto label_18733c;
        }
    }
    ctx->pc = 0x187330u;
label_187330:
    // 0x187330: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x187330u;
    {
        const bool branch_taken_0x187330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187330u;
        // 0x187334: 0xa683006a  sh          $v1, 0x6A($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 106), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187330) {
            ctx->pc = 0x18733Cu;
            goto label_18733c;
        }
    }
    ctx->pc = 0x187338u;
label_187338:
    // 0x187338: 0xa683006a  sh          $v1, 0x6A($s4)
    ctx->pc = 0x187338u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 106), (uint16_t)GPR_U32(ctx, 3));
label_18733c:
    // 0x18733c: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x18733cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x187340: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x187340u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187344: 0x0  nop
    ctx->pc = 0x187344u;
    // NOP
    // 0x187348: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x187348u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18734c: 0x0  nop
    ctx->pc = 0x18734cu;
    // NOP
    // 0x187350: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x187350u;
    {
        const bool branch_taken_0x187350 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x187354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187350u;
        // 0x187354: 0x3c034270  lui         $v1, 0x4270 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187350) {
            ctx->pc = 0x187378u;
            goto label_187378;
        }
    }
    ctx->pc = 0x187358u;
    // 0x187358: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187358u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18735c: 0x0  nop
    ctx->pc = 0x18735cu;
    // NOP
    // 0x187360: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x187360u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187364: 0x0  nop
    ctx->pc = 0x187364u;
    // NOP
    // 0x187368: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x187368u;
    {
        const bool branch_taken_0x187368 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187368) {
            ctx->pc = 0x187378u;
            goto label_187378;
        }
    }
    ctx->pc = 0x187370u;
    // 0x187370: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x187370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187374: 0xa683006c  sh          $v1, 0x6C($s4)
    ctx->pc = 0x187374u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 108), (uint16_t)GPR_U32(ctx, 3));
label_187378:
    // 0x187378: 0x928300b6  lbu         $v1, 0xB6($s4)
    ctx->pc = 0x187378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 182)));
    // 0x18737c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18737Cu;
    {
        const bool branch_taken_0x18737c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x187380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18737Cu;
        // 0x187380: 0x3c0342a0  lui         $v1, 0x42A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18737c) {
            ctx->pc = 0x187394u;
            goto label_187394;
        }
    }
    ctx->pc = 0x187384u;
    // 0x187384: 0x928300b9  lbu         $v1, 0xB9($s4)
    ctx->pc = 0x187384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 185)));
    // 0x187388: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x187388u;
    {
        const bool branch_taken_0x187388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187388u;
        // 0x18738c: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187388) {
            ctx->pc = 0x1873B0u;
            goto label_1873b0;
        }
    }
    ctx->pc = 0x187390u;
    // 0x187390: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x187390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
label_187394:
    // 0x187394: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187394u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187398: 0x0  nop
    ctx->pc = 0x187398u;
    // NOP
    // 0x18739c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x18739cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1873a0: 0x0  nop
    ctx->pc = 0x1873a0u;
    // NOP
    // 0x1873a4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1873A4u;
    {
        const bool branch_taken_0x1873a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1873a4) {
            ctx->pc = 0x1873B8u;
            goto label_1873b8;
        }
    }
    ctx->pc = 0x1873ACu;
    // 0x1873ac: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1873acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1873b0:
    // 0x1873b0: 0xa683006a  sh          $v1, 0x6A($s4)
    ctx->pc = 0x1873b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 106), (uint16_t)GPR_U32(ctx, 3));
    // 0x1873b4: 0xa680006c  sh          $zero, 0x6C($s4)
    ctx->pc = 0x1873b4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 108), (uint16_t)GPR_U32(ctx, 0));
label_1873b8:
    // 0x1873b8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1873b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1873bc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1873bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1873c0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1873c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1873c4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1873c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1873c8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1873c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1873cc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1873ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1873d0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1873d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1873d4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1873d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1873d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1873d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1873dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1873dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1873e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1873e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1873e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1873E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1873E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1873E4u;
        // 0x1873e8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1873E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1873ECu;
    // 0x1873ec: 0x0  nop
    ctx->pc = 0x1873ecu;
    // NOP
    ctx->pc = 0x1873f0u;
}
