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

// Function: sub_001DBCF0
// Address: 0x1dbcf0 - 0x1dbfe0
void sub_001DBCF0_0x1dbcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBCF0_0x1dbcf0");
#endif

    switch (ctx->pc) {
        case 0x1dbd5cu: goto label_1dbd5c;
        case 0x1dbd8cu: goto label_1dbd8c;
        case 0x1dbdb4u: goto label_1dbdb4;
        case 0x1dbdc8u: goto label_1dbdc8;
        case 0x1dbdd0u: goto label_1dbdd0;
        case 0x1dbe14u: goto label_1dbe14;
        case 0x1dbe4cu: goto label_1dbe4c;
        case 0x1dbe6cu: goto label_1dbe6c;
        case 0x1dbe90u: goto label_1dbe90;
        case 0x1dbeb8u: goto label_1dbeb8;
        case 0x1dbec0u: goto label_1dbec0;
        case 0x1dbedcu: goto label_1dbedc;
        case 0x1dbf00u: goto label_1dbf00;
        case 0x1dbf7cu: goto label_1dbf7c;
        case 0x1dbfa0u: goto label_1dbfa0;
        default: break;
    }

    ctx->pc = 0x1dbcf0u;

    // 0x1dbcf0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1dbcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1dbcf4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1dbcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1dbcf8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1dbcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1dbcfc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1dbcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1dbd00: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1dbd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1dbd04: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1dbd04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd08: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1dbd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1dbd0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1dbd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1dbd10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1dbd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1dbd14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dbd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1dbd18: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dbd18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dbd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dbd20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dbd20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dbd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dbd28: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1dbd28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1dbd2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dbd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd30: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1dbd30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1dbd34: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1dbd34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dbd38: 0x8cb602f0  lw          $s6, 0x2F0($a1)
    ctx->pc = 0x1dbd38u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1dbd3c: 0x8ca202f4  lw          $v0, 0x2F4($a1)
    ctx->pc = 0x1dbd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1dbd40: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1dbd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1dbd44: 0x8ca202f8  lw          $v0, 0x2F8($a1)
    ctx->pc = 0x1dbd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1dbd48: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1dbd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1dbd4c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1dbd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1dbd50: 0x8cbe02fc  lw          $fp, 0x2FC($a1)
    ctx->pc = 0x1dbd50u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1dbd54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dbd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dbd58: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1dbd58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
label_1dbd5c:
    // 0x1dbd5c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1dbd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1dbd60: 0x3d2a821  addu        $s5, $fp, $s2
    ctx->pc = 0x1dbd60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1dbd64: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1dbd64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1dbd68: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dbd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dbd6c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1dbd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1dbd70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dbd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dbd74: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1dbd74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1dbd78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1dbd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dbd7c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1dbd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1dbd80: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1dbd80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1dbd84: 0xc045b16  jal         func_116C58
    ctx->pc = 0x1DBD84u;
    SET_GPR_U32(ctx, 31, 0x1DBD8Cu);
    ctx->pc = 0x1DBD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD84u;
    // 0x1dbd88: 0x84840000  lh          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C58u, 0x1DBD84u, 0x1DBD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD8Cu;
label_1dbd8c:
    // 0x1dbd8c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dbd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dbd90: 0x2d3a021  addu        $s4, $s6, $s3
    ctx->pc = 0x1dbd90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x1dbd94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbd94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbd98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1dbd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd9c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1dbd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1dbda0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1dbda0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dbda4: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x1dbda4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x1dbda8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dbda8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dbdac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DBDACu;
    SET_GPR_U32(ctx, 31, 0x1DBDB4u);
    ctx->pc = 0x1DBDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDACu;
    // 0x1dbdb0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DBDACu, 0x1DBDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDB4u;
label_1dbdb4:
    // 0x1dbdb4: 0x3c023800  lui         $v0, 0x3800
    ctx->pc = 0x1dbdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14336 << 16));
    // 0x1dbdb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1dbdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbdbc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dbdbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dbdc0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DBDC0u;
    SET_GPR_U32(ctx, 31, 0x1DBDC8u);
    ctx->pc = 0x1DBDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDC0u;
    // 0x1dbdc4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DBDC0u, 0x1DBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDC8u;
label_1dbdc8:
    // 0x1dbdc8: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1DBDC8u;
    SET_GPR_U32(ctx, 31, 0x1DBDD0u);
    ctx->pc = 0x1DBDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDC8u;
    // 0x1dbdcc: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1DBDC8u, 0x1DBDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDD0u;
label_1dbdd0:
    // 0x1dbdd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dbdd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dbdd4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1dbdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbdd8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1dbdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbddc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1dbddcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dbde0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1dbde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1dbde4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbde4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbde8: 0x0  nop
    ctx->pc = 0x1dbde8u;
    // NOP
    // 0x1dbdec: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1dbdecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1dbdf0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dbdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dbdf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbdf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbdf8: 0x0  nop
    ctx->pc = 0x1dbdf8u;
    // NOP
    // 0x1dbdfc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1dbdfcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1dbe00: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1dbe00u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1dbe04: 0x0  nop
    ctx->pc = 0x1dbe04u;
    // NOP
    // 0x1dbe08: 0x0  nop
    ctx->pc = 0x1dbe08u;
    // NOP
    // 0x1dbe0c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DBE0Cu;
    SET_GPR_U32(ctx, 31, 0x1DBE14u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DBE0Cu, 0x1DBE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE14u;
label_1dbe14:
    // 0x1dbe14: 0x3c03bdcc  lui         $v1, 0xBDCC
    ctx->pc = 0x1dbe14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48588 << 16));
    // 0x1dbe18: 0x3c02bd4c  lui         $v0, 0xBD4C
    ctx->pc = 0x1dbe18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48460 << 16));
    // 0x1dbe1c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1dbe1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1dbe20: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1dbe20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1dbe24: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x1dbe24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    // 0x1dbe28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dbe28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dbe2c: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x1dbe2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x1dbe30: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1dbe30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1dbe34: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x1dbe34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1dbe38: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1DBE38u;
    {
        const bool branch_taken_0x1dbe38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE38u;
        // 0x1dbe3c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbe38) {
            ctx->pc = 0x1DBD5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbd5c;
        }
    }
    ctx->pc = 0x1DBE40u;
    // 0x1dbe40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dbe40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dbe44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe48: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dbe48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dbe4c:
    // 0x1dbe4c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1dbe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dbe50: 0x2322021  addu        $a0, $s1, $s2
    ctx->pc = 0x1dbe50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1dbe54: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dbe54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe58: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1dbe58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1dbe5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1dbe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dbe60: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1dbe60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1dbe64: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DBE64u;
    SET_GPR_U32(ctx, 31, 0x1DBE6Cu);
    ctx->pc = 0x1DBE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE64u;
    // 0x1dbe68: 0x2c23021  addu        $a2, $s6, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DBE64u, 0x1DBE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE6Cu;
label_1dbe6c:
    // 0x1dbe6c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1dbe6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1dbe70: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1dbe70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1dbe74: 0x2a620400  slti        $v0, $s3, 0x400
    ctx->pc = 0x1dbe74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dbe78: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DBE78u;
    {
        const bool branch_taken_0x1dbe78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE78u;
        // 0x1dbe7c: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbe78) {
            ctx->pc = 0x1DBE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbe4c;
        }
    }
    ctx->pc = 0x1DBE80u;
    // 0x1dbe80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbe80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe84: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1dbe84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe88: 0x3c02c25c  lui         $v0, 0xC25C
    ctx->pc = 0x1dbe88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49756 << 16));
    // 0x1dbe8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbe8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1dbe90:
    // 0x1dbe90: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x1dbe90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1dbe94: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1dbe94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dbe98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dbe98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbe9c: 0x0  nop
    ctx->pc = 0x1dbe9cu;
    // NOP
    // 0x1dbea0: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x1DBEA0u;
    {
        const bool branch_taken_0x1dbea0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBEA0u;
        // 0x1dbea4: 0x41100  sll         $v0, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbea0) {
            ctx->pc = 0x1DBF7Cu;
            goto label_1dbf7c;
        }
    }
    ctx->pc = 0x1DBEA8u;
    // 0x1dbea8: 0x3c03c2c8  lui         $v1, 0xC2C8
    ctx->pc = 0x1dbea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49864 << 16));
    // 0x1dbeac: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x1dbeacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1dbeb0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1DBEB0u;
    {
        const bool branch_taken_0x1dbeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBEB0u;
        // 0x1dbeb4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbeb0) {
            ctx->pc = 0x1DBF00u;
            goto label_1dbf00;
        }
    }
    ctx->pc = 0x1DBEB8u;
label_1dbeb8:
    // 0x1dbeb8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBEB8u;
    SET_GPR_U32(ctx, 31, 0x1DBEC0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBEB8u, 0x1DBEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBEC0u;
label_1dbec0:
    // 0x1dbec0: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1dbec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1dbec4: 0x24020136  addiu       $v0, $zero, 0x136
    ctx->pc = 0x1dbec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
    // 0x1dbec8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dbec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbecc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbeccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbed0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1dbed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1dbed4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DBED4u;
    SET_GPR_U32(ctx, 31, 0x1DBEDCu);
    ctx->pc = 0x1DBED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBED4u;
    // 0x1dbed8: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DBED4u, 0x1DBEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBEDCu;
label_1dbedc:
    // 0x1dbedc: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x1dbedcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1dbee0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dbee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbee4: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x1dbee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x1dbee8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbeec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbeecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbef0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1dbef0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1dbef4: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1dbef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1dbef8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DBEF8u;
    SET_GPR_U32(ctx, 31, 0x1DBF00u);
    ctx->pc = 0x1DBEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBEF8u;
    // 0x1dbefc: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DBEF8u, 0x1DBF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF00u;
label_1dbf00:
    // 0x1dbf00: 0x3c02c28c  lui         $v0, 0xC28C
    ctx->pc = 0x1dbf00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49804 << 16));
    // 0x1dbf04: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1dbf04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dbf08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbf08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbf0c: 0x0  nop
    ctx->pc = 0x1dbf0cu;
    // NOP
    // 0x1dbf10: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dbf10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbf14: 0x0  nop
    ctx->pc = 0x1dbf14u;
    // NOP
    // 0x1dbf18: 0x4501ffe7  bc1t        . + 4 + (-0x19 << 2)
    ctx->pc = 0x1DBF18u;
    {
        const bool branch_taken_0x1dbf18 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DBF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF18u;
        // 0x1dbf1c: 0x3c02439b  lui         $v0, 0x439B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17307 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf18) {
            ctx->pc = 0x1DBEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbeb8;
        }
    }
    ctx->pc = 0x1DBF20u;
    // 0x1dbf20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbf20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbf24: 0x0  nop
    ctx->pc = 0x1dbf24u;
    // NOP
    // 0x1dbf28: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dbf28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbf2c: 0x0  nop
    ctx->pc = 0x1dbf2cu;
    // NOP
    // 0x1dbf30: 0x4500ffe1  bc1f        . + 4 + (-0x1F << 2)
    ctx->pc = 0x1DBF30u;
    {
        const bool branch_taken_0x1dbf30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dbf30) {
            ctx->pc = 0x1DBEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbeb8;
        }
    }
    ctx->pc = 0x1DBF38u;
    // 0x1dbf38: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x1dbf38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dbf3c: 0x3c02c4d4  lui         $v0, 0xC4D4
    ctx->pc = 0x1dbf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50388 << 16));
    // 0x1dbf40: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1dbf40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1dbf44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbf44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbf48: 0x0  nop
    ctx->pc = 0x1dbf48u;
    // NOP
    // 0x1dbf4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1dbf4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbf50: 0x0  nop
    ctx->pc = 0x1dbf50u;
    // NOP
    // 0x1dbf54: 0x4501ffd8  bc1t        . + 4 + (-0x28 << 2)
    ctx->pc = 0x1DBF54u;
    {
        const bool branch_taken_0x1dbf54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DBF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF54u;
        // 0x1dbf58: 0x3c0243c8  lui         $v0, 0x43C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf54) {
            ctx->pc = 0x1DBEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbeb8;
        }
    }
    ctx->pc = 0x1DBF5Cu;
    // 0x1dbf5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dbf5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dbf60: 0x0  nop
    ctx->pc = 0x1dbf60u;
    // NOP
    // 0x1dbf64: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dbf64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dbf68: 0x0  nop
    ctx->pc = 0x1dbf68u;
    // NOP
    // 0x1dbf6c: 0x4500ffd2  bc1f        . + 4 + (-0x2E << 2)
    ctx->pc = 0x1DBF6Cu;
    {
        const bool branch_taken_0x1dbf6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dbf6c) {
            ctx->pc = 0x1DBEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbeb8;
        }
    }
    ctx->pc = 0x1DBF74u;
    // 0x1dbf74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DBF74u;
    {
        const bool branch_taken_0x1dbf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbf74) {
            ctx->pc = 0x1DBF8Cu;
            goto label_1dbf8c;
        }
    }
    ctx->pc = 0x1DBF7Cu;
label_1dbf7c:
    // 0x1dbf7c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1dbf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1dbf80: 0x28820400  slti        $v0, $a0, 0x400
    ctx->pc = 0x1dbf80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dbf84: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1DBF84u;
    {
        const bool branch_taken_0x1dbf84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF84u;
        // 0x1dbf88: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf84) {
            ctx->pc = 0x1DBE90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbe90;
        }
    }
    ctx->pc = 0x1DBF8Cu;
label_1dbf8c:
    // 0x1dbf8c: 0x0  nop
    ctx->pc = 0x1dbf8cu;
    // NOP
    // 0x1dbf90: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dbf90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dbf94: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1dbf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf98: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DBF98u;
    SET_GPR_U32(ctx, 31, 0x1DBFA0u);
    ctx->pc = 0x1DBF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBF98u;
    // 0x1dbf9c: 0x2484b7c0  addiu       $a0, $a0, -0x4840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DBF98u, 0x1DBFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBFA0u;
label_1dbfa0:
    // 0x1dbfa0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1dbfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dbfa4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1dbfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1dbfa8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1dbfa8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dbfac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1dbfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1dbfb0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1dbfb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dbfb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dbfb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbfb8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1dbfb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dbfbc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1dbfbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dbfc0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1dbfc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dbfc4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1dbfc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dbfc8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dbfc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbfcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1dbfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbfd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1dbfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBFD4u;
        // 0x1dbfd8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBFDCu;
    // 0x1dbfdc: 0x0  nop
    ctx->pc = 0x1dbfdcu;
    // NOP
    ctx->pc = 0x1dbfe0u;
}
