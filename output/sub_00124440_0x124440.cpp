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

// Function: sub_00124440
// Address: 0x124440 - 0x1247a0
void sub_00124440_0x124440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124440_0x124440");
#endif

    switch (ctx->pc) {
        case 0x124478u: goto label_124478;
        case 0x124480u: goto label_124480;
        case 0x124518u: goto label_124518;
        case 0x124598u: goto label_124598;
        case 0x1245d0u: goto label_1245d0;
        case 0x1245f8u: goto label_1245f8;
        case 0x124634u: goto label_124634;
        case 0x124670u: goto label_124670;
        case 0x1246b4u: goto label_1246b4;
        case 0x1246e4u: goto label_1246e4;
        case 0x12470cu: goto label_12470c;
        case 0x124740u: goto label_124740;
        default: break;
    }

    ctx->pc = 0x124440u;

    // 0x124440: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x124440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x124444: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x124444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x124448: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x124448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x12444c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12444cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x124450: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x124450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x124454: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x124454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x124458: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x124458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12445c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12445cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124460: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x124460u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x124464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x124464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124468: 0x8c840154  lw          $a0, 0x154($a0)
    ctx->pc = 0x124468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 340)));
    // 0x12446c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x12446cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124470: 0xc04a59c  jal         func_129670
    ctx->pc = 0x124470u;
    SET_GPR_U32(ctx, 31, 0x124478u);
    ctx->pc = 0x124474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124470u;
    // 0x124474: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x124470u, 0x124478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124478u;
label_124478:
    // 0x124478: 0xc05208c  jal         func_148230
    ctx->pc = 0x124478u;
    SET_GPR_U32(ctx, 31, 0x124480u);
    ctx->pc = 0x12447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124478u;
    // 0x12447c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x124478u, 0x124480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124480u;
label_124480:
    // 0x124480: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x124480u;
    {
        const bool branch_taken_0x124480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x124484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124480u;
        // 0x124484: 0x111840  sll         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124480) {
            ctx->pc = 0x12448Cu;
            goto label_12448c;
        }
    }
    ctx->pc = 0x124488u;
    // 0x124488: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x124488u;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
label_12448c:
    // 0x12448c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12448cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x124490: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x124490u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x124494: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x124494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x124498: 0x84830040  lh          $v1, 0x40($a0)
    ctx->pc = 0x124498u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x12449c: 0x146000b4  bnez        $v1, . + 4 + (0xB4 << 2)
    ctx->pc = 0x12449Cu;
    {
        const bool branch_taken_0x12449c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1244A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12449Cu;
        // 0x1244a0: 0x24920040  addiu       $s2, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12449c) {
            ctx->pc = 0x124770u;
            goto label_124770;
        }
    }
    ctx->pc = 0x1244A4u;
    // 0x1244a4: 0xc4810044  lwc1        $f1, 0x44($a0)
    ctx->pc = 0x1244a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1244a8: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1244a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1244ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1244acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1244b0: 0x0  nop
    ctx->pc = 0x1244b0u;
    // NOP
    // 0x1244b4: 0x4601a041  sub.s       $f1, $f20, $f1
    ctx->pc = 0x1244b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x1244b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1244b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1244bc: 0x0  nop
    ctx->pc = 0x1244bcu;
    // NOP
    // 0x1244c0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1244C0u;
    {
        const bool branch_taken_0x1244c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1244C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244C0u;
        // 0x1244c4: 0x24850044  addiu       $a1, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1244c0) {
            ctx->pc = 0x1244D4u;
            goto label_1244d4;
        }
    }
    ctx->pc = 0x1244C8u;
    // 0x1244c8: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x1244c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1244cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1244ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1244d0: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x1244d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
label_1244d4:
    // 0x1244d4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1244d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1244d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1244d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1244dc: 0x0  nop
    ctx->pc = 0x1244dcu;
    // NOP
    // 0x1244e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1244e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1244e4: 0x0  nop
    ctx->pc = 0x1244e4u;
    // NOP
    // 0x1244e8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1244E8u;
    {
        const bool branch_taken_0x1244e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1244ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244E8u;
        // 0x1244ec: 0x2303021  addu        $a2, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1244e8) {
            ctx->pc = 0x124500u;
            goto label_124500;
        }
    }
    ctx->pc = 0x1244F0u;
    // 0x1244f0: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x1244f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1244f4: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x1244f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x1244f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1244f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1244fc: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x1244fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
label_124500:
    // 0x124500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x124500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124504: 0xe4b40000  swc1        $f20, 0x0($a1)
    ctx->pc = 0x124504u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x124508: 0x24c20030  addiu       $v0, $a2, 0x30
    ctx->pc = 0x124508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x12450c: 0x8cc80030  lw          $t0, 0x30($a2)
    ctx->pc = 0x12450cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x124510: 0x11000018  beqz        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x124510u;
    {
        const bool branch_taken_0x124510 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x124514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124510u;
        // 0x124514: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124510) {
            ctx->pc = 0x124574u;
            goto label_124574;
        }
    }
    ctx->pc = 0x124518u;
label_124518:
    // 0x124518: 0x84a30010  lh          $v1, 0x10($a1)
    ctx->pc = 0x124518u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x12451c: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x12451Cu;
    {
        const bool branch_taken_0x12451c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12451c) {
            ctx->pc = 0x124574u;
            goto label_124574;
        }
    }
    ctx->pc = 0x124524u;
    // 0x124524: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x124524u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x124528: 0x8cc30038  lw          $v1, 0x38($a2)
    ctx->pc = 0x124528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x12452c: 0x14e30009  bne         $a3, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12452Cu;
    {
        const bool branch_taken_0x12452c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x12452c) {
            ctx->pc = 0x124554u;
            goto label_124554;
        }
    }
    ctx->pc = 0x124534u;
    // 0x124534: 0xc4a10014  lwc1        $f1, 0x14($a1)
    ctx->pc = 0x124534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124538: 0xc4c00044  lwc1        $f0, 0x44($a2)
    ctx->pc = 0x124538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12453c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12453cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x124540: 0x0  nop
    ctx->pc = 0x124540u;
    // NOP
    // 0x124544: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x124544u;
    {
        const bool branch_taken_0x124544 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x124544) {
            ctx->pc = 0x124574u;
            goto label_124574;
        }
    }
    ctx->pc = 0x12454Cu;
    // 0x12454c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12454Cu;
    {
        const bool branch_taken_0x12454c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12454c) {
            ctx->pc = 0x124564u;
            goto label_124564;
        }
    }
    ctx->pc = 0x124554u;
label_124554:
    // 0x124554: 0x0  nop
    ctx->pc = 0x124554u;
    // NOP
    // 0x124558: 0x67082a  slt         $at, $v1, $a3
    ctx->pc = 0x124558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x12455c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12455Cu;
    {
        const bool branch_taken_0x12455c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x12455c) {
            ctx->pc = 0x124574u;
            goto label_124574;
        }
    }
    ctx->pc = 0x124564u;
label_124564:
    // 0x124564: 0x0  nop
    ctx->pc = 0x124564u;
    // NOP
    // 0x124568: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x124568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12456c: 0x14a0ffea  bnez        $a1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x12456Cu;
    {
        const bool branch_taken_0x12456c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x124570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12456Cu;
        // 0x124570: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12456c) {
            ctx->pc = 0x124518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124518;
        }
    }
    ctx->pc = 0x124574u;
label_124574:
    // 0x124574: 0x0  nop
    ctx->pc = 0x124574u;
    // NOP
    // 0x124578: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x124578u;
    {
        const bool branch_taken_0x124578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x124578) {
            ctx->pc = 0x124614u;
            goto label_124614;
        }
    }
    ctx->pc = 0x124580u;
    // 0x124580: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x124580u;
    {
        const bool branch_taken_0x124580 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x124584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124580u;
        // 0x124584: 0x2301821  addu        $v1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124580) {
            ctx->pc = 0x124598u;
            goto label_124598;
        }
    }
    ctx->pc = 0x124588u;
    // 0x124588: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x124588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x12458c: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x12458cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x124590: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x124590u;
    {
        const bool branch_taken_0x124590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124590u;
        // 0x124594: 0xad030004  sw          $v1, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124590) {
            ctx->pc = 0x1245A0u;
            goto label_1245a0;
        }
    }
    ctx->pc = 0x124598u;
label_124598:
    // 0x124598: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x124598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x12459c: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x12459cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
label_1245a0:
    // 0x1245a0: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x1245a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1245a4: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x1245a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x1245a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1245A8u;
    {
        const bool branch_taken_0x1245a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1245ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245A8u;
        // 0x1245ac: 0x24660034  addiu       $a2, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245a8) {
            ctx->pc = 0x1245B8u;
            goto label_1245b8;
        }
    }
    ctx->pc = 0x1245B0u;
    // 0x1245b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1245b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1245b4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1245b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1245b8:
    // 0x1245b8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1245B8u;
    {
        const bool branch_taken_0x1245b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1245b8) {
            ctx->pc = 0x1245D0u;
            goto label_1245d0;
        }
    }
    ctx->pc = 0x1245C0u;
    // 0x1245c0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1245c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x1245c4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1245c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1245c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1245C8u;
    {
        const bool branch_taken_0x1245c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1245CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245C8u;
        // 0x1245cc: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245c8) {
            ctx->pc = 0x1245DCu;
            goto label_1245dc;
        }
    }
    ctx->pc = 0x1245D0u;
label_1245d0:
    // 0x1245d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1245d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1245d4: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x1245d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x1245d8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1245d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_1245dc:
    // 0x1245dc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1245dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1245e0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1245E0u;
    {
        const bool branch_taken_0x1245e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1245E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245E0u;
        // 0x1245e4: 0x2111821  addu        $v1, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245e0) {
            ctx->pc = 0x1245F8u;
            goto label_1245f8;
        }
    }
    ctx->pc = 0x1245E8u;
    // 0x1245e8: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x1245e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1245ec: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x1245ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x1245f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1245F0u;
    {
        const bool branch_taken_0x1245f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1245F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245F0u;
        // 0x1245f4: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245f0) {
            ctx->pc = 0x124600u;
            goto label_124600;
        }
    }
    ctx->pc = 0x1245F8u;
label_1245f8:
    // 0x1245f8: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x1245f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x1245fc: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x1245fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
label_124600:
    // 0x124600: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x124600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x124604: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x124604u;
    {
        const bool branch_taken_0x124604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x124608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124604u;
        // 0x124608: 0x2111821  addu        $v1, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124604) {
            ctx->pc = 0x124614u;
            goto label_124614;
        }
    }
    ctx->pc = 0x12460Cu;
    // 0x12460c: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x12460cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x124610: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x124610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_124614:
    // 0x124614: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x124614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x124618: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x124618u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12461c: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x12461cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x124620: 0x24880034  addiu       $t0, $a0, 0x34
    ctx->pc = 0x124620u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    // 0x124624: 0x10e0001b  beqz        $a3, . + 4 + (0x1B << 2)
    ctx->pc = 0x124624u;
    {
        const bool branch_taken_0x124624 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x124628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124624u;
        // 0x124628: 0xe0502d  daddu       $t2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124624) {
            ctx->pc = 0x124694u;
            goto label_124694;
        }
    }
    ctx->pc = 0x12462Cu;
    // 0x12462c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x12462Cu;
    {
        const bool branch_taken_0x12462c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12462c) {
            ctx->pc = 0x124688u;
            goto label_124688;
        }
    }
    ctx->pc = 0x124634u;
label_124634:
    // 0x124634: 0x85430010  lh          $v1, 0x10($t2)
    ctx->pc = 0x124634u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x124638: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x124638u;
    {
        const bool branch_taken_0x124638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x124638) {
            ctx->pc = 0x124694u;
            goto label_124694;
        }
    }
    ctx->pc = 0x124640u;
    // 0x124640: 0x8d450008  lw          $a1, 0x8($t2)
    ctx->pc = 0x124640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x124644: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x124644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x124648: 0x14a30009  bne         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x124648u;
    {
        const bool branch_taken_0x124648 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x124648) {
            ctx->pc = 0x124670u;
            goto label_124670;
        }
    }
    ctx->pc = 0x124650u;
    // 0x124650: 0xc5410014  lwc1        $f1, 0x14($t2)
    ctx->pc = 0x124650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124654: 0xc4800044  lwc1        $f0, 0x44($a0)
    ctx->pc = 0x124654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124658: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x124658u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12465c: 0x0  nop
    ctx->pc = 0x12465cu;
    // NOP
    // 0x124660: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x124660u;
    {
        const bool branch_taken_0x124660 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x124660) {
            ctx->pc = 0x124694u;
            goto label_124694;
        }
    }
    ctx->pc = 0x124668u;
    // 0x124668: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x124668u;
    {
        const bool branch_taken_0x124668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x124668) {
            ctx->pc = 0x12467Cu;
            goto label_12467c;
        }
    }
    ctx->pc = 0x124670u;
label_124670:
    // 0x124670: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x124670u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x124674: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x124674u;
    {
        const bool branch_taken_0x124674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x124674) {
            ctx->pc = 0x124694u;
            goto label_124694;
        }
    }
    ctx->pc = 0x12467Cu;
label_12467c:
    // 0x12467c: 0x0  nop
    ctx->pc = 0x12467cu;
    // NOP
    // 0x124680: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x124680u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124684: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x124684u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_124688:
    // 0x124688: 0x8d460004  lw          $a2, 0x4($t2)
    ctx->pc = 0x124688u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x12468c: 0x14c0ffe9  bnez        $a2, . + 4 + (-0x17 << 2)
    ctx->pc = 0x12468Cu;
    {
        const bool branch_taken_0x12468c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x12468c) {
            ctx->pc = 0x124634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124634;
        }
    }
    ctx->pc = 0x124694u;
label_124694:
    // 0x124694: 0x0  nop
    ctx->pc = 0x124694u;
    // NOP
    // 0x124698: 0x11200025  beqz        $t1, . + 4 + (0x25 << 2)
    ctx->pc = 0x124698u;
    {
        const bool branch_taken_0x124698 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x124698) {
            ctx->pc = 0x124730u;
            goto label_124730;
        }
    }
    ctx->pc = 0x1246A0u;
    // 0x1246a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1246a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1246a4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1246A4u;
    {
        const bool branch_taken_0x1246a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1246a4) {
            ctx->pc = 0x1246B4u;
            goto label_1246b4;
        }
    }
    ctx->pc = 0x1246ACu;
    // 0x1246ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1246ACu;
    {
        const bool branch_taken_0x1246ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1246B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246ACu;
        // 0x1246b0: 0xac670004  sw          $a3, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246ac) {
            ctx->pc = 0x1246B8u;
            goto label_1246b8;
        }
    }
    ctx->pc = 0x1246B4u;
label_1246b4:
    // 0x1246b4: 0xae070150  sw          $a3, 0x150($s0)
    ctx->pc = 0x1246b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 7));
label_1246b8:
    // 0x1246b8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x1246b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1246bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1246BCu;
    {
        const bool branch_taken_0x1246bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1246bc) {
            ctx->pc = 0x1246CCu;
            goto label_1246cc;
        }
    }
    ctx->pc = 0x1246C4u;
    // 0x1246c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1246c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1246c8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1246c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1246cc:
    // 0x1246cc: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1246CCu;
    {
        const bool branch_taken_0x1246cc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1246cc) {
            ctx->pc = 0x1246E4u;
            goto label_1246e4;
        }
    }
    ctx->pc = 0x1246D4u;
    // 0x1246d4: 0xac4a0000  sw          $t2, 0x0($v0)
    ctx->pc = 0x1246d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
    // 0x1246d8: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x1246d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1246dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1246DCu;
    {
        const bool branch_taken_0x1246dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1246E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246DCu;
        // 0x1246e0: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246dc) {
            ctx->pc = 0x1246F0u;
            goto label_1246f0;
        }
    }
    ctx->pc = 0x1246E4u;
label_1246e4:
    // 0x1246e4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1246e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1246e8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x1246e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x1246ec: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x1246ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_1246f0:
    // 0x1246f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1246f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1246f4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1246F4u;
    {
        const bool branch_taken_0x1246f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1246f4) {
            ctx->pc = 0x12470Cu;
            goto label_12470c;
        }
    }
    ctx->pc = 0x1246FCu;
    // 0x1246fc: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1246fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x124700: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x124700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x124704: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x124704u;
    {
        const bool branch_taken_0x124704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124704u;
        // 0x124708: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124704) {
            ctx->pc = 0x124718u;
            goto label_124718;
        }
    }
    ctx->pc = 0x12470Cu;
label_12470c:
    // 0x12470c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x12470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x124710: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x124710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x124714: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x124714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
label_124718:
    // 0x124718: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x124718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x12471c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12471Cu;
    {
        const bool branch_taken_0x12471c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x124720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12471Cu;
        // 0x124720: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12471c) {
            ctx->pc = 0x124734u;
            goto label_124734;
        }
    }
    ctx->pc = 0x124724u;
    // 0x124724: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x124724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x124728: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x124728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x12472c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x12472cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_124730:
    // 0x124730: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x124730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_124734:
    // 0x124734: 0x8c540038  lw          $s4, 0x38($v0)
    ctx->pc = 0x124734u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x124738: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x124738u;
    SET_GPR_U32(ctx, 31, 0x124740u);
    ctx->pc = 0x12473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124738u;
    // 0x12473c: 0x24530038  addiu       $s3, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x124738u, 0x124740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124740u;
label_124740:
    // 0x124740: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x124740u;
    {
        const bool branch_taken_0x124740 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x124744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124740u;
        // 0x124744: 0x2301821  addu        $v1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124740) {
            ctx->pc = 0x124754u;
            goto label_124754;
        }
    }
    ctx->pc = 0x124748u;
    // 0x124748: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x124748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12474c: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x12474cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x124750: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x124750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_124754:
    // 0x124754: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x124754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x124758: 0x2465003c  addiu       $a1, $v1, 0x3C
    ctx->pc = 0x124758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x12475c: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x12475cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x124760: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x124760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x124764: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x124764u;
    {
        const bool branch_taken_0x124764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124764) {
            ctx->pc = 0x124770u;
            goto label_124770;
        }
    }
    ctx->pc = 0x12476Cu;
    // 0x12476c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x12476cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_124770:
    // 0x124770: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x124770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x124774: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x124774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x124778: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x124778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12477c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12477cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x124780: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x124780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x124784: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x124784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x124788: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x124788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12478c: 0x3e00008  jr          $ra
    ctx->pc = 0x12478Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12478Cu;
        // 0x124790: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12478Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124794u;
    // 0x124794: 0x0  nop
    ctx->pc = 0x124794u;
    // NOP
    // 0x124798: 0x0  nop
    ctx->pc = 0x124798u;
    // NOP
    // 0x12479c: 0x0  nop
    ctx->pc = 0x12479cu;
    // NOP
    ctx->pc = 0x1247a0u;
}
