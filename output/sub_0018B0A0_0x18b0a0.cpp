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

// Function: sub_0018B0A0
// Address: 0x18b0a0 - 0x18b270
void sub_0018B0A0_0x18b0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B0A0_0x18b0a0");
#endif

    switch (ctx->pc) {
        case 0x18b0b8u: goto label_18b0b8;
        case 0x18b0f4u: goto label_18b0f4;
        case 0x18b0fcu: goto label_18b0fc;
        case 0x18b104u: goto label_18b104;
        case 0x18b12cu: goto label_18b12c;
        case 0x18b158u: goto label_18b158;
        case 0x18b160u: goto label_18b160;
        case 0x18b168u: goto label_18b168;
        case 0x18b194u: goto label_18b194;
        case 0x18b1a4u: goto label_18b1a4;
        case 0x18b1acu: goto label_18b1ac;
        case 0x18b1c0u: goto label_18b1c0;
        case 0x18b1d0u: goto label_18b1d0;
        case 0x18b1e0u: goto label_18b1e0;
        case 0x18b1f0u: goto label_18b1f0;
        case 0x18b200u: goto label_18b200;
        case 0x18b250u: goto label_18b250;
        default: break;
    }

    ctx->pc = 0x18b0a0u;

    // 0x18b0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18b0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18b0a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18b0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18b0a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b0ac: 0x8ca40174  lw          $a0, 0x174($a1)
    ctx->pc = 0x18b0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 372)));
    // 0x18b0b0: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x18B0B0u;
    SET_GPR_U32(ctx, 31, 0x18B0B8u);
    ctx->pc = 0x18B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B0B0u;
    // 0x18b0b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x18B0B0u, 0x18B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B0B8u;
label_18b0b8:
    // 0x18b0b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18B0B8u;
    {
        const bool branch_taken_0x18b0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b0b8) {
            ctx->pc = 0x18B0DCu;
            goto label_18b0dc;
        }
    }
    ctx->pc = 0x18B0C0u;
    // 0x18b0c0: 0xc601016c  lwc1        $f1, 0x16C($s0)
    ctx->pc = 0x18b0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b0c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18b0c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b0c8: 0x0  nop
    ctx->pc = 0x18b0c8u;
    // NOP
    // 0x18b0cc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x18b0ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b0d0: 0x0  nop
    ctx->pc = 0x18b0d0u;
    // NOP
    // 0x18b0d4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x18B0D4u;
    {
        const bool branch_taken_0x18b0d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b0d4) {
            ctx->pc = 0x18B0FCu;
            goto label_18b0fc;
        }
    }
    ctx->pc = 0x18B0DCu;
label_18b0dc:
    // 0x18b0dc: 0x8e030180  lw          $v1, 0x180($s0)
    ctx->pc = 0x18b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x18b0e0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x18b0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18b0e4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18B0E4u;
    {
        const bool branch_taken_0x18b0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18b0e4) {
            ctx->pc = 0x18B0FCu;
            goto label_18b0fc;
        }
    }
    ctx->pc = 0x18B0ECu;
    // 0x18b0ec: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18B0ECu;
    SET_GPR_U32(ctx, 31, 0x18B0F4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18B0ECu, 0x18B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B0F4u;
label_18b0f4:
    // 0x18b0f4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x18B0F4u;
    {
        const bool branch_taken_0x18b0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B0F4u;
        // 0x18b0f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b0f4) {
            ctx->pc = 0x18B258u;
            goto label_18b258;
        }
    }
    ctx->pc = 0x18B0FCu;
label_18b0fc:
    // 0x18b0fc: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x18B0FCu;
    SET_GPR_U32(ctx, 31, 0x18B104u);
    ctx->pc = 0x18B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B0FCu;
    // 0x18b100: 0x8e040174  lw          $a0, 0x174($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x18B0FCu, 0x18B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B104u;
label_18b104:
    // 0x18b104: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x18b104u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18b108: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x18b108u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x18b10c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x18b10cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x18b110: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x18b110u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x18b114: 0x7e050100  sq          $a1, 0x100($s0)
    ctx->pc = 0x18b114u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 256), GPR_VEC(ctx, 5));
    // 0x18b118: 0x7e040110  sq          $a0, 0x110($s0)
    ctx->pc = 0x18b118u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 272), GPR_VEC(ctx, 4));
    // 0x18b11c: 0x7e030120  sq          $v1, 0x120($s0)
    ctx->pc = 0x18b11cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 288), GPR_VEC(ctx, 3));
    // 0x18b120: 0x7e020130  sq          $v0, 0x130($s0)
    ctx->pc = 0x18b120u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 304), GPR_VEC(ctx, 2));
    // 0x18b124: 0xc04df88  jal         func_137E20
    ctx->pc = 0x18B124u;
    SET_GPR_U32(ctx, 31, 0x18B12Cu);
    ctx->pc = 0x18B128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B124u;
    // 0x18b128: 0x8e040174  lw          $a0, 0x174($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x18B124u, 0x18B12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B12Cu;
label_18b12c:
    // 0x18b12c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b130: 0xae020178  sw          $v0, 0x178($s0)
    ctx->pc = 0x18b130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 2));
    // 0x18b134: 0x9202018c  lbu         $v0, 0x18C($s0)
    ctx->pc = 0x18b134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x18b138: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x18B138u;
    {
        const bool branch_taken_0x18b138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b138) {
            ctx->pc = 0x18B180u;
            goto label_18b180;
        }
    }
    ctx->pc = 0x18B140u;
    // 0x18b140: 0x8e030180  lw          $v1, 0x180($s0)
    ctx->pc = 0x18b140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x18b144: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x18b144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18b148: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18B148u;
    {
        const bool branch_taken_0x18b148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18b148) {
            ctx->pc = 0x18B160u;
            goto label_18b160;
        }
    }
    ctx->pc = 0x18B150u;
    // 0x18b150: 0xc075308  jal         func_1D4C20
    ctx->pc = 0x18B150u;
    SET_GPR_U32(ctx, 31, 0x18B158u);
    ctx->pc = 0x18B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B150u;
    // 0x18b154: 0x8e040174  lw          $a0, 0x174($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C20u, 0x18B150u, 0x18B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B158u;
label_18b158:
    // 0x18b158: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x18B158u;
    {
        const bool branch_taken_0x18b158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B158u;
        // 0x18b15c: 0xe600016c  swc1        $f0, 0x16C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 364), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b158) {
            ctx->pc = 0x18B180u;
            goto label_18b180;
        }
    }
    ctx->pc = 0x18B160u;
label_18b160:
    // 0x18b160: 0xc04e164  jal         func_138590
    ctx->pc = 0x18B160u;
    SET_GPR_U32(ctx, 31, 0x18B168u);
    ctx->pc = 0x18B164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B160u;
    // 0x18b164: 0x8e040174  lw          $a0, 0x174($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138590u, 0x18B160u, 0x18B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B168u;
label_18b168:
    // 0x18b168: 0x46000042  mul.s       $f1, $f0, $f0
    ctx->pc = 0x18b168u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x18b16c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18b16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18b170: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18b170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b174: 0x0  nop
    ctx->pc = 0x18b174u;
    // NOP
    // 0x18b178: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18b178u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18b17c: 0xe600016c  swc1        $f0, 0x16C($s0)
    ctx->pc = 0x18b17cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 364), bits); }
label_18b180:
    // 0x18b180: 0x8e020178  lw          $v0, 0x178($s0)
    ctx->pc = 0x18b180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x18b184: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18B184u;
    {
        const bool branch_taken_0x18b184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b184) {
            ctx->pc = 0x18B1A4u;
            goto label_18b1a4;
        }
    }
    ctx->pc = 0x18B18Cu;
    // 0x18b18c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x18B18Cu;
    SET_GPR_U32(ctx, 31, 0x18B194u);
    ctx->pc = 0x18B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B18Cu;
    // 0x18b190: 0x8e040174  lw          $a0, 0x174($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x18B18Cu, 0x18B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B194u;
label_18b194:
    // 0x18b194: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18b194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b198: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x18b198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x18b19c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18B19Cu;
    {
        const bool branch_taken_0x18b19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B19Cu;
        // 0x18b1a0: 0xae020188  sw          $v0, 0x188($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b19c) {
            ctx->pc = 0x18B1B0u;
            goto label_18b1b0;
        }
    }
    ctx->pc = 0x18B1A4u;
label_18b1a4:
    // 0x18b1a4: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x18B1A4u;
    SET_GPR_U32(ctx, 31, 0x18B1ACu);
    ctx->pc = 0x18B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B1A4u;
    // 0x18b1a8: 0x8e040174  lw          $a0, 0x174($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x18B1A4u, 0x18B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1ACu;
label_18b1ac:
    // 0x18b1ac: 0xae020188  sw          $v0, 0x188($s0)
    ctx->pc = 0x18b1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 2));
label_18b1b0:
    // 0x18b1b0: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18b1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18b1b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18b1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b1b8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18B1B8u;
    SET_GPR_U32(ctx, 31, 0x18B1C0u);
    ctx->pc = 0x18B1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B1B8u;
    // 0x18b1bc: 0x2484b270  addiu       $a0, $a0, -0x4D90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18B1B8u, 0x18B1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1C0u;
label_18b1c0:
    // 0x18b1c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x18b1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x18b1c4: 0xc42cfc80  lwc1        $f12, -0x380($at)
    ctx->pc = 0x18b1c4u;
    { uint32_t bits = FAST_READ32(0x25FC80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18b1c8: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18B1C8u;
    SET_GPR_U32(ctx, 31, 0x18B1D0u);
    ctx->pc = 0x18B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B1C8u;
    // 0x18b1cc: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18B1C8u, 0x18B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1D0u;
label_18b1d0:
    // 0x18b1d0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x18b1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x18b1d4: 0xc42cfc84  lwc1        $f12, -0x37C($at)
    ctx->pc = 0x18b1d4u;
    { uint32_t bits = FAST_READ32(0x25FC84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18b1d8: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18B1D8u;
    SET_GPR_U32(ctx, 31, 0x18B1E0u);
    ctx->pc = 0x18B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B1D8u;
    // 0x18b1dc: 0x26040148  addiu       $a0, $s0, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18B1D8u, 0x18B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1E0u;
label_18b1e0:
    // 0x18b1e0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x18b1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x18b1e4: 0xc42cfc88  lwc1        $f12, -0x378($at)
    ctx->pc = 0x18b1e4u;
    { uint32_t bits = FAST_READ32(0x25FC88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18b1e8: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18B1E8u;
    SET_GPR_U32(ctx, 31, 0x18B1F0u);
    ctx->pc = 0x18B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B1E8u;
    // 0x18b1ec: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18B1E8u, 0x18B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1F0u;
label_18b1f0:
    // 0x18b1f0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x18b1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x18b1f4: 0xc42cfc8c  lwc1        $f12, -0x374($at)
    ctx->pc = 0x18b1f4u;
    { uint32_t bits = FAST_READ32(0x25FC8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18b1f8: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18B1F8u;
    SET_GPR_U32(ctx, 31, 0x18B200u);
    ctx->pc = 0x18B1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B1F8u;
    // 0x18b1fc: 0x26040158  addiu       $a0, $s0, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18B1F8u, 0x18B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B200u;
label_18b200:
    // 0x18b200: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x18b200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x18b204: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B204u;
    {
        const bool branch_taken_0x18b204 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x18b204) {
            ctx->pc = 0x18B214u;
            goto label_18b214;
        }
    }
    ctx->pc = 0x18B20Cu;
    // 0x18b20c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x18b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x18b210: 0xae030184  sw          $v1, 0x184($s0)
    ctx->pc = 0x18b210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 3));
label_18b214:
    // 0x18b214: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x18b214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x18b218: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x18B218u;
    {
        const bool branch_taken_0x18b218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b218) {
            ctx->pc = 0x18B254u;
            goto label_18b254;
        }
    }
    ctx->pc = 0x18B220u;
    // 0x18b220: 0xc600016c  lwc1        $f0, 0x16C($s0)
    ctx->pc = 0x18b220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b224: 0x3c033ca3  lui         $v1, 0x3CA3
    ctx->pc = 0x18b224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
    // 0x18b228: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x18b228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x18b22c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18b22cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b230: 0x0  nop
    ctx->pc = 0x18b230u;
    // NOP
    // 0x18b234: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18b234u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b238: 0x0  nop
    ctx->pc = 0x18b238u;
    // NOP
    // 0x18b23c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x18B23Cu;
    {
        const bool branch_taken_0x18b23c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b23c) {
            ctx->pc = 0x18B250u;
            goto label_18b250;
        }
    }
    ctx->pc = 0x18B244u;
    // 0x18b244: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18b244u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18b248: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18B248u;
    {
        const bool branch_taken_0x18b248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B248u;
        // 0x18b24c: 0xe600016c  swc1        $f0, 0x16C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 364), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b248) {
            ctx->pc = 0x18B254u;
            goto label_18b254;
        }
    }
    ctx->pc = 0x18B250u;
label_18b250:
    // 0x18b250: 0xae00016c  sw          $zero, 0x16C($s0)
    ctx->pc = 0x18b250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 364), GPR_U32(ctx, 0));
label_18b254:
    // 0x18b254: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18b254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_18b258:
    // 0x18b258: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b25c: 0x3e00008  jr          $ra
    ctx->pc = 0x18B25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B25Cu;
        // 0x18b260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B264u;
    // 0x18b264: 0x0  nop
    ctx->pc = 0x18b264u;
    // NOP
    // 0x18b268: 0x0  nop
    ctx->pc = 0x18b268u;
    // NOP
    // 0x18b26c: 0x0  nop
    ctx->pc = 0x18b26cu;
    // NOP
    ctx->pc = 0x18b270u;
}
