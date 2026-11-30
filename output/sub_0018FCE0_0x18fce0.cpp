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

// Function: sub_0018FCE0
// Address: 0x18fce0 - 0x18fe70
void sub_0018FCE0_0x18fce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FCE0_0x18fce0");
#endif

    switch (ctx->pc) {
        case 0x18fd20u: goto label_18fd20;
        case 0x18fd34u: goto label_18fd34;
        case 0x18fd3cu: goto label_18fd3c;
        case 0x18fd48u: goto label_18fd48;
        case 0x18fd50u: goto label_18fd50;
        case 0x18fd60u: goto label_18fd60;
        case 0x18fdb8u: goto label_18fdb8;
        case 0x18fdccu: goto label_18fdcc;
        case 0x18fe34u: goto label_18fe34;
        default: break;
    }

    ctx->pc = 0x18fce0u;

    // 0x18fce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18fce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18fce4: 0x240600d0  addiu       $a2, $zero, 0xD0
    ctx->pc = 0x18fce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x18fce8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18fce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18fcec: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18fcecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18fcf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18fcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18fcf4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18fcf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18fcf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18fcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18fcfc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18fcfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18fd00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd04: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18fd04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18fd08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18fd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18fd0c: 0x2484fe70  addiu       $a0, $a0, -0x190
    ctx->pc = 0x18fd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966896));
    // 0x18fd10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18fd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18fd14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd18: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18FD18u;
    SET_GPR_U32(ctx, 31, 0x18FD20u);
    ctx->pc = 0x18FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FD18u;
    // 0x18fd1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18FD18u, 0x18FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD20u;
label_18fd20:
    // 0x18fd20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18fd20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd24: 0x12000048  beqz        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x18FD24u;
    {
        const bool branch_taken_0x18fd24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fd24) {
            ctx->pc = 0x18FE48u;
            goto label_18fe48;
        }
    }
    ctx->pc = 0x18FD2Cu;
    // 0x18fd2c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18FD2Cu;
    SET_GPR_U32(ctx, 31, 0x18FD34u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18FD2Cu, 0x18FD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD34u;
label_18fd34:
    // 0x18fd34: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18FD34u;
    SET_GPR_U32(ctx, 31, 0x18FD3Cu);
    ctx->pc = 0x18FD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FD34u;
    // 0x18fd38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18FD34u, 0x18FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD3Cu;
label_18fd3c:
    // 0x18fd3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18fd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd40: 0xc063958  jal         func_18E560
    ctx->pc = 0x18FD40u;
    SET_GPR_U32(ctx, 31, 0x18FD48u);
    ctx->pc = 0x18FD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FD40u;
    // 0x18fd44: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E560u, 0x18FD40u, 0x18FD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD48u;
label_18fd48:
    // 0x18fd48: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18FD48u;
    SET_GPR_U32(ctx, 31, 0x18FD50u);
    ctx->pc = 0x18FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FD48u;
    // 0x18fd4c: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18FD48u, 0x18FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD50u;
label_18fd50:
    // 0x18fd50: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x18fd50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x18fd54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18fd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd58: 0xc0639ec  jal         func_18E7B0
    ctx->pc = 0x18FD58u;
    SET_GPR_U32(ctx, 31, 0x18FD60u);
    ctx->pc = 0x18FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FD58u;
    // 0x18fd5c: 0xa61300c8  sh          $s3, 0xC8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 200), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7B0u, 0x18FD58u, 0x18FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD60u;
label_18fd60:
    // 0x18fd60: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18fd60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18fd64: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x18fd68: 0xe60000c0  swc1        $f0, 0xC0($s0)
    ctx->pc = 0x18fd68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 192), bits); }
    // 0x18fd6c: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x18fd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x18fd70: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x18fd70u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x260450u));
    // 0x18fd74: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x18fd74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x18fd78: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x18fd78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x18fd7c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18fd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18fd80: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x18fd80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18fd84: 0x24e70460  addiu       $a3, $a3, 0x460
    ctx->pc = 0x18fd84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1120));
    // 0x18fd88: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18fd88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18fd8c: 0x24c60470  addiu       $a2, $a2, 0x470
    ctx->pc = 0x18fd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1136));
    // 0x18fd90: 0x24630480  addiu       $v1, $v1, 0x480
    ctx->pc = 0x18fd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1152));
    // 0x18fd94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18fd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd98: 0x7e080010  sq          $t0, 0x10($s0)
    ctx->pc = 0x18fd98u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 8));
    // 0x18fd9c: 0x78e20000  lq          $v0, 0x0($a3)
    ctx->pc = 0x18fd9cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260460u));
    // 0x18fda0: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x18fda0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x18fda4: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x18fda4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260470u));
    // 0x18fda8: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x18fda8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x18fdac: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x18fdacu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x18fdb0: 0xc064308  jal         func_190C20
    ctx->pc = 0x18FDB0u;
    SET_GPR_U32(ctx, 31, 0x18FDB8u);
    ctx->pc = 0x18FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FDB0u;
    // 0x18fdb4: 0x7e020040  sq          $v0, 0x40($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x18FDB0u, 0x18FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FDB8u;
label_18fdb8:
    // 0x18fdb8: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18fdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18fdbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18fdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fdc0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18fdc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18fdc4: 0xc064318  jal         func_190C60
    ctx->pc = 0x18FDC4u;
    SET_GPR_U32(ctx, 31, 0x18FDCCu);
    ctx->pc = 0x18FDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FDC4u;
    // 0x18fdc8: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x18FDC4u, 0x18FDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FDCCu;
label_18fdcc:
    // 0x18fdcc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18fdccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18fdd0: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x18fdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x18fdd4: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x18fdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
    // 0x18fdd8: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18fdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18fddc: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x18fddcu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x260490u));
    // 0x18fde0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18fde0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18fde4: 0x24c604a0  addiu       $a2, $a2, 0x4A0
    ctx->pc = 0x18fde4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1184));
    // 0x18fde8: 0x24a504b0  addiu       $a1, $a1, 0x4B0
    ctx->pc = 0x18fde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1200));
    // 0x18fdec: 0x246304c0  addiu       $v1, $v1, 0x4C0
    ctx->pc = 0x18fdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1216));
    // 0x18fdf0: 0x26240090  addiu       $a0, $s1, 0x90
    ctx->pc = 0x18fdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x18fdf4: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x18fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x18fdf8: 0x7e270040  sq          $a3, 0x40($s1)
    ctx->pc = 0x18fdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 7));
    // 0x18fdfc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x18fdfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18fe00: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x18fe00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x18fe04: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18fe04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18fe08: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x18fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x18fe0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18fe0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18fe10: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x18fe10u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604A0u));
    // 0x18fe14: 0x7e220050  sq          $v0, 0x50($s1)
    ctx->pc = 0x18fe14u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 2));
    // 0x18fe18: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x18fe18u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604B0u));
    // 0x18fe1c: 0x7e220060  sq          $v0, 0x60($s1)
    ctx->pc = 0x18fe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 2));
    // 0x18fe20: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x18fe20u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604C0u));
    // 0x18fe24: 0x7e220070  sq          $v0, 0x70($s1)
    ctx->pc = 0x18fe24u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 2));
    // 0x18fe28: 0xc60100c0  lwc1        $f1, 0xC0($s0)
    ctx->pc = 0x18fe28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18fe2c: 0xc046384  jal         func_118E10
    ctx->pc = 0x18FE2Cu;
    SET_GPR_U32(ctx, 31, 0x18FE34u);
    ctx->pc = 0x18FE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FE2Cu;
    // 0x18fe30: 0x46010340  add.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18FE2Cu, 0x18FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FE34u;
label_18fe34:
    // 0x18fe34: 0xa62000a4  sh          $zero, 0xA4($s1)
    ctx->pc = 0x18fe34u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 164), (uint16_t)GPR_U32(ctx, 0));
    // 0x18fe38: 0x3c033e08  lui         $v1, 0x3E08
    ctx->pc = 0x18fe38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15880 << 16));
    // 0x18fe3c: 0xa63200a6  sh          $s2, 0xA6($s1)
    ctx->pc = 0x18fe3cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 166), (uint16_t)GPR_U32(ctx, 18));
    // 0x18fe40: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x18fe40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x18fe44: 0xae2300a0  sw          $v1, 0xA0($s1)
    ctx->pc = 0x18fe44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 3));
label_18fe48:
    // 0x18fe48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18fe48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18fe4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18fe4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18fe50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18fe50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18fe54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18fe54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18fe58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18fe58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x18FE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE5Cu;
        // 0x18fe60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FE64u;
    // 0x18fe64: 0x0  nop
    ctx->pc = 0x18fe64u;
    // NOP
    // 0x18fe68: 0x0  nop
    ctx->pc = 0x18fe68u;
    // NOP
    // 0x18fe6c: 0x0  nop
    ctx->pc = 0x18fe6cu;
    // NOP
    ctx->pc = 0x18fe70u;
}
