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

// Function: sub_0016D6B0
// Address: 0x16d6b0 - 0x16d8c0
void sub_0016D6B0_0x16d6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D6B0_0x16d6b0");
#endif

    switch (ctx->pc) {
        case 0x16d740u: goto label_16d740;
        case 0x16d750u: goto label_16d750;
        case 0x16d764u: goto label_16d764;
        default: break;
    }

    ctx->pc = 0x16d6b0u;

    // 0x16d6b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x16d6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x16d6b4: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x16d6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x16d6b8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x16d6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x16d6bc: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x16d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x16d6c0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x16d6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x16d6c4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16d6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16d6c8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x16d6c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d6cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16d6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16d6d0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x16d6d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d6d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16d6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16d6d8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x16d6d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d6dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16d6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16d6e0: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x16d6e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d6e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16d6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16d6e8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x16d6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d6ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16d6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16d6f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16d6f4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x16d6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x16d6f8: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x16d6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x16d6fc: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x16d6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x16d700: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x16d700u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x16d704: 0x3442d10f  ori         $v0, $v0, 0xD10F
    ctx->pc = 0x16d704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53519);
    // 0x16d708: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x16d708u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x16d70c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x16d70cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x16d710: 0x24020143  addiu       $v0, $zero, 0x143
    ctx->pc = 0x16d710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 323));
    // 0x16d714: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x16d714u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
    // 0x16d718: 0xa08a0020  sb          $t2, 0x20($a0)
    ctx->pc = 0x16d718u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 10));
    // 0x16d71c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16d720: 0xa08b0021  sb          $t3, 0x21($a0)
    ctx->pc = 0x16d720u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 33), (uint8_t)GPR_U32(ctx, 11));
    // 0x16d724: 0x93a300f0  lbu         $v1, 0xF0($sp)
    ctx->pc = 0x16d724u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x16d728: 0xa0830022  sb          $v1, 0x22($a0)
    ctx->pc = 0x16d728u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x16d72c: 0x93a300f8  lbu         $v1, 0xF8($sp)
    ctx->pc = 0x16d72cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x16d730: 0xa0830023  sb          $v1, 0x23($a0)
    ctx->pc = 0x16d730u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x16d734: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x16d734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x16d738: 0xc045d64  jal         func_117590
    ctx->pc = 0x16D738u;
    SET_GPR_U32(ctx, 31, 0x16D740u);
    ctx->pc = 0x16D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D738u;
    // 0x16d73c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x16D738u, 0x16D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D740u;
label_16d740:
    // 0x16d740: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16d740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d744: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16d744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d748: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x16D748u;
    {
        const bool branch_taken_0x16d748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D748u;
        // 0x16d74c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d748) {
            ctx->pc = 0x16D7C8u;
            goto label_16d7c8;
        }
    }
    ctx->pc = 0x16D750u;
label_16d750:
    // 0x16d750: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x16d750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x16d754: 0x2442d8f0  addiu       $v0, $v0, -0x2710
    ctx->pc = 0x16d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957296));
    // 0x16d758: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x16d758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x16d75c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x16D75Cu;
    SET_GPR_U32(ctx, 31, 0x16D764u);
    ctx->pc = 0x16D760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D75Cu;
    // 0x16d760: 0x522821  addu        $a1, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x16D75Cu, 0x16D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D764u;
label_16d764:
    // 0x16d764: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x16d764u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16d768: 0x3c044580  lui         $a0, 0x4580
    ctx->pc = 0x16d768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17792 << 16));
    // 0x16d76c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x16d76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x16d770: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x16d770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x16d774: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x16d774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d778: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x16d778u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16d77c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x16d77cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16d780: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x16d780u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x16d784: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x16d784u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x16d788: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x16d788u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x16d78c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x16d78cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16d790: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x16d790u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16d794: 0x0  nop
    ctx->pc = 0x16d794u;
    // NOP
    // 0x16d798: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x16d798u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x16d79c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16d79cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x16d7a0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x16d7a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x16d7a4: 0x0  nop
    ctx->pc = 0x16d7a4u;
    // NOP
    // 0x16d7a8: 0xa46200e0  sh          $v0, 0xE0($v1)
    ctx->pc = 0x16d7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 224), (uint16_t)GPR_U32(ctx, 2));
    // 0x16d7ac: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x16d7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16d7b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x16d7b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16d7b4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x16d7b4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x16d7b8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16d7b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x16d7bc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x16d7bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x16d7c0: 0x0  nop
    ctx->pc = 0x16d7c0u;
    // NOP
    // 0x16d7c4: 0xa46200e8  sh          $v0, 0xE8($v1)
    ctx->pc = 0x16d7c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 232), (uint16_t)GPR_U32(ctx, 2));
label_16d7c8:
    // 0x16d7c8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x16d7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16d7cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16d7ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16d7d0: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x16d7d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16d7d4: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x16D7D4u;
    {
        const bool branch_taken_0x16d7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7D4u;
        // 0x16d7d8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d7d4) {
            ctx->pc = 0x16D750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d750;
        }
    }
    ctx->pc = 0x16D7DCu;
    // 0x16d7dc: 0x87a500e0  lh          $a1, 0xE0($sp)
    ctx->pc = 0x16d7dcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x16d7e0: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x16d7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x16d7e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16d7e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16d7e8: 0x17243c  dsll32      $a0, $s7, 16
    ctx->pc = 0x16d7e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 16));
    // 0x16d7ec: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x16d7ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x16d7f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x16d7f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x16d7f4: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x16d7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x16d7f8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x16d7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16d7fc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x16d7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16d800: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x16d800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x16d804: 0xa6050018  sh          $a1, 0x18($s0)
    ctx->pc = 0x16d804u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x16d808: 0x87a500e8  lh          $a1, 0xE8($sp)
    ctx->pc = 0x16d808u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x16d80c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x16d80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16d810: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x16d810u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16d814: 0x24a57fff  addiu       $a1, $a1, 0x7FFF
    ctx->pc = 0x16d814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x16d818: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16d818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16d81c: 0xa605001a  sh          $a1, 0x1A($s0)
    ctx->pc = 0x16d81cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 5));
    // 0x16d820: 0xae15001c  sw          $s5, 0x1C($s0)
    ctx->pc = 0x16d820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 21));
    // 0x16d824: 0x87a500e2  lh          $a1, 0xE2($sp)
    ctx->pc = 0x16d824u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 226)));
    // 0x16d828: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x16d828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16d82c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x16d82cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16d830: 0x24a57fff  addiu       $a1, $a1, 0x7FFF
    ctx->pc = 0x16d830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x16d834: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16d834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16d838: 0xa6050020  sh          $a1, 0x20($s0)
    ctx->pc = 0x16d838u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x16d83c: 0x87a500ea  lh          $a1, 0xEA($sp)
    ctx->pc = 0x16d83cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 234)));
    // 0x16d840: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x16d840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16d844: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x16d844u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16d848: 0x24a57fff  addiu       $a1, $a1, 0x7FFF
    ctx->pc = 0x16d848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x16d84c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16d84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16d850: 0xa6050022  sh          $a1, 0x22($s0)
    ctx->pc = 0x16d850u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 5));
    // 0x16d854: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x16d854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x16d858: 0x87a500e4  lh          $a1, 0xE4($sp)
    ctx->pc = 0x16d858u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x16d85c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16d85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16d860: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x16d860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16d864: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x16d864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x16d868: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16d868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d86c: 0xa6030028  sh          $v1, 0x28($s0)
    ctx->pc = 0x16d86cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x16d870: 0x87a300ec  lh          $v1, 0xEC($sp)
    ctx->pc = 0x16d870u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x16d874: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x16d874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16d878: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x16d878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16d87c: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x16d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x16d880: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16d880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16d884: 0xa603002a  sh          $v1, 0x2A($s0)
    ctx->pc = 0x16d884u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x16d888: 0xae15002c  sw          $s5, 0x2C($s0)
    ctx->pc = 0x16d888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 21));
    // 0x16d88c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x16d88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16d890: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x16d890u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16d894: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16d894u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16d898: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16d898u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16d89c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16d89cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16d8a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16d8a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16d8a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16d8a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d8a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16d8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d8ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16d8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x16D8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8B0u;
        // 0x16d8b4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D8B8u;
    // 0x16d8b8: 0x0  nop
    ctx->pc = 0x16d8b8u;
    // NOP
    // 0x16d8bc: 0x0  nop
    ctx->pc = 0x16d8bcu;
    // NOP
    ctx->pc = 0x16d8c0u;
}
