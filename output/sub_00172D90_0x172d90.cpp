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

// Function: sub_00172D90
// Address: 0x172d90 - 0x173190
void sub_00172D90_0x172d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172D90_0x172d90");
#endif

    switch (ctx->pc) {
        case 0x172dd8u: goto label_172dd8;
        case 0x172e08u: goto label_172e08;
        case 0x172e18u: goto label_172e18;
        case 0x172ed0u: goto label_172ed0;
        case 0x172ee0u: goto label_172ee0;
        case 0x172f48u: goto label_172f48;
        case 0x172f60u: goto label_172f60;
        case 0x172f80u: goto label_172f80;
        case 0x172fa8u: goto label_172fa8;
        case 0x172fb8u: goto label_172fb8;
        case 0x173060u: goto label_173060;
        case 0x173070u: goto label_173070;
        case 0x17308cu: goto label_17308c;
        case 0x173110u: goto label_173110;
        case 0x173118u: goto label_173118;
        case 0x173128u: goto label_173128;
        default: break;
    }

    ctx->pc = 0x172d90u;

    // 0x172d90: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x172d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x172d94: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x172d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x172d98: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x172d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x172d9c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x172d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x172da0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x172da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x172da4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x172da4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172da8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x172da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x172dac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x172dacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172db0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x172db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x172db4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x172db4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172db8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x172db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x172dbc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x172dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x172dc0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x172dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x172dc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x172dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x172dc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x172dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172dcc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x172dccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x172dd0: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x172DD0u;
    {
        const bool branch_taken_0x172dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DD0u;
        // 0x172dd4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172dd0) {
            ctx->pc = 0x17313Cu;
            goto label_17313c;
        }
    }
    ctx->pc = 0x172DD8u;
label_172dd8:
    // 0x172dd8: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x172dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x172ddc: 0x569021  addu        $s2, $v0, $s6
    ctx->pc = 0x172ddcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x172de0: 0x96430084  lhu         $v1, 0x84($s2)
    ctx->pc = 0x172de0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 132)));
    // 0x172de4: 0x8e5300d8  lw          $s3, 0xD8($s2)
    ctx->pc = 0x172de4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 216)));
    // 0x172de8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x172DE8u;
    {
        const bool branch_taken_0x172de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x172DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172DE8u;
        // 0x172dec: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172de8) {
            ctx->pc = 0x172DFCu;
            goto label_172dfc;
        }
    }
    ctx->pc = 0x172DF0u;
    // 0x172df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x172df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172df4: 0x14620064  bne         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x172DF4u;
    {
        const bool branch_taken_0x172df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x172df4) {
            ctx->pc = 0x172F88u;
            goto label_172f88;
        }
    }
    ctx->pc = 0x172DFCu;
label_172dfc:
    // 0x172dfc: 0x0  nop
    ctx->pc = 0x172dfcu;
    // NOP
    // 0x172e00: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x172E00u;
    SET_GPR_U32(ctx, 31, 0x172E08u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x172E00u, 0x172E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172E08u;
label_172e08:
    // 0x172e08: 0x8e03030c  lw          $v1, 0x30C($s0)
    ctx->pc = 0x172e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x172e0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x172e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e10: 0xc047f68  jal         func_11FDA0
    ctx->pc = 0x172E10u;
    SET_GPR_U32(ctx, 31, 0x172E18u);
    ctx->pc = 0x172E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172E10u;
    // 0x172e14: 0x752021  addu        $a0, $v1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDA0u, 0x172E10u, 0x172E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172E18u;
label_172e18:
    // 0x172e18: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x172e18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e1c: 0x1280005a  beqz        $s4, . + 4 + (0x5A << 2)
    ctx->pc = 0x172E1Cu;
    {
        const bool branch_taken_0x172e1c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x172e1c) {
            ctx->pc = 0x172F88u;
            goto label_172f88;
        }
    }
    ctx->pc = 0x172E24u;
    // 0x172e24: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x172e24u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x172e28: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x172e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x172e2c: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x172e2cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x172e30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x172e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x172e34: 0x7a440020  lq          $a0, 0x20($s2)
    ctx->pc = 0x172e34u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x172e38: 0x7a430030  lq          $v1, 0x30($s2)
    ctx->pc = 0x172e38u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x172e3c: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x172e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x172e40: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x172e40u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x172e44: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x172e44u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x172e48: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x172e48u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x172e4c: 0x9203032d  lbu         $v1, 0x32D($s0)
    ctx->pc = 0x172e4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 813)));
    // 0x172e50: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x172E50u;
    {
        const bool branch_taken_0x172e50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x172e50) {
            ctx->pc = 0x172E68u;
            goto label_172e68;
        }
    }
    ctx->pc = 0x172E58u;
    // 0x172e58: 0xc64100a4  lwc1        $f1, 0xA4($s2)
    ctx->pc = 0x172e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172e5c: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x172e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172e60: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x172e60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x172e64: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x172e64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
label_172e68:
    // 0x172e68: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x172e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x172e6c: 0x78860000  lq          $a2, 0x0($a0)
    ctx->pc = 0x172e6cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x172e70: 0x78850010  lq          $a1, 0x10($a0)
    ctx->pc = 0x172e70u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x172e74: 0x78830020  lq          $v1, 0x20($a0)
    ctx->pc = 0x172e74u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x172e78: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x172e78u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x172e7c: 0x7e460040  sq          $a2, 0x40($s2)
    ctx->pc = 0x172e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 64), GPR_VEC(ctx, 6));
    // 0x172e80: 0x7e450050  sq          $a1, 0x50($s2)
    ctx->pc = 0x172e80u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 80), GPR_VEC(ctx, 5));
    // 0x172e84: 0x7e430060  sq          $v1, 0x60($s2)
    ctx->pc = 0x172e84u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 96), GPR_VEC(ctx, 3));
    // 0x172e88: 0x7e420070  sq          $v0, 0x70($s2)
    ctx->pc = 0x172e88u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 112), GPR_VEC(ctx, 2));
    // 0x172e8c: 0x9242011a  lbu         $v0, 0x11A($s2)
    ctx->pc = 0x172e8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 282)));
    // 0x172e90: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x172E90u;
    {
        const bool branch_taken_0x172e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172e90) {
            ctx->pc = 0x172F88u;
            goto label_172f88;
        }
    }
    ctx->pc = 0x172E98u;
    // 0x172e98: 0x9203032d  lbu         $v1, 0x32D($s0)
    ctx->pc = 0x172e98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 813)));
    // 0x172e9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x172e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x172ea0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x172EA0u;
    {
        const bool branch_taken_0x172ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x172ea0) {
            ctx->pc = 0x172ED0u;
            goto label_172ed0;
        }
    }
    ctx->pc = 0x172EA8u;
    // 0x172ea8: 0xc7a100e4  lwc1        $f1, 0xE4($sp)
    ctx->pc = 0x172ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172eac: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x172eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x172eb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x172eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x172eb4: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x172eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x172eb8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x172eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x172ebc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x172ebcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x172ec0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x172ec0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x172ec4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x172ec4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x172ec8: 0xc0460e2  jal         func_118388
    ctx->pc = 0x172EC8u;
    SET_GPR_U32(ctx, 31, 0x172ED0u);
    ctx->pc = 0x172ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172EC8u;
    // 0x172ecc: 0xe7a000e4  swc1        $f0, 0xE4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x172EC8u, 0x172ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172ED0u;
label_172ed0:
    // 0x172ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x172ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172ed4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x172ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x172ed8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x172ED8u;
    SET_GPR_U32(ctx, 31, 0x172EE0u);
    ctx->pc = 0x172EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172ED8u;
    // 0x172edc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x172ED8u, 0x172EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172EE0u;
label_172ee0:
    // 0x172ee0: 0x96430084  lhu         $v1, 0x84($s2)
    ctx->pc = 0x172ee0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 132)));
    // 0x172ee4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x172ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x172ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172eec: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x172EECu;
    {
        const bool branch_taken_0x172eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x172eec) {
            ctx->pc = 0x172F1Cu;
            goto label_172f1c;
        }
    }
    ctx->pc = 0x172EF4u;
    // 0x172ef4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x172ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x172ef8: 0xc64100c4  lwc1        $f1, 0xC4($s2)
    ctx->pc = 0x172ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172efc: 0xc4400074  lwc1        $f0, 0x74($v0)
    ctx->pc = 0x172efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172f00: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x172f00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x172f04: 0xe4400074  swc1        $f0, 0x74($v0)
    ctx->pc = 0x172f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 116), bits); }
    // 0x172f08: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x172f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x172f0c: 0xc64100c4  lwc1        $f1, 0xC4($s2)
    ctx->pc = 0x172f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172f10: 0xc44000b4  lwc1        $f0, 0xB4($v0)
    ctx->pc = 0x172f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172f14: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x172f14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x172f18: 0xe44000b4  swc1        $f0, 0xB4($v0)
    ctx->pc = 0x172f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 180), bits); }
label_172f1c:
    // 0x172f1c: 0x0  nop
    ctx->pc = 0x172f1cu;
    // NOP
    // 0x172f20: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x172f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x172f24: 0xc654010c  lwc1        $f20, 0x10C($s2)
    ctx->pc = 0x172f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x172f28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x172f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f2c: 0xc6400110  lwc1        $f0, 0x110($s2)
    ctx->pc = 0x172f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x172f30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x172f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f34: 0x264700f8  addiu       $a3, $s2, 0xF8
    ctx->pc = 0x172f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
    // 0x172f38: 0x26480100  addiu       $t0, $s2, 0x100
    ctx->pc = 0x172f38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x172f3c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x172f3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x172f40: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x172F40u;
    SET_GPR_U32(ctx, 31, 0x172F48u);
    ctx->pc = 0x172F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F40u;
    // 0x172f44: 0xe640010c  swc1        $f0, 0x10C($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 268), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x172F40u, 0x172F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172F48u;
label_172f48:
    // 0x172f48: 0x96440086  lhu         $a0, 0x86($s2)
    ctx->pc = 0x172f48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 134)));
    // 0x172f4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x172f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f50: 0x264700e0  addiu       $a3, $s2, 0xE0
    ctx->pc = 0x172f50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x172f54: 0x26480100  addiu       $t0, $s2, 0x100
    ctx->pc = 0x172f54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x172f58: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x172F58u;
    SET_GPR_U32(ctx, 31, 0x172F60u);
    ctx->pc = 0x172F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F58u;
    // 0x172f5c: 0x24850001  addiu       $a1, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x172F58u, 0x172F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172F60u;
label_172f60:
    // 0x172f60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x172f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f64: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x172f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f68: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x172f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x172f6c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x172f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x172f70: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x172f70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x172f74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f78: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x172F78u;
    SET_GPR_U32(ctx, 31, 0x172F80u);
    ctx->pc = 0x172F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F78u;
    // 0x172f7c: 0xe654010c  swc1        $f20, 0x10C($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 268), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x172F78u, 0x172F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172F80u;
label_172f80:
    // 0x172f80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x172f80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f84: 0x641e0001  daddiu      $fp, $zero, 0x1
    ctx->pc = 0x172f84u;
    SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_172f88:
    // 0x172f88: 0x96430084  lhu         $v1, 0x84($s2)
    ctx->pc = 0x172f88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 132)));
    // 0x172f8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x172f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x172f90: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x172F90u;
    {
        const bool branch_taken_0x172f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x172F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172F90u;
        // 0x172f94: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172f90) {
            ctx->pc = 0x172FA0u;
            goto label_172fa0;
        }
    }
    ctx->pc = 0x172F98u;
    // 0x172f98: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x172F98u;
    {
        const bool branch_taken_0x172f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x172f98) {
            ctx->pc = 0x1730B4u;
            goto label_1730b4;
        }
    }
    ctx->pc = 0x172FA0u;
label_172fa0:
    // 0x172fa0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x172FA0u;
    SET_GPR_U32(ctx, 31, 0x172FA8u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x172FA0u, 0x172FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172FA8u;
label_172fa8:
    // 0x172fa8: 0x8e03030c  lw          $v1, 0x30C($s0)
    ctx->pc = 0x172fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x172fac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x172facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fb0: 0xc047f68  jal         func_11FDA0
    ctx->pc = 0x172FB0u;
    SET_GPR_U32(ctx, 31, 0x172FB8u);
    ctx->pc = 0x172FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172FB0u;
    // 0x172fb4: 0x752021  addu        $a0, $v1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDA0u, 0x172FB0u, 0x172FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172FB8u;
label_172fb8:
    // 0x172fb8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x172fb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fbc: 0x1280003d  beqz        $s4, . + 4 + (0x3D << 2)
    ctx->pc = 0x172FBCu;
    {
        const bool branch_taken_0x172fbc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x172fbc) {
            ctx->pc = 0x1730B4u;
            goto label_1730b4;
        }
    }
    ctx->pc = 0x172FC4u;
    // 0x172fc4: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x172fc4u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x172fc8: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x172fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x172fcc: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x172fccu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x172fd0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x172fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x172fd4: 0x7a440020  lq          $a0, 0x20($s2)
    ctx->pc = 0x172fd4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x172fd8: 0x7a430030  lq          $v1, 0x30($s2)
    ctx->pc = 0x172fd8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x172fdc: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x172fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x172fe0: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x172fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x172fe4: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x172fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x172fe8: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x172fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x172fec: 0x9203032d  lbu         $v1, 0x32D($s0)
    ctx->pc = 0x172fecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 813)));
    // 0x172ff0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x172FF0u;
    {
        const bool branch_taken_0x172ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x172ff0) {
            ctx->pc = 0x173008u;
            goto label_173008;
        }
    }
    ctx->pc = 0x172FF8u;
    // 0x172ff8: 0xc64100a4  lwc1        $f1, 0xA4($s2)
    ctx->pc = 0x172ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x172ffc: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x172ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173000: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x173000u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x173004: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x173004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
label_173008:
    // 0x173008: 0x9203032d  lbu         $v1, 0x32D($s0)
    ctx->pc = 0x173008u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 813)));
    // 0x17300c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17300cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x173010: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x173010u;
    {
        const bool branch_taken_0x173010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x173010) {
            ctx->pc = 0x173044u;
            goto label_173044;
        }
    }
    ctx->pc = 0x173018u;
    // 0x173018: 0xc7a200e4  lwc1        $f2, 0xE4($sp)
    ctx->pc = 0x173018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17301c: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x17301cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x173020: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x173020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x173024: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x173024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x173028: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x173028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17302c: 0x0  nop
    ctx->pc = 0x17302cu;
    // NOP
    // 0x173030: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x173030u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x173034: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x173034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x173038: 0xc640008c  lwc1        $f0, 0x8C($s2)
    ctx->pc = 0x173038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17303c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17303Cu;
    {
        const bool branch_taken_0x17303c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17303Cu;
        // 0x173040: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17303c) {
            ctx->pc = 0x173050u;
            goto label_173050;
        }
    }
    ctx->pc = 0x173044u;
label_173044:
    // 0x173044: 0x0  nop
    ctx->pc = 0x173044u;
    // NOP
    // 0x173048: 0xc64c008c  lwc1        $f12, 0x8C($s2)
    ctx->pc = 0x173048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17304c: 0x0  nop
    ctx->pc = 0x17304cu;
    // NOP
label_173050:
    // 0x173050: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x173050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x173054: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x173054u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x173058: 0xc0460e2  jal         func_118388
    ctx->pc = 0x173058u;
    SET_GPR_U32(ctx, 31, 0x173060u);
    ctx->pc = 0x17305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173058u;
    // 0x17305c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x173058u, 0x173060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173060u;
label_173060:
    // 0x173060: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x173060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173064: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x173064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x173068: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x173068u;
    SET_GPR_U32(ctx, 31, 0x173070u);
    ctx->pc = 0x17306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173068u;
    // 0x17306c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x173068u, 0x173070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173070u;
label_173070:
    // 0x173070: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x173070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173074: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x173074u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173078: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x173078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17307c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x17307cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x173080: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x173080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x173084: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x173084u;
    SET_GPR_U32(ctx, 31, 0x17308Cu);
    ctx->pc = 0x173088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173084u;
    // 0x173088: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x173084u, 0x17308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17308Cu;
label_17308c:
    // 0x17308c: 0xc641008c  lwc1        $f1, 0x8C($s2)
    ctx->pc = 0x17308cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x173090: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x173090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173094: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x173094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x173098: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x173098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17309c: 0x0  nop
    ctx->pc = 0x17309cu;
    // NOP
    // 0x1730a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1730a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1730a4: 0x0  nop
    ctx->pc = 0x1730a4u;
    // NOP
    // 0x1730a8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1730A8u;
    {
        const bool branch_taken_0x1730a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1730a8) {
            ctx->pc = 0x1730B4u;
            goto label_1730b4;
        }
    }
    ctx->pc = 0x1730B0u;
    // 0x1730b0: 0x641e0001  daddiu      $fp, $zero, 0x1
    ctx->pc = 0x1730b0u;
    SET_GPR_S64(ctx, 30, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_1730b4:
    // 0x1730b4: 0x0  nop
    ctx->pc = 0x1730b4u;
    // NOP
    // 0x1730b8: 0x9242011b  lbu         $v0, 0x11B($s2)
    ctx->pc = 0x1730b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 283)));
    // 0x1730bc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1730BCu;
    {
        const bool branch_taken_0x1730bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1730bc) {
            ctx->pc = 0x17312Cu;
            goto label_17312c;
        }
    }
    ctx->pc = 0x1730C4u;
    // 0x1730c4: 0x13c00019  beqz        $fp, . + 4 + (0x19 << 2)
    ctx->pc = 0x1730C4u;
    {
        const bool branch_taken_0x1730c4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1730C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1730C4u;
        // 0x1730c8: 0x27a200e0  addiu       $v0, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1730c4) {
            ctx->pc = 0x17312Cu;
            goto label_17312c;
        }
    }
    ctx->pc = 0x1730CCu;
    // 0x1730cc: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1730ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1730d0: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1730d0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1730d4: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1730d4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1730d8: 0x3c024059  lui         $v0, 0x4059
    ctx->pc = 0x1730d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16473 << 16));
    // 0x1730dc: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x1730dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1730e0: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1730e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1730e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1730e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1730e8: 0x0  nop
    ctx->pc = 0x1730e8u;
    // NOP
    // 0x1730ec: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1730ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1730f0: 0xe7a000f4  swc1        $f0, 0xF4($sp)
    ctx->pc = 0x1730f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1730f4: 0x8e4600dc  lw          $a2, 0xDC($s2)
    ctx->pc = 0x1730f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
    // 0x1730f8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1730F8u;
    {
        const bool branch_taken_0x1730f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1730f8) {
            ctx->pc = 0x173118u;
            goto label_173118;
        }
    }
    ctx->pc = 0x173100u;
    // 0x173100: 0x92470114  lbu         $a3, 0x114($s2)
    ctx->pc = 0x173100u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 276)));
    // 0x173104: 0xc64c0110  lwc1        $f12, 0x110($s2)
    ctx->pc = 0x173104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x173108: 0xc05fd90  jal         func_17F640
    ctx->pc = 0x173108u;
    SET_GPR_U32(ctx, 31, 0x173110u);
    ctx->pc = 0x17310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173108u;
    // 0x17310c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F640u, 0x173108u, 0x173110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173110u;
label_173110:
    // 0x173110: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x173110u;
    {
        const bool branch_taken_0x173110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173110u;
        // 0x173114: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173110) {
            ctx->pc = 0x17312Cu;
            goto label_17312c;
        }
    }
    ctx->pc = 0x173118u;
label_173118:
    // 0x173118: 0x86460092  lh          $a2, 0x92($s2)
    ctx->pc = 0x173118u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 146)));
    // 0x17311c: 0xc64c0110  lwc1        $f12, 0x110($s2)
    ctx->pc = 0x17311cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x173120: 0xc05fdb0  jal         func_17F6C0
    ctx->pc = 0x173120u;
    SET_GPR_U32(ctx, 31, 0x173128u);
    ctx->pc = 0x173124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173120u;
    // 0x173124: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F6C0u, 0x173120u, 0x173128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173128u;
label_173128:
    // 0x173128: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x173128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17312c:
    // 0x17312c: 0x0  nop
    ctx->pc = 0x17312cu;
    // NOP
    // 0x173130: 0x26d60130  addiu       $s6, $s6, 0x130
    ctx->pc = 0x173130u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 304));
    // 0x173134: 0x26b50080  addiu       $s5, $s5, 0x80
    ctx->pc = 0x173134u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    // 0x173138: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x173138u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_17313c:
    // 0x17313c: 0x0  nop
    ctx->pc = 0x17313cu;
    // NOP
    // 0x173140: 0x8e020308  lw          $v0, 0x308($s0)
    ctx->pc = 0x173140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 776)));
    // 0x173144: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x173144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x173148: 0x1440ff23  bnez        $v0, . + 4 + (-0xDD << 2)
    ctx->pc = 0x173148u;
    {
        const bool branch_taken_0x173148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173148u;
        // 0x17314c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173148) {
            ctx->pc = 0x172DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_172dd8;
        }
    }
    ctx->pc = 0x173150u;
    // 0x173150: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x173150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x173154: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x173154u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x173158: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x173158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17315c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x17315cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x173160: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x173160u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x173164: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x173164u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x173168: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x173168u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17316c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x17316cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x173170: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x173170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x173174: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x173174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173178: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x173178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17317c: 0x3e00008  jr          $ra
    ctx->pc = 0x17317Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17317Cu;
        // 0x173180: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17317Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173184u;
    // 0x173184: 0x0  nop
    ctx->pc = 0x173184u;
    // NOP
    // 0x173188: 0x0  nop
    ctx->pc = 0x173188u;
    // NOP
    // 0x17318c: 0x0  nop
    ctx->pc = 0x17318cu;
    // NOP
    ctx->pc = 0x173190u;
}
