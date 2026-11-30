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

// Function: sub_001DAF90
// Address: 0x1daf90 - 0x1db220
void sub_001DAF90_0x1daf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAF90_0x1daf90");
#endif

    switch (ctx->pc) {
        case 0x1daff0u: goto label_1daff0;
        case 0x1db028u: goto label_1db028;
        case 0x1db038u: goto label_1db038;
        case 0x1db040u: goto label_1db040;
        case 0x1db048u: goto label_1db048;
        case 0x1db070u: goto label_1db070;
        case 0x1db080u: goto label_1db080;
        case 0x1db088u: goto label_1db088;
        case 0x1db090u: goto label_1db090;
        case 0x1db0d0u: goto label_1db0d0;
        case 0x1db0f0u: goto label_1db0f0;
        case 0x1db138u: goto label_1db138;
        case 0x1db158u: goto label_1db158;
        case 0x1db1a8u: goto label_1db1a8;
        case 0x1db1b8u: goto label_1db1b8;
        case 0x1db1dcu: goto label_1db1dc;
        default: break;
    }

    ctx->pc = 0x1daf90u;

    // 0x1daf90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1daf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1daf94: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1daf94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1daf98: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1daf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1daf9c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1daf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1dafa0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1dafa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1dafa4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1dafa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1dafa8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1dafa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1dafac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1dafacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1dafb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dafb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1dafb4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dafb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dafb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dafbc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dafbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dafc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dafc4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1dafc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1dafc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dafc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafcc: 0xafa500dc  sw          $a1, 0xDC($sp)
    ctx->pc = 0x1dafccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 5));
    // 0x1dafd0: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1dafd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dafd4: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1dafd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1dafd8: 0x8ca202f0  lw          $v0, 0x2F0($a1)
    ctx->pc = 0x1dafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1dafdc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1dafdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1dafe0: 0x8cb102f4  lw          $s1, 0x2F4($a1)
    ctx->pc = 0x1dafe0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1dafe4: 0x8cbe02f8  lw          $fp, 0x2F8($a1)
    ctx->pc = 0x1dafe4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1dafe8: 0x8cb702fc  lw          $s7, 0x2FC($a1)
    ctx->pc = 0x1dafe8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1dafec: 0x0  nop
    ctx->pc = 0x1dafecu;
    // NOP
label_1daff0:
    // 0x1daff0: 0x3d2a021  addu        $s4, $fp, $s2
    ctx->pc = 0x1daff0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1daff4: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1daff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1daff8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1daff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1daffc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1daffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1db000: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1db000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1db004: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x1db004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1db008: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1db008u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1db00c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1db00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1db010: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1db010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1db014: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1db014u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1db018: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1db018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db01c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1db01cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1db020: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DB020u;
    SET_GPR_U32(ctx, 31, 0x1DB028u);
    ctx->pc = 0x1DB024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB020u;
    // 0x1db024: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DB020u, 0x1DB028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB028u;
label_1db028:
    // 0x1db028: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1db028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1db02c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1db02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db030: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1DB030u;
    SET_GPR_U32(ctx, 31, 0x1DB038u);
    ctx->pc = 0x1DB034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB030u;
    // 0x1db034: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1DB030u, 0x1DB038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB038u;
label_1db038:
    // 0x1db038: 0xc044498  jal         func_111260
    ctx->pc = 0x1DB038u;
    SET_GPR_U32(ctx, 31, 0x1DB040u);
    ctx->pc = 0x1DB03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB038u;
    // 0x1db03c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1DB038u, 0x1DB040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB040u;
label_1db040:
    // 0x1db040: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1DB040u;
    SET_GPR_U32(ctx, 31, 0x1DB048u);
    ctx->pc = 0x1DB044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB040u;
    // 0x1db044: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1DB040u, 0x1DB048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB048u;
label_1db048:
    // 0x1db048: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x1db048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1db04c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1db04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1db050: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1db050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1db054: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1db054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1db058: 0x2f2a021  addu        $s4, $s7, $s2
    ctx->pc = 0x1db058u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1db05c: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x1db05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1db060: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1db060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1db064: 0x46001d02  mul.s       $f20, $f3, $f0
    ctx->pc = 0x1db064u;
    ctx->f[20] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1db068: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DB068u;
    SET_GPR_U32(ctx, 31, 0x1DB070u);
    ctx->pc = 0x1DB06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB068u;
    // 0x1db06c: 0x46020b02  mul.s       $f12, $f1, $f2 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DB068u, 0x1DB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB070u;
label_1db070:
    // 0x1db070: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1db070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1db074: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1db074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db078: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1DB078u;
    SET_GPR_U32(ctx, 31, 0x1DB080u);
    ctx->pc = 0x1DB07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB078u;
    // 0x1db07c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1DB078u, 0x1DB080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB080u;
label_1db080:
    // 0x1db080: 0xc044498  jal         func_111260
    ctx->pc = 0x1DB080u;
    SET_GPR_U32(ctx, 31, 0x1DB088u);
    ctx->pc = 0x1DB084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB080u;
    // 0x1db084: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1DB080u, 0x1DB088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB088u;
label_1db088:
    // 0x1db088: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1DB088u;
    SET_GPR_U32(ctx, 31, 0x1DB090u);
    ctx->pc = 0x1DB08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB088u;
    // 0x1db08c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1DB088u, 0x1DB090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB090u;
label_1db090:
    // 0x1db090: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x1db090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1db094: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1db094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1db098: 0x53a021  addu        $s4, $v0, $s3
    ctx->pc = 0x1db098u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1db09c: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1db09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1db0a0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1db0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1db0a4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1db0a4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1db0a8: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x1db0a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1db0ac: 0x53a821  addu        $s5, $v0, $s3
    ctx->pc = 0x1db0acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1db0b0: 0x26b60004  addiu       $s6, $s5, 0x4
    ctx->pc = 0x1db0b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1db0b4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1db0b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1db0b8: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1db0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db0bc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1db0bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1db0c0: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x1db0c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x1db0c4: 0xc6b40004  lwc1        $f20, 0x4($s5)
    ctx->pc = 0x1db0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1db0c8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DB0C8u;
    SET_GPR_U32(ctx, 31, 0x1DB0D0u);
    ctx->pc = 0x1DB0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0C8u;
    // 0x1db0cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DB0C8u, 0x1DB0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0D0u;
label_1db0d0:
    // 0x1db0d0: 0x3c043fd3  lui         $a0, 0x3FD3
    ctx->pc = 0x1db0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16339 << 16));
    // 0x1db0d4: 0x3c033333  lui         $v1, 0x3333
    ctx->pc = 0x1db0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13107 << 16));
    // 0x1db0d8: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x1db0d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1db0dc: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1db0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1db0e0: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1db0e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1db0e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1db0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db0e8: 0xc0400ac  jal         func_1002B0
    ctx->pc = 0x1DB0E8u;
    SET_GPR_U32(ctx, 31, 0x1DB0F0u);
    ctx->pc = 0x1DB0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB0E8u;
    // 0x1db0ec: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1002B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1002B0u, 0x1DB0E8u, 0x1DB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB0F0u;
label_1db0f0:
    // 0x1db0f0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DB0F0u;
    {
        const bool branch_taken_0x1db0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db0f0) {
            ctx->pc = 0x1DB12Cu;
            goto label_1db12c;
        }
    }
    ctx->pc = 0x1DB0F8u;
    // 0x1db0f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1db0f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db0fc: 0x0  nop
    ctx->pc = 0x1db0fcu;
    // NOP
    // 0x1db100: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1db100u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1db104: 0x0  nop
    ctx->pc = 0x1db104u;
    // NOP
    // 0x1db108: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB108u;
    {
        const bool branch_taken_0x1db108 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB108u;
        // 0x1db10c: 0x3c033e99  lui         $v1, 0x3E99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db108) {
            ctx->pc = 0x1DB12Cu;
            goto label_1db12c;
        }
    }
    ctx->pc = 0x1DB110u;
    // 0x1db110: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x1db110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1db114: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1db114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1db118: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x1db118u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
    // 0x1db11c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1db11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db120: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1db120u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1db124: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1DB124u;
    {
        const bool branch_taken_0x1db124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB124u;
        // 0x1db128: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db124) {
            ctx->pc = 0x1DB1B8u;
            goto label_1db1b8;
        }
    }
    ctx->pc = 0x1DB12Cu;
label_1db12c:
    // 0x1db12c: 0x0  nop
    ctx->pc = 0x1db12cu;
    // NOP
    // 0x1db130: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DB130u;
    SET_GPR_U32(ctx, 31, 0x1DB138u);
    ctx->pc = 0x1DB134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB130u;
    // 0x1db134: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DB130u, 0x1DB138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB138u;
label_1db138:
    // 0x1db138: 0x3c04bfd3  lui         $a0, 0xBFD3
    ctx->pc = 0x1db138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49107 << 16));
    // 0x1db13c: 0x3c033333  lui         $v1, 0x3333
    ctx->pc = 0x1db13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13107 << 16));
    // 0x1db140: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x1db140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1db144: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1db144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1db148: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1db148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1db14c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1db14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db150: 0xc040098  jal         func_100260
    ctx->pc = 0x1DB150u;
    SET_GPR_U32(ctx, 31, 0x1DB158u);
    ctx->pc = 0x1DB154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB150u;
    // 0x1db154: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100260u, 0x1DB150u, 0x1DB158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB158u;
label_1db158:
    // 0x1db158: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DB158u;
    {
        const bool branch_taken_0x1db158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db158) {
            ctx->pc = 0x1DB194u;
            goto label_1db194;
        }
    }
    ctx->pc = 0x1DB160u;
    // 0x1db160: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1db160u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1db164: 0x0  nop
    ctx->pc = 0x1db164u;
    // NOP
    // 0x1db168: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1db168u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1db16c: 0x0  nop
    ctx->pc = 0x1db16cu;
    // NOP
    // 0x1db170: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB170u;
    {
        const bool branch_taken_0x1db170 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DB174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB170u;
        // 0x1db174: 0x3c03be99  lui         $v1, 0xBE99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db170) {
            ctx->pc = 0x1DB194u;
            goto label_1db194;
        }
    }
    ctx->pc = 0x1DB178u;
    // 0x1db178: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x1db178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1db17c: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1db17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1db180: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x1db180u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
    // 0x1db184: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1db184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1db188: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1db188u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1db18c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DB18Cu;
    {
        const bool branch_taken_0x1db18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB18Cu;
        // 0x1db190: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db18c) {
            ctx->pc = 0x1DB1B8u;
            goto label_1db1b8;
        }
    }
    ctx->pc = 0x1DB194u;
label_1db194:
    // 0x1db194: 0x0  nop
    ctx->pc = 0x1db194u;
    // NOP
    // 0x1db198: 0x2333021  addu        $a2, $s1, $s3
    ctx->pc = 0x1db198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1db19c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1db19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db1a0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DB1A0u;
    SET_GPR_U32(ctx, 31, 0x1DB1A8u);
    ctx->pc = 0x1DB1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1A0u;
    // 0x1db1a4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DB1A0u, 0x1DB1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1A8u;
label_1db1a8:
    // 0x1db1a8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1db1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db1ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1db1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db1b0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DB1B0u;
    SET_GPR_U32(ctx, 31, 0x1DB1B8u);
    ctx->pc = 0x1DB1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1B0u;
    // 0x1db1b4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DB1B0u, 0x1DB1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1B8u;
label_1db1b8:
    // 0x1db1b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1db1b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1db1bc: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1db1bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1db1c0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1db1c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1db1c4: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1DB1C4u;
    {
        const bool branch_taken_0x1db1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB1C4u;
        // 0x1db1c8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db1c4) {
            ctx->pc = 0x1DAFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1daff0;
        }
    }
    ctx->pc = 0x1DB1CCu;
    // 0x1db1cc: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1db1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1db1d0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1db1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1db1d4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DB1D4u;
    SET_GPR_U32(ctx, 31, 0x1DB1DCu);
    ctx->pc = 0x1DB1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB1D4u;
    // 0x1db1d8: 0x2484aad0  addiu       $a0, $a0, -0x5530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DB1D4u, 0x1DB1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB1DCu;
label_1db1dc:
    // 0x1db1dc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1db1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1db1e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1db1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1db1e4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1db1e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1db1e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1db1e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db1ec: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1db1ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1db1f0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1db1f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1db1f4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1db1f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db1f8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1db1f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db1fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1db1fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db200: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1db200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db204: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1db204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db208: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1db208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db20c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB20Cu;
        // 0x1db210: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB214u;
    // 0x1db214: 0x0  nop
    ctx->pc = 0x1db214u;
    // NOP
    // 0x1db218: 0x0  nop
    ctx->pc = 0x1db218u;
    // NOP
    // 0x1db21c: 0x0  nop
    ctx->pc = 0x1db21cu;
    // NOP
    ctx->pc = 0x1db220u;
}
