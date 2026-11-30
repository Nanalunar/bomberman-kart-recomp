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

// Function: sub_001789D0
// Address: 0x1789d0 - 0x178b70
void sub_001789D0_0x1789d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001789D0_0x1789d0");
#endif

    switch (ctx->pc) {
        case 0x178a20u: goto label_178a20;
        case 0x178a34u: goto label_178a34;
        case 0x178a3cu: goto label_178a3c;
        case 0x178a60u: goto label_178a60;
        case 0x178af8u: goto label_178af8;
        case 0x178b14u: goto label_178b14;
        default: break;
    }

    ctx->pc = 0x1789d0u;

    // 0x1789d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1789d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1789d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1789d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1789d8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1789d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1789dc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1789dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1789e0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1789e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789e4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1789e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1789e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1789e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1789ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1789ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1789f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1789f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1789f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1789f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1789f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1789f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1789fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1789fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x178a00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x178a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a04: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x178a04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x178a08: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x178a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a0c: 0x8f8291f8  lw          $v0, -0x6E08($gp)
    ctx->pc = 0x178a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939128)));
    // 0x178a10: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x178A10u;
    {
        const bool branch_taken_0x178a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x178A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A10u;
        // 0x178a14: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a10) {
            ctx->pc = 0x178A20u;
            goto label_178a20;
        }
    }
    ctx->pc = 0x178A18u;
    // 0x178a18: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x178A18u;
    {
        const bool branch_taken_0x178a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A18u;
        // 0x178a1c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a18) {
            ctx->pc = 0x178B40u;
            goto label_178b40;
        }
    }
    ctx->pc = 0x178A20u;
label_178a20:
    // 0x178a20: 0x8c5401f0  lw          $s4, 0x1F0($v0)
    ctx->pc = 0x178a20u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 496)));
    // 0x178a24: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x178A24u;
    {
        const bool branch_taken_0x178a24 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x178A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A24u;
        // 0x178a28: 0x245301f0  addiu       $s3, $v0, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a24) {
            ctx->pc = 0x178A34u;
            goto label_178a34;
        }
    }
    ctx->pc = 0x178A2Cu;
    // 0x178a2c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x178A2Cu;
    {
        const bool branch_taken_0x178a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A2Cu;
        // 0x178a30: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a2c) {
            ctx->pc = 0x178B40u;
            goto label_178b40;
        }
    }
    ctx->pc = 0x178A34u;
label_178a34:
    // 0x178a34: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x178A34u;
    SET_GPR_U32(ctx, 31, 0x178A3Cu);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x178A34u, 0x178A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178A3Cu;
label_178a3c:
    // 0x178a3c: 0x3043000f  andi        $v1, $v0, 0xF
    ctx->pc = 0x178a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x178a40: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x178a40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a44: 0x86820008  lh          $v0, 0x8($s4)
    ctx->pc = 0x178a44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x178a48: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x178a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x178a4c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x178a4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x178a50: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x178a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x178a54: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x178a54u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178a58: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x178A58u;
    {
        const bool branch_taken_0x178a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A58u;
        // 0x178a5c: 0x16b43f  dsra32      $s6, $s6, 16 (Delay Slot)
        SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a58) {
            ctx->pc = 0x178B28u;
            goto label_178b28;
        }
    }
    ctx->pc = 0x178A60u;
label_178a60:
    // 0x178a60: 0x9282000e  lbu         $v0, 0xE($s4)
    ctx->pc = 0x178a60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x178a64: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x178A64u;
    {
        const bool branch_taken_0x178a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178a64) {
            ctx->pc = 0x178B18u;
            goto label_178b18;
        }
    }
    ctx->pc = 0x178A6Cu;
    // 0x178a6c: 0x9284000a  lbu         $a0, 0xA($s4)
    ctx->pc = 0x178a6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x178a70: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178a74: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x178a74u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x178a78: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x178a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x178a7c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x178a7cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x178a80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x178a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x178a84: 0x468008e0  cvt.s.w     $f3, $f1
    ctx->pc = 0x178a84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x178a88: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x178a88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x178a8c: 0x9284000b  lbu         $a0, 0xB($s4)
    ctx->pc = 0x178a8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x178a90: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178a94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x178a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x178a98: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x178a98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x178a9c: 0x9284000c  lbu         $a0, 0xC($s4)
    ctx->pc = 0x178a9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x178aa0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178aa4: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x178aa4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x178aa8: 0x9284000d  lbu         $a0, 0xD($s4)
    ctx->pc = 0x178aa8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x178aac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178ab0: 0xa024d93b  sb          $a0, -0x26C5($at)
    ctx->pc = 0x178ab0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x178ab4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x178ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x178ab8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x178ab8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x178abc: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x178abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x178ac0: 0x9283000e  lbu         $v1, 0xE($s4)
    ctx->pc = 0x178ac0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x178ac4: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x178ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x178ac8: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x178ac8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x178acc: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x178accu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x178ad0: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x178ad0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x178ad4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x178ad4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x178ad8: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x178ad8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x178adc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x178adcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x178ae0: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x178ae0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x178ae4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x178ae4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x178ae8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x178AE8u;
    {
        const bool branch_taken_0x178ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x178AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178AE8u;
        // 0x178aec: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178ae8) {
            ctx->pc = 0x178AF8u;
            goto label_178af8;
        }
    }
    ctx->pc = 0x178AF0u;
    // 0x178af0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x178AF0u;
    {
        const bool branch_taken_0x178af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178AF0u;
        // 0x178af4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178af0) {
            ctx->pc = 0x178B04u;
            goto label_178b04;
        }
    }
    ctx->pc = 0x178AF8u;
label_178af8:
    // 0x178af8: 0x868a0008  lh          $t2, 0x8($s4)
    ctx->pc = 0x178af8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x178afc: 0x0  nop
    ctx->pc = 0x178afcu;
    // NOP
    // 0x178b00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x178b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_178b04:
    // 0x178b04: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x178b04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b08: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x178b08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x178b0c: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x178B0Cu;
    SET_GPR_U32(ctx, 31, 0x178B14u);
    ctx->pc = 0x178B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178B0Cu;
    // 0x178b10: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x178B0Cu, 0x178B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B14u;
label_178b14:
    // 0x178b14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x178b14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178b18:
    // 0x178b18: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x178b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x178b1c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x178b1cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x178b20: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x178b20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x178b24: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x178b24u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_178b28:
    // 0x178b28: 0x86620004  lh          $v0, 0x4($s3)
    ctx->pc = 0x178b28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x178b2c: 0x151c3c  dsll32      $v1, $s5, 16
    ctx->pc = 0x178b2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 16));
    // 0x178b30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x178b30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x178b34: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x178b34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x178b38: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x178B38u;
    {
        const bool branch_taken_0x178b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x178B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B38u;
        // 0x178b3c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178b38) {
            ctx->pc = 0x178A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178a60;
        }
    }
    ctx->pc = 0x178B40u;
label_178b40:
    // 0x178b40: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x178b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x178b44: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x178b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x178b48: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x178b48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x178b4c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x178b4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x178b50: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x178b50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x178b54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x178b54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x178b58: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x178b58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x178b5c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x178b5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178b60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x178b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178b64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x178b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178b68: 0x3e00008  jr          $ra
    ctx->pc = 0x178B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B68u;
        // 0x178b6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178B70u;
}
