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

// Function: sub_0018BFB0
// Address: 0x18bfb0 - 0x18c0f0
void sub_0018BFB0_0x18bfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BFB0_0x18bfb0");
#endif

    switch (ctx->pc) {
        case 0x18bff8u: goto label_18bff8;
        case 0x18c00cu: goto label_18c00c;
        case 0x18c014u: goto label_18c014;
        case 0x18c020u: goto label_18c020;
        case 0x18c02cu: goto label_18c02c;
        case 0x18c038u: goto label_18c038;
        case 0x18c044u: goto label_18c044;
        case 0x18c050u: goto label_18c050;
        case 0x18c090u: goto label_18c090;
        case 0x18c0a8u: goto label_18c0a8;
        default: break;
    }

    ctx->pc = 0x18bfb0u;

    // 0x18bfb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18bfb4: 0x24060160  addiu       $a2, $zero, 0x160
    ctx->pc = 0x18bfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
    // 0x18bfb8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18bfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18bfbc: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18bfbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18bfc0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18bfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18bfc4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18bfc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bfc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18bfcc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18bfccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bfd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18bfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18bfd4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18bfd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bfd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18bfdc: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18bfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18bfe0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18bfe0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18bfe4: 0x2484bdf0  addiu       $a0, $a0, -0x4210
    ctx->pc = 0x18bfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950384));
    // 0x18bfe8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18bfe8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18bfec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18bfecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bff0: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18BFF0u;
    SET_GPR_U32(ctx, 31, 0x18BFF8u);
    ctx->pc = 0x18BFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BFF0u;
    // 0x18bff4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18BFF0u, 0x18BFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BFF8u;
label_18bff8:
    // 0x18bff8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18bff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bffc: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x18BFFCu;
    {
        const bool branch_taken_0x18bffc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bffc) {
            ctx->pc = 0x18C0CCu;
            goto label_18c0cc;
        }
    }
    ctx->pc = 0x18C004u;
    // 0x18c004: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18C004u;
    SET_GPR_U32(ctx, 31, 0x18C00Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18C004u, 0x18C00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C00Cu;
label_18c00c:
    // 0x18c00c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18C00Cu;
    SET_GPR_U32(ctx, 31, 0x18C014u);
    ctx->pc = 0x18C010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C00Cu;
    // 0x18c010: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18C00Cu, 0x18C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C014u;
label_18c014:
    // 0x18c014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18c014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c018: 0xc062ea0  jal         func_18BA80
    ctx->pc = 0x18C018u;
    SET_GPR_U32(ctx, 31, 0x18C020u);
    ctx->pc = 0x18C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C018u;
    // 0x18c01c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BA80u, 0x18C018u, 0x18C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C020u;
label_18c020:
    // 0x18c020: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18c020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18c024: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18C024u;
    SET_GPR_U32(ctx, 31, 0x18C02Cu);
    ctx->pc = 0x18C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C024u;
    // 0x18c028: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18C024u, 0x18C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C02Cu;
label_18c02c:
    // 0x18c02c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x18c02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x18c030: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18C030u;
    SET_GPR_U32(ctx, 31, 0x18C038u);
    ctx->pc = 0x18C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C030u;
    // 0x18c034: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18C030u, 0x18C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C038u;
label_18c038:
    // 0x18c038: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x18c038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x18c03c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18C03Cu;
    SET_GPR_U32(ctx, 31, 0x18C044u);
    ctx->pc = 0x18C040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C03Cu;
    // 0x18c040: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18C03Cu, 0x18C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C044u;
label_18c044:
    // 0x18c044: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x18c044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x18c048: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18C048u;
    SET_GPR_U32(ctx, 31, 0x18C050u);
    ctx->pc = 0x18C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C048u;
    // 0x18c04c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18C048u, 0x18C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C050u;
label_18c050:
    // 0x18c050: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x18c050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x18c054: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x18c054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18c058: 0x3c0242b4  lui         $v0, 0x42B4
    ctx->pc = 0x18c058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17076 << 16));
    // 0x18c05c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18c05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c060: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c064: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18c064u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18c068: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x18c068u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x18c06c: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x18c06cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18c070: 0x7e020130  sq          $v0, 0x130($s0)
    ctx->pc = 0x18c070u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 304), GPR_VEC(ctx, 2));
    // 0x18c074: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x18c074u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18c078: 0x7e020140  sq          $v0, 0x140($s0)
    ctx->pc = 0x18c078u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 320), GPR_VEC(ctx, 2));
    // 0x18c07c: 0xe6140150  swc1        $f20, 0x150($s0)
    ctx->pc = 0x18c07cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 336), bits); }
    // 0x18c080: 0xe6000154  swc1        $f0, 0x154($s0)
    ctx->pc = 0x18c080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 340), bits); }
    // 0x18c084: 0xa6120158  sh          $s2, 0x158($s0)
    ctx->pc = 0x18c084u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 344), (uint16_t)GPR_U32(ctx, 18));
    // 0x18c088: 0xc062f3c  jal         func_18BCF0
    ctx->pc = 0x18C088u;
    SET_GPR_U32(ctx, 31, 0x18C090u);
    ctx->pc = 0x18C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C088u;
    // 0x18c08c: 0xa600015a  sh          $zero, 0x15A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 346), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BCF0u, 0x18C088u, 0x18C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C090u;
label_18c090:
    // 0x18c090: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18c090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18c094: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18c094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c098: 0xa6230020  sh          $v1, 0x20($s1)
    ctx->pc = 0x18c098u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x18c09c: 0xa6200022  sh          $zero, 0x22($s1)
    ctx->pc = 0x18c09cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x18c0a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C0A0u;
    {
        const bool branch_taken_0x18c0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0A0u;
        // 0x18c0a4: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c0a0) {
            ctx->pc = 0x18C0B8u;
            goto label_18c0b8;
        }
    }
    ctx->pc = 0x18C0A8u;
label_18c0a8:
    // 0x18c0a8: 0xa6200022  sh          $zero, 0x22($s1)
    ctx->pc = 0x18c0a8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x18c0ac: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x18c0acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18c0b0: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x18c0b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x18c0b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18c0b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_18c0b8:
    // 0x18c0b8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x18c0b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x18c0bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18c0bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18c0c0: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x18c0c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18c0c4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18C0C4u;
    {
        const bool branch_taken_0x18c0c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0C4u;
        // 0x18c0c8: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c0c4) {
            ctx->pc = 0x18C0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c0a8;
        }
    }
    ctx->pc = 0x18C0CCu;
label_18c0cc:
    // 0x18c0cc: 0x0  nop
    ctx->pc = 0x18c0ccu;
    // NOP
    // 0x18c0d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18c0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18c0d4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18c0d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c0d8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18c0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18c0dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18c0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c0e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18c0e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c0e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18c0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x18C0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0E8u;
        // 0x18c0ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C0F0u;
}
