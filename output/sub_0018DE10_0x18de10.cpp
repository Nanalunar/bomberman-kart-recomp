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

// Function: sub_0018DE10
// Address: 0x18de10 - 0x18df70
void sub_0018DE10_0x18de10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DE10_0x18de10");
#endif

    switch (ctx->pc) {
        case 0x18de3cu: goto label_18de3c;
        case 0x18de64u: goto label_18de64;
        case 0x18de78u: goto label_18de78;
        case 0x18de88u: goto label_18de88;
        case 0x18de98u: goto label_18de98;
        case 0x18dee0u: goto label_18dee0;
        case 0x18defcu: goto label_18defc;
        case 0x18df04u: goto label_18df04;
        case 0x18df20u: goto label_18df20;
        default: break;
    }

    ctx->pc = 0x18de10u;

    // 0x18de10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x18de10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x18de14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18de14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18de18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18de18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18de1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18de1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18de20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18de20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18de24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18de28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18de28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18de2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18de30: 0x8cb00140  lw          $s0, 0x140($a1)
    ctx->pc = 0x18de30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 320)));
    // 0x18de34: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x18DE34u;
    {
        const bool branch_taken_0x18de34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE34u;
        // 0x18de38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18de34) {
            ctx->pc = 0x18DF38u;
            goto label_18df38;
        }
    }
    ctx->pc = 0x18DE3Cu;
label_18de3c:
    // 0x18de3c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x18de3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18de40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18de40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18de44: 0x0  nop
    ctx->pc = 0x18de44u;
    // NOP
    // 0x18de48: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18de48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18de4c: 0x0  nop
    ctx->pc = 0x18de4cu;
    // NOP
    // 0x18de50: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    ctx->pc = 0x18DE50u;
    {
        const bool branch_taken_0x18de50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18de50) {
            ctx->pc = 0x18DF24u;
            goto label_18df24;
        }
    }
    ctx->pc = 0x18DE58u;
    // 0x18de58: 0x86050048  lh          $a1, 0x48($s0)
    ctx->pc = 0x18de58u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x18de5c: 0xc045d64  jal         func_117590
    ctx->pc = 0x18DE5Cu;
    SET_GPR_U32(ctx, 31, 0x18DE64u);
    ctx->pc = 0x18DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE5Cu;
    // 0x18de60: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x18DE5Cu, 0x18DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE64u;
label_18de64:
    // 0x18de64: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x18de64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18de68: 0xc60d002c  lwc1        $f13, 0x2C($s0)
    ctx->pc = 0x18de68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18de6c: 0xc60e0030  lwc1        $f14, 0x30($s0)
    ctx->pc = 0x18de6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x18de70: 0xc0460e2  jal         func_118388
    ctx->pc = 0x18DE70u;
    SET_GPR_U32(ctx, 31, 0x18DE78u);
    ctx->pc = 0x18DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE70u;
    // 0x18de74: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x18DE70u, 0x18DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE78u;
label_18de78:
    // 0x18de78: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x18de78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18de7c: 0x26460100  addiu       $a2, $s2, 0x100
    ctx->pc = 0x18de7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x18de80: 0xc0460a6  jal         func_118298
    ctx->pc = 0x18DE80u;
    SET_GPR_U32(ctx, 31, 0x18DE88u);
    ctx->pc = 0x18DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE80u;
    // 0x18de84: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x18DE80u, 0x18DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE88u;
label_18de88:
    // 0x18de88: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x18de88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x18de8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18de8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de90: 0xc0460c2  jal         func_118308
    ctx->pc = 0x18DE90u;
    SET_GPR_U32(ctx, 31, 0x18DE98u);
    ctx->pc = 0x18DE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE90u;
    // 0x18de94: 0x26460100  addiu       $a2, $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x18DE90u, 0x18DE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE98u;
label_18de98:
    // 0x18de98: 0xc6430130  lwc1        $f3, 0x130($s2)
    ctx->pc = 0x18de98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18de9c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18dea0: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x18dea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18dea4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18dea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dea8: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x18dea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18deac: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x18deacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18deb0: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x18deb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18deb4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18deb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18deb8: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x18deb8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x18debc: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x18debcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x18dec0: 0xc6420134  lwc1        $f2, 0x134($s2)
    ctx->pc = 0x18dec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18dec4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x18dec4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x18dec8: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x18dec8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x18decc: 0xc6410138  lwc1        $f1, 0x138($s2)
    ctx->pc = 0x18deccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ded0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18ded0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18ded4: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x18ded4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x18ded8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x18DED8u;
    SET_GPR_U32(ctx, 31, 0x18DEE0u);
    ctx->pc = 0x18DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DED8u;
    // 0x18dedc: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x18DED8u, 0x18DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DEE0u;
label_18dee0:
    // 0x18dee0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18dee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18dee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18dee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18deec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18deecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18def0: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x18def0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18def4: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18DEF4u;
    SET_GPR_U32(ctx, 31, 0x18DEFCu);
    ctx->pc = 0x18DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DEF4u;
    // 0x18def8: 0x26080018  addiu       $t0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18DEF4u, 0x18DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DEFCu;
label_18defc:
    // 0x18defc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18DEFCu;
    SET_GPR_U32(ctx, 31, 0x18DF04u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18DEFCu, 0x18DF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF04u;
label_18df04:
    // 0x18df04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18df04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df08: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x18df08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18df0c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x18df0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18df10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x18df10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df14: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x18df14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df18: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x18DF18u;
    SET_GPR_U32(ctx, 31, 0x18DF20u);
    ctx->pc = 0x18DF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF18u;
    // 0x18df1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x18DF18u, 0x18DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF20u;
label_18df20:
    // 0x18df20: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18df20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18df24:
    // 0x18df24: 0x0  nop
    ctx->pc = 0x18df24u;
    // NOP
    // 0x18df28: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18df28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18df2c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18df2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18df30: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18df30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18df34: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18df34u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18df38:
    // 0x18df38: 0x86420144  lh          $v0, 0x144($s2)
    ctx->pc = 0x18df38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 324)));
    // 0x18df3c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18df3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18df40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18df40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18df44: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18df44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18df48: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x18DF48u;
    {
        const bool branch_taken_0x18df48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF48u;
        // 0x18df4c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df48) {
            ctx->pc = 0x18DE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18de3c;
        }
    }
    ctx->pc = 0x18DF50u;
    // 0x18df50: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18df50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18df54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18df54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18df58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18df58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18df5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18df5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18df60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18df60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18df64: 0x3e00008  jr          $ra
    ctx->pc = 0x18DF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF64u;
        // 0x18df68: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DF6Cu;
    // 0x18df6c: 0x0  nop
    ctx->pc = 0x18df6cu;
    // NOP
    ctx->pc = 0x18df70u;
}
