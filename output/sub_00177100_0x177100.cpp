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

// Function: sub_00177100
// Address: 0x177100 - 0x1777a0
void sub_00177100_0x177100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177100_0x177100");
#endif

    switch (ctx->pc) {
        case 0x177164u: goto label_177164;
        case 0x177190u: goto label_177190;
        case 0x177218u: goto label_177218;
        case 0x177424u: goto label_177424;
        case 0x177470u: goto label_177470;
        case 0x177494u: goto label_177494;
        case 0x1774f0u: goto label_1774f0;
        case 0x1774f8u: goto label_1774f8;
        case 0x177528u: goto label_177528;
        case 0x177568u: goto label_177568;
        case 0x177570u: goto label_177570;
        case 0x1775a0u: goto label_1775a0;
        case 0x1775c0u: goto label_1775c0;
        case 0x1775fcu: goto label_1775fc;
        case 0x177624u: goto label_177624;
        case 0x17764cu: goto label_17764c;
        case 0x177674u: goto label_177674;
        case 0x1776a8u: goto label_1776a8;
        case 0x1776d0u: goto label_1776d0;
        case 0x1776d8u: goto label_1776d8;
        case 0x177734u: goto label_177734;
        case 0x17776cu: goto label_17776c;
        default: break;
    }

    ctx->pc = 0x177100u;

    // 0x177100: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x177100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x177104: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x177104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x177108: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x177108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x17710c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17710cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x177110: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x177110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x177114: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x177114u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x177118: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x177118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x17711c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17711cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x177120: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x177120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x177124: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x177124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x177128: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x177128u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17712c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17712cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x177130: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x177130u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177134: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x177134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x177138: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x177138u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17713c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17713cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x177140: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x177140u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177144: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x177144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x177148: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x177148u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17714c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x17714Cu;
    {
        const bool branch_taken_0x17714c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x177150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17714Cu;
        // 0x177150: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17714c) {
            ctx->pc = 0x177164u;
            goto label_177164;
        }
    }
    ctx->pc = 0x177154u;
    // 0x177154: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x177154u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x177158: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x177158u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x17715c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17715Cu;
    {
        const bool branch_taken_0x17715c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17715c) {
            ctx->pc = 0x17717Cu;
            goto label_17717c;
        }
    }
    ctx->pc = 0x177164u;
label_177164:
    // 0x177164: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x177164u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x177168: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x177168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x17716c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x17716cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x177170: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x177170u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x177174: 0x0  nop
    ctx->pc = 0x177174u;
    // NOP
    // 0x177178: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x177178u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_17717c:
    // 0x17717c: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17717Cu;
    {
        const bool branch_taken_0x17717c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x177180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17717Cu;
        // 0x177180: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17717c) {
            ctx->pc = 0x177190u;
            goto label_177190;
        }
    }
    ctx->pc = 0x177184u;
    // 0x177184: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x177184u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x177188: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x177188u;
    {
        const bool branch_taken_0x177188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177188u;
        // 0x17718c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x177188) {
            ctx->pc = 0x1771A8u;
            goto label_1771a8;
        }
    }
    ctx->pc = 0x177190u;
label_177190:
    // 0x177190: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x177190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x177194: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x177194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x177198: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x177198u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17719c: 0x0  nop
    ctx->pc = 0x17719cu;
    // NOP
    // 0x1771a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1771a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1771a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1771a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1771a8:
    // 0x1771a8: 0x46006041  sub.s       $f1, $f12, $f0
    ctx->pc = 0x1771a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1771ac: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1771acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1771b0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1771b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1771b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1771b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1771b8: 0x0  nop
    ctx->pc = 0x1771b8u;
    // NOP
    // 0x1771bc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1771bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1771c0: 0x0  nop
    ctx->pc = 0x1771c0u;
    // NOP
    // 0x1771c4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1771C4u;
    {
        const bool branch_taken_0x1771c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1771C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1771C4u;
        // 0x1771c8: 0x121c3c  dsll32      $v1, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1771c4) {
            ctx->pc = 0x1771D0u;
            goto label_1771d0;
        }
    }
    ctx->pc = 0x1771CCu;
    // 0x1771cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1771ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1771d0:
    // 0x1771d0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1771d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1771d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1771d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1771d8: 0x24426868  addiu       $v0, $v0, 0x6868
    ctx->pc = 0x1771d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26728));
    // 0x1771dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1771dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1771e0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1771e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1771e4: 0x905e0000  lbu         $fp, 0x0($v0)
    ctx->pc = 0x1771e4u;
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1771e8: 0x24a5e350  addiu       $a1, $a1, -0x1CB0
    ctx->pc = 0x1771e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959952));
    // 0x1771ec: 0x978491e4  lhu         $a0, -0x6E1C($gp)
    ctx->pc = 0x1771ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x1771f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1771f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1771f4: 0x27828208  addiu       $v0, $gp, -0x7DF8
    ctx->pc = 0x1771f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935048));
    // 0x1771f8: 0x1e3100  sll         $a2, $fp, 4
    ctx->pc = 0x1771f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x1771fc: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1771fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x177200: 0xa68821  addu        $s1, $a1, $a2
    ctx->pc = 0x177200u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x177204: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x177204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x177208: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177208u;
    {
        const bool branch_taken_0x177208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x17720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177208u;
        // 0x17720c: 0xa7a200b0  sh          $v0, 0xB0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177208) {
            ctx->pc = 0x177218u;
            goto label_177218;
        }
    }
    ctx->pc = 0x177210u;
    // 0x177210: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x177210u;
    {
        const bool branch_taken_0x177210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177210u;
        // 0x177214: 0x3137ffff  andi        $s7, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x177210) {
            ctx->pc = 0x177404u;
            goto label_177404;
        }
    }
    ctx->pc = 0x177218u;
label_177218:
    // 0x177218: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x177218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x17721c: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x17721Cu;
    {
        const bool branch_taken_0x17721c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17721c) {
            ctx->pc = 0x177400u;
            goto label_177400;
        }
    }
    ctx->pc = 0x177224u;
    // 0x177224: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x177224u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x177228: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x177228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17722c: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x17722cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
    // 0x177230: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177230u;
    {
        const bool branch_taken_0x177230 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x177234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177230u;
        // 0x177234: 0x27b100e0  addiu       $s1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177230) {
            ctx->pc = 0x177240u;
            goto label_177240;
        }
    }
    ctx->pc = 0x177238u;
    // 0x177238: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x177238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17723c: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x17723cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_177240:
    // 0x177240: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x177240u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x177244: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x177244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x177248: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x177248u;
    {
        const bool branch_taken_0x177248 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x17724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177248u;
        // 0x17724c: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177248) {
            ctx->pc = 0x177258u;
            goto label_177258;
        }
    }
    ctx->pc = 0x177250u;
    // 0x177250: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x177250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x177254: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x177254u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_177258:
    // 0x177258: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x177258u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x17725c: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x17725cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x177260: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x177260u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x177264: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177264u;
    {
        const bool branch_taken_0x177264 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x177268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177264u;
        // 0x177268: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177264) {
            ctx->pc = 0x177274u;
            goto label_177274;
        }
    }
    ctx->pc = 0x17726Cu;
    // 0x17726c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17726cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x177270: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x177270u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_177274:
    // 0x177274: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x177274u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x177278: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x177278u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x17727c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17727Cu;
    {
        const bool branch_taken_0x17727c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x177280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17727Cu;
        // 0x177280: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17727c) {
            ctx->pc = 0x17728Cu;
            goto label_17728c;
        }
    }
    ctx->pc = 0x177284u;
    // 0x177284: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x177284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x177288: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x177288u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_17728c:
    // 0x17728c: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x17728cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x177290: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x177290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x177294: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x177294u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x177298: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177298u;
    {
        const bool branch_taken_0x177298 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177298u;
        // 0x17729c: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177298) {
            ctx->pc = 0x1772A8u;
            goto label_1772a8;
        }
    }
    ctx->pc = 0x1772A0u;
    // 0x1772a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1772a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1772a4: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1772a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1772a8:
    // 0x1772a8: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x1772a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1772ac: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x1772acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1772b0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1772B0u;
    {
        const bool branch_taken_0x1772b0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1772B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1772B0u;
        // 0x1772b4: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1772b0) {
            ctx->pc = 0x1772C0u;
            goto label_1772c0;
        }
    }
    ctx->pc = 0x1772B8u;
    // 0x1772b8: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x1772b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x1772bc: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x1772bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_1772c0:
    // 0x1772c0: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x1772c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1772c4: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x1772c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x1772c8: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x1772c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x1772cc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1772CCu;
    {
        const bool branch_taken_0x1772cc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1772D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1772CCu;
        // 0x1772d0: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1772cc) {
            ctx->pc = 0x1772DCu;
            goto label_1772dc;
        }
    }
    ctx->pc = 0x1772D4u;
    // 0x1772d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1772d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1772d8: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1772d8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1772dc:
    // 0x1772dc: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x1772dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1772e0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x1772e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1772e4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1772E4u;
    {
        const bool branch_taken_0x1772e4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1772E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1772E4u;
        // 0x1772e8: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1772e4) {
            ctx->pc = 0x1772F4u;
            goto label_1772f4;
        }
    }
    ctx->pc = 0x1772ECu;
    // 0x1772ec: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x1772ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x1772f0: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x1772f0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_1772f4:
    // 0x1772f4: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x1772f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1772f8: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x1772f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x1772fc: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x1772fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x177300: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177300u;
    {
        const bool branch_taken_0x177300 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x177304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177300u;
        // 0x177304: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177300) {
            ctx->pc = 0x177310u;
            goto label_177310;
        }
    }
    ctx->pc = 0x177308u;
    // 0x177308: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x177308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17730c: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x17730cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_177310:
    // 0x177310: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x177310u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x177314: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x177314u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x177318: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x177318u;
    {
        const bool branch_taken_0x177318 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x17731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177318u;
        // 0x17731c: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177318) {
            ctx->pc = 0x177328u;
            goto label_177328;
        }
    }
    ctx->pc = 0x177320u;
    // 0x177320: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x177320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x177324: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x177324u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_177328:
    // 0x177328: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x177328u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x17732c: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x17732cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x177330: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x177330u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x177334: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177334u;
    {
        const bool branch_taken_0x177334 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x177338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177334u;
        // 0x177338: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177334) {
            ctx->pc = 0x177344u;
            goto label_177344;
        }
    }
    ctx->pc = 0x17733Cu;
    // 0x17733c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17733cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x177340: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x177340u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_177344:
    // 0x177344: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x177344u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x177348: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x177348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x17734c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17734Cu;
    {
        const bool branch_taken_0x17734c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x177350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17734Cu;
        // 0x177350: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17734c) {
            ctx->pc = 0x17735Cu;
            goto label_17735c;
        }
    }
    ctx->pc = 0x177354u;
    // 0x177354: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x177354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x177358: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x177358u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_17735c:
    // 0x17735c: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x17735cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x177360: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x177360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x177364: 0x94630016  lhu         $v1, 0x16($v1)
    ctx->pc = 0x177364u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x177368: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x177368u;
    {
        const bool branch_taken_0x177368 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177368u;
        // 0x17736c: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177368) {
            ctx->pc = 0x177378u;
            goto label_177378;
        }
    }
    ctx->pc = 0x177370u;
    // 0x177370: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x177370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x177374: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x177374u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_177378:
    // 0x177378: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x177378u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x17737c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x17737cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x177380: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x177380u;
    {
        const bool branch_taken_0x177380 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x177384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177380u;
        // 0x177384: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177380) {
            ctx->pc = 0x177390u;
            goto label_177390;
        }
    }
    ctx->pc = 0x177388u;
    // 0x177388: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x177388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x17738c: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x17738cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_177390:
    // 0x177390: 0xa623000c  sh          $v1, 0xC($s1)
    ctx->pc = 0x177390u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x177394: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x177394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x177398: 0x94640016  lhu         $a0, 0x16($v1)
    ctx->pc = 0x177398u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x17739c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17739Cu;
    {
        const bool branch_taken_0x17739c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1773A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17739Cu;
        // 0x1773a0: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17739c) {
            ctx->pc = 0x1773ACu;
            goto label_1773ac;
        }
    }
    ctx->pc = 0x1773A4u;
    // 0x1773a4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1773a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1773a8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1773a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1773ac:
    // 0x1773ac: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x1773acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1773b0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1773b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1773b4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1773B4u;
    {
        const bool branch_taken_0x1773b4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1773B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1773B4u;
        // 0x1773b8: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1773b4) {
            ctx->pc = 0x1773C4u;
            goto label_1773c4;
        }
    }
    ctx->pc = 0x1773BCu;
    // 0x1773bc: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x1773bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x1773c0: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x1773c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_1773c4:
    // 0x1773c4: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x1773c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x1773c8: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x1773c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x1773cc: 0x94420016  lhu         $v0, 0x16($v0)
    ctx->pc = 0x1773ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1773d0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1773D0u;
    {
        const bool branch_taken_0x1773d0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1773D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1773D0u;
        // 0x1773d4: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1773d0) {
            ctx->pc = 0x1773E0u;
            goto label_1773e0;
        }
    }
    ctx->pc = 0x1773D8u;
    // 0x1773d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1773d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1773dc: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1773dcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1773e0:
    // 0x1773e0: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x1773e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1773e4: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x1773e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1773e8: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x1773e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1773ec: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1773ECu;
    {
        const bool branch_taken_0x1773ec = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1773F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1773ECu;
        // 0x1773f0: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1773ec) {
            ctx->pc = 0x1773FCu;
            goto label_1773fc;
        }
    }
    ctx->pc = 0x1773F4u;
    // 0x1773f4: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x1773f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x1773f8: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x1773f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_1773fc:
    // 0x1773fc: 0xa7a200b0  sh          $v0, 0xB0($sp)
    ctx->pc = 0x1773fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
label_177400:
    // 0x177400: 0x3137ffff  andi        $s7, $t1, 0xFFFF
    ctx->pc = 0x177400u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_177404:
    // 0x177404: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x177404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x177408: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x177408u;
    {
        const bool branch_taken_0x177408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177408u;
        // 0x17740c: 0x32e20008  andi        $v0, $s7, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x177408) {
            ctx->pc = 0x177460u;
            goto label_177460;
        }
    }
    ctx->pc = 0x177410u;
    // 0x177410: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x177410u;
    {
        const bool branch_taken_0x177410 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x177414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177410u;
        // 0x177414: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177410) {
            ctx->pc = 0x177424u;
            goto label_177424;
        }
    }
    ctx->pc = 0x177418u;
    // 0x177418: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x177418u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17741c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17741Cu;
    {
        const bool branch_taken_0x17741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17741Cu;
        // 0x177420: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17741c) {
            ctx->pc = 0x17743Cu;
            goto label_17743c;
        }
    }
    ctx->pc = 0x177424u;
label_177424:
    // 0x177424: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x177424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x177428: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x177428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x17742c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17742cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x177430: 0x0  nop
    ctx->pc = 0x177430u;
    // NOP
    // 0x177434: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x177434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x177438: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x177438u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_17743c:
    // 0x17743c: 0x3c024130  lui         $v0, 0x4130
    ctx->pc = 0x17743cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16688 << 16));
    // 0x177440: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x177440u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x177444: 0x0  nop
    ctx->pc = 0x177444u;
    // NOP
    // 0x177448: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x177448u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17744c: 0x0  nop
    ctx->pc = 0x17744cu;
    // NOP
    // 0x177450: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x177450u;
    {
        const bool branch_taken_0x177450 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x177450) {
            ctx->pc = 0x17745Cu;
            goto label_17745c;
        }
    }
    ctx->pc = 0x177458u;
    // 0x177458: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x177458u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_17745c:
    // 0x17745c: 0x32e20008  andi        $v0, $s7, 0x8
    ctx->pc = 0x17745cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)8);
label_177460:
    // 0x177460: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x177460u;
    {
        const bool branch_taken_0x177460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x177464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177460u;
        // 0x177464: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x177460) {
            ctx->pc = 0x17749Cu;
            goto label_17749c;
        }
    }
    ctx->pc = 0x177468u;
    // 0x177468: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x177468u;
    SET_GPR_U32(ctx, 31, 0x177470u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x177468u, 0x177470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177470u;
label_177470:
    // 0x177470: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x177470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x177474: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x177474u;
    {
        const bool branch_taken_0x177474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x177478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177474u;
        // 0x177478: 0x121c3c  dsll32      $v1, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177474) {
            ctx->pc = 0x177498u;
            goto label_177498;
        }
    }
    ctx->pc = 0x17747Cu;
    // 0x17747c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17747cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x177480: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x177480u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x177484: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x177484u;
    {
        const bool branch_taken_0x177484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x177488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177484u;
        // 0x177488: 0x2943c  dsll32      $s2, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177484) {
            ctx->pc = 0x177494u;
            goto label_177494;
        }
    }
    ctx->pc = 0x17748Cu;
    // 0x17748c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17748Cu;
    {
        const bool branch_taken_0x17748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17748Cu;
        // 0x177490: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17748c) {
            ctx->pc = 0x177498u;
            goto label_177498;
        }
    }
    ctx->pc = 0x177494u;
label_177494:
    // 0x177494: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x177494u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_177498:
    // 0x177498: 0x32e20004  andi        $v0, $s7, 0x4
    ctx->pc = 0x177498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
label_17749c:
    // 0x17749c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x17749cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1774a0: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1774a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1774a4: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1774a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1774a8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1774a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1774ac: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1774ACu;
    {
        const bool branch_taken_0x1774ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1774B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1774ACu;
        // 0x1774b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1774ac) {
            ctx->pc = 0x177530u;
            goto label_177530;
        }
    }
    ctx->pc = 0x1774B4u;
    // 0x1774b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1774b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1774b8: 0x17c2000f  bne         $fp, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1774B8u;
    {
        const bool branch_taken_0x1774b8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x1774b8) {
            ctx->pc = 0x1774F8u;
            goto label_1774f8;
        }
    }
    ctx->pc = 0x1774C0u;
    // 0x1774c0: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x1774c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1774c4: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x1774c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x1774c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1774c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1774cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1774ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1774d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1774d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1774d4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1774d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1774d8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1774d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1774dc: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x1774dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1774e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1774e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1774e4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1774e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1774e8: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x1774E8u;
    SET_GPR_U32(ctx, 31, 0x1774F0u);
    ctx->pc = 0x1774ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1774E8u;
    // 0x1774ec: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x1774E8u, 0x1774F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1774F0u;
label_1774f0:
    // 0x1774f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1774F0u;
    {
        const bool branch_taken_0x1774f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1774F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1774F0u;
        // 0x1774f4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1774f0) {
            ctx->pc = 0x17752Cu;
            goto label_17752c;
        }
    }
    ctx->pc = 0x1774F8u;
label_1774f8:
    // 0x1774f8: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x1774f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1774fc: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x1774fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x177500: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177500u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x177504: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x177504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177508: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x177508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17750c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x17750cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177510: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x177510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177514: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x177514u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x177518: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x177518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17751c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x17751cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177520: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x177520u;
    SET_GPR_U32(ctx, 31, 0x177528u);
    ctx->pc = 0x177524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177520u;
    // 0x177524: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x177520u, 0x177528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177528u;
label_177528:
    // 0x177528: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x177528u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17752c:
    // 0x17752c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_177530:
    // 0x177530: 0x17c2000f  bne         $fp, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x177530u;
    {
        const bool branch_taken_0x177530 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x177530) {
            ctx->pc = 0x177570u;
            goto label_177570;
        }
    }
    ctx->pc = 0x177538u;
    // 0x177538: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x177538u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17753c: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x17753cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x177540: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177540u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x177544: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x177544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177548: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x177548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17754c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x17754cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177550: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x177550u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177554: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x177554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x177558: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x177558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17755c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x17755cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177560: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x177560u;
    SET_GPR_U32(ctx, 31, 0x177568u);
    ctx->pc = 0x177564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177560u;
    // 0x177564: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x177560u, 0x177568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177568u;
label_177568:
    // 0x177568: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x177568u;
    {
        const bool branch_taken_0x177568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177568u;
        // 0x17756c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177568) {
            ctx->pc = 0x1775A4u;
            goto label_1775a4;
        }
    }
    ctx->pc = 0x177570u;
label_177570:
    // 0x177570: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x177570u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x177574: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x177574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x177578: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177578u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17757c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x17757cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177580: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x177580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177584: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x177584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177588: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x177588u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17758c: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x17758cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x177590: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x177590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x177594: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x177594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177598: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x177598u;
    SET_GPR_U32(ctx, 31, 0x1775A0u);
    ctx->pc = 0x17759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177598u;
    // 0x17759c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x177598u, 0x1775A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1775A0u;
label_1775a0:
    // 0x1775a0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1775a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1775a4:
    // 0x1775a4: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x1775a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
    // 0x1775a8: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1775A8u;
    {
        const bool branch_taken_0x1775a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1775ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1775A8u;
        // 0x1775ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1775a8) {
            ctx->pc = 0x1776D8u;
            goto label_1776d8;
        }
    }
    ctx->pc = 0x1775B0u;
    // 0x1775b0: 0x17c20003  bne         $fp, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1775B0u;
    {
        const bool branch_taken_0x1775b0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x1775b0) {
            ctx->pc = 0x1775C0u;
            goto label_1775c0;
        }
    }
    ctx->pc = 0x1775B8u;
    // 0x1775b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1775B8u;
    {
        const bool branch_taken_0x1775b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1775BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1775B8u;
        // 0x1775bc: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1775b8) {
            ctx->pc = 0x1775C4u;
            goto label_1775c4;
        }
    }
    ctx->pc = 0x1775C0u;
label_1775c0:
    // 0x1775c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1775c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1775c4:
    // 0x1775c4: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x1775c4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1775c8: 0x16843c  dsll32      $s0, $s6, 16
    ctx->pc = 0x1775c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) << (32 + 16));
    // 0x1775cc: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x1775ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1775d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1775d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1775d4: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x1775d4u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x1775d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1775d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1775dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1775dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1775e0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1775e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1775e4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1775e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1775e8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1775e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1775ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1775ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1775f0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1775f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1775f4: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x1775F4u;
    SET_GPR_U32(ctx, 31, 0x1775FCu);
    ctx->pc = 0x1775F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1775F4u;
    // 0x1775f8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x1775F4u, 0x1775FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1775FCu;
label_1775fc:
    // 0x1775fc: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1775fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x177600: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x177600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177604: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x177604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177608: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x177608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17760c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x17760cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177610: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x177610u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177614: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x177614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x177618: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x177618u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17761c: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x17761Cu;
    SET_GPR_U32(ctx, 31, 0x177624u);
    ctx->pc = 0x177620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17761Cu;
    // 0x177620: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x17761Cu, 0x177624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177624u;
label_177624:
    // 0x177624: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x177624u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x177628: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x177628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17762c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x17762cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177630: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x177630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177634: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x177634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177638: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x177638u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17763c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x17763cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x177640: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x177640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177644: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x177644u;
    SET_GPR_U32(ctx, 31, 0x17764Cu);
    ctx->pc = 0x177648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177644u;
    // 0x177648: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x177644u, 0x17764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17764Cu;
label_17764c:
    // 0x17764c: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x17764cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x177650: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x177650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177654: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x177654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177658: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x177658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17765c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x17765cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177660: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x177660u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177664: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x177664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x177668: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x177668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17766c: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x17766Cu;
    SET_GPR_U32(ctx, 31, 0x177674u);
    ctx->pc = 0x177670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17766Cu;
    // 0x177670: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x17766Cu, 0x177674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177674u;
label_177674:
    // 0x177674: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x177674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x177678: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x177678u;
    {
        const bool branch_taken_0x177678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x177678) {
            ctx->pc = 0x17776Cu;
            goto label_17776c;
        }
    }
    ctx->pc = 0x177680u;
    // 0x177680: 0x8623000c  lh          $v1, 0xC($s1)
    ctx->pc = 0x177680u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x177684: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x177684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177688: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x177688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17768c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x17768cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177690: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x177690u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177694: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x177694u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177698: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x177698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x17769c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x17769cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1776a0: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x1776A0u;
    SET_GPR_U32(ctx, 31, 0x1776A8u);
    ctx->pc = 0x1776A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1776A0u;
    // 0x1776a4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x1776A0u, 0x1776A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1776A8u;
label_1776a8:
    // 0x1776a8: 0x8623000e  lh          $v1, 0xE($s1)
    ctx->pc = 0x1776a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x1776ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1776acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1776b0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1776b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1776b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1776b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1776b8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1776b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1776bc: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1776bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1776c0: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1776c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1776c4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1776c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1776c8: 0xc05ba70  jal         func_16E9C0
    ctx->pc = 0x1776C8u;
    SET_GPR_U32(ctx, 31, 0x1776D0u);
    ctx->pc = 0x1776CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1776C8u;
    // 0x1776cc: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E9C0u, 0x1776C8u, 0x1776D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1776D0u;
label_1776d0:
    // 0x1776d0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1776D0u;
    {
        const bool branch_taken_0x1776d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1776D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1776D0u;
        // 0x1776d4: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1776d0) {
            ctx->pc = 0x177770u;
            goto label_177770;
        }
    }
    ctx->pc = 0x1776D8u;
label_1776d8:
    // 0x1776d8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1776d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1776dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1776DCu;
    {
        const bool branch_taken_0x1776dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1776E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1776DCu;
        // 0x1776e0: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1776dc) {
            ctx->pc = 0x1776F4u;
            goto label_1776f4;
        }
    }
    ctx->pc = 0x1776E4u;
    // 0x1776e4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1776e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1776e8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1776e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1776ec: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1776ecu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1776f0: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x1776f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_1776f4:
    // 0x1776f4: 0xffb20000  sd          $s2, 0x0($sp)
    ctx->pc = 0x1776f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    // 0x1776f8: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x1776f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x1776fc: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x1776fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x177700: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x177700u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x177704: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x177704u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x177708: 0x87aa00b0  lh          $t2, 0xB0($sp)
    ctx->pc = 0x177708u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x17770c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x17770cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177710: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x177710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177714: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x177714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177718: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x177718u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17771c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x17771cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177720: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x177720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x177724: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x177724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177728: 0x4010  mfhi        $t0
    ctx->pc = 0x177728u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x17772c: 0xc05b958  jal         func_16E560
    ctx->pc = 0x17772Cu;
    SET_GPR_U32(ctx, 31, 0x177734u);
    ctx->pc = 0x177730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17772Cu;
    // 0x177730: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E560u, 0x17772Cu, 0x177734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177734u;
label_177734:
    // 0x177734: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x177734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x177738: 0xffb20000  sd          $s2, 0x0($sp)
    ctx->pc = 0x177738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 18));
    // 0x17773c: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x17773cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x177740: 0x87aa00b0  lh          $t2, 0xB0($sp)
    ctx->pc = 0x177740u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x177744: 0x700019  multu       $v1, $s0
    ctx->pc = 0x177744u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x177748: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x177748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17774c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x17774cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177750: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x177750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177754: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x177754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177758: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x177758u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17775c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x17775cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177760: 0x1010  mfhi        $v0
    ctx->pc = 0x177760u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x177764: 0xc05b958  jal         func_16E560
    ctx->pc = 0x177764u;
    SET_GPR_U32(ctx, 31, 0x17776Cu);
    ctx->pc = 0x177768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177764u;
    // 0x177768: 0x24142  srl         $t0, $v0, 5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E560u, 0x177764u, 0x17776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17776Cu;
label_17776c:
    // 0x17776c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x17776cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_177770:
    // 0x177770: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x177770u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x177774: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x177774u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x177778: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x177778u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17777c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x17777cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x177780: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x177780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x177784: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x177784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177788: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x177788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17778c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17778cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177790: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x177790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177794: 0x3e00008  jr          $ra
    ctx->pc = 0x177794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177794u;
        // 0x177798: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17779Cu;
    // 0x17779c: 0x0  nop
    ctx->pc = 0x17779cu;
    // NOP
    ctx->pc = 0x1777a0u;
}
