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

// Function: sub_0018E400
// Address: 0x18e400 - 0x18e560
void sub_0018E400_0x18e400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E400_0x18e400");
#endif

    switch (ctx->pc) {
        case 0x18e42cu: goto label_18e42c;
        case 0x18e454u: goto label_18e454;
        case 0x18e468u: goto label_18e468;
        case 0x18e478u: goto label_18e478;
        case 0x18e488u: goto label_18e488;
        case 0x18e4d0u: goto label_18e4d0;
        case 0x18e4ecu: goto label_18e4ec;
        case 0x18e4f4u: goto label_18e4f4;
        case 0x18e510u: goto label_18e510;
        default: break;
    }

    ctx->pc = 0x18e400u;

    // 0x18e400: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x18e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x18e404: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18e404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18e408: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18e40c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18e40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18e410: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18e410u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e414: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18e414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18e418: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18e418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e41c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18e41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18e420: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18e420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e424: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x18E424u;
    {
        const bool branch_taken_0x18e424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E424u;
        // 0x18e428: 0x26500240  addiu       $s0, $s2, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e424) {
            ctx->pc = 0x18E528u;
            goto label_18e528;
        }
    }
    ctx->pc = 0x18E42Cu;
label_18e42c:
    // 0x18e42c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x18e42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e430: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18e430u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e434: 0x0  nop
    ctx->pc = 0x18e434u;
    // NOP
    // 0x18e438: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18e438u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e43c: 0x0  nop
    ctx->pc = 0x18e43cu;
    // NOP
    // 0x18e440: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    ctx->pc = 0x18E440u;
    {
        const bool branch_taken_0x18e440 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e440) {
            ctx->pc = 0x18E514u;
            goto label_18e514;
        }
    }
    ctx->pc = 0x18E448u;
    // 0x18e448: 0x86050040  lh          $a1, 0x40($s0)
    ctx->pc = 0x18e448u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18e44c: 0xc045d64  jal         func_117590
    ctx->pc = 0x18E44Cu;
    SET_GPR_U32(ctx, 31, 0x18E454u);
    ctx->pc = 0x18E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E44Cu;
    // 0x18e450: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x18E44Cu, 0x18E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E454u;
label_18e454:
    // 0x18e454: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x18e454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18e458: 0xc60d002c  lwc1        $f13, 0x2C($s0)
    ctx->pc = 0x18e458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18e45c: 0xc60e0030  lwc1        $f14, 0x30($s0)
    ctx->pc = 0x18e45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x18e460: 0xc0460e2  jal         func_118388
    ctx->pc = 0x18E460u;
    SET_GPR_U32(ctx, 31, 0x18E468u);
    ctx->pc = 0x18E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E460u;
    // 0x18e464: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x18E460u, 0x18E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E468u;
label_18e468:
    // 0x18e468: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x18e468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18e46c: 0x26460200  addiu       $a2, $s2, 0x200
    ctx->pc = 0x18e46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
    // 0x18e470: 0xc0460a6  jal         func_118298
    ctx->pc = 0x18E470u;
    SET_GPR_U32(ctx, 31, 0x18E478u);
    ctx->pc = 0x18E474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E470u;
    // 0x18e474: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x18E470u, 0x18E478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E478u;
label_18e478:
    // 0x18e478: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x18e478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x18e47c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18e47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e480: 0xc0460c2  jal         func_118308
    ctx->pc = 0x18E480u;
    SET_GPR_U32(ctx, 31, 0x18E488u);
    ctx->pc = 0x18E484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E480u;
    // 0x18e484: 0x26460200  addiu       $a2, $s2, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x18E480u, 0x18E488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E488u;
label_18e488:
    // 0x18e488: 0xc6430230  lwc1        $f3, 0x230($s2)
    ctx->pc = 0x18e488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e48c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18e48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18e490: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x18e490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e494: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18e494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e498: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x18e498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e49c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x18e49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18e4a0: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x18e4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e4a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18e4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4a8: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x18e4a8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x18e4ac: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x18e4acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x18e4b0: 0xc6420234  lwc1        $f2, 0x234($s2)
    ctx->pc = 0x18e4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e4b4: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x18e4b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x18e4b8: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x18e4b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x18e4bc: 0xc6410238  lwc1        $f1, 0x238($s2)
    ctx->pc = 0x18e4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e4c0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18e4c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18e4c4: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x18e4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x18e4c8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x18E4C8u;
    SET_GPR_U32(ctx, 31, 0x18E4D0u);
    ctx->pc = 0x18E4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E4C8u;
    // 0x18e4cc: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x18E4C8u, 0x18E4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E4D0u;
label_18e4d0:
    // 0x18e4d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18e4d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18e4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18e4dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4e0: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x18e4e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18e4e4: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18E4E4u;
    SET_GPR_U32(ctx, 31, 0x18E4ECu);
    ctx->pc = 0x18E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E4E4u;
    // 0x18e4e8: 0x26080018  addiu       $t0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18E4E4u, 0x18E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E4ECu;
label_18e4ec:
    // 0x18e4ec: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18E4ECu;
    SET_GPR_U32(ctx, 31, 0x18E4F4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18E4ECu, 0x18E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E4F4u;
label_18e4f4:
    // 0x18e4f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18e4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4f8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x18e4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18e4fc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x18e4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18e500: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x18e500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e504: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x18e504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e508: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x18E508u;
    SET_GPR_U32(ctx, 31, 0x18E510u);
    ctx->pc = 0x18E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E508u;
    // 0x18e50c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x18E508u, 0x18E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E510u;
label_18e510:
    // 0x18e510: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18e510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18e514:
    // 0x18e514: 0x0  nop
    ctx->pc = 0x18e514u;
    // NOP
    // 0x18e518: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18e518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18e51c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18e51cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18e520: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18e520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18e524: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18e524u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18e528:
    // 0x18e528: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x18e528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18e52c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18e52cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18e530: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x18e530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x18e534: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x18E534u;
    {
        const bool branch_taken_0x18e534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E534u;
        // 0x18e538: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e534) {
            ctx->pc = 0x18E42Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e42c;
        }
    }
    ctx->pc = 0x18E53Cu;
    // 0x18e53c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18e53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18e540: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18e540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18e544: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18e544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18e548: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18e548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e54c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18e54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e550: 0x3e00008  jr          $ra
    ctx->pc = 0x18E550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E550u;
        // 0x18e554: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E558u;
    // 0x18e558: 0x0  nop
    ctx->pc = 0x18e558u;
    // NOP
    // 0x18e55c: 0x0  nop
    ctx->pc = 0x18e55cu;
    // NOP
    ctx->pc = 0x18e560u;
}
