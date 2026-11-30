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

// Function: sub_001895F0
// Address: 0x1895f0 - 0x1897c0
void sub_001895F0_0x1895f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001895F0_0x1895f0");
#endif

    switch (ctx->pc) {
        case 0x189640u: goto label_189640;
        case 0x189654u: goto label_189654;
        case 0x18965cu: goto label_18965c;
        case 0x189668u: goto label_189668;
        case 0x18967cu: goto label_18967c;
        case 0x1896c0u: goto label_1896c0;
        case 0x1896f4u: goto label_1896f4;
        case 0x189744u: goto label_189744;
        default: break;
    }

    ctx->pc = 0x1895f0u;

    // 0x1895f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1895f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1895f4: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x1895f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1895f8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1895f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1895fc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1895fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189600: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x189600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x189604: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x189604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189608: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x189608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18960c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18960cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189610: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x189610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x189614: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x189614u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189618: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x189618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18961c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18961cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189620: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x189620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x189624: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x189624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x189628: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x189628u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18962c: 0x24849530  addiu       $a0, $a0, -0x6AD0
    ctx->pc = 0x18962cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939952));
    // 0x189630: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x189630u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x189634: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x189634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189638: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x189638u;
    SET_GPR_U32(ctx, 31, 0x189640u);
    ctx->pc = 0x18963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189638u;
    // 0x18963c: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x189638u, 0x189640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189640u;
label_189640:
    // 0x189640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x189640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189644: 0x12000054  beqz        $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x189644u;
    {
        const bool branch_taken_0x189644 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x189644) {
            ctx->pc = 0x189798u;
            goto label_189798;
        }
    }
    ctx->pc = 0x18964Cu;
    // 0x18964c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18964Cu;
    SET_GPR_U32(ctx, 31, 0x189654u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18964Cu, 0x189654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189654u;
label_189654:
    // 0x189654: 0xc051a98  jal         func_146A60
    ctx->pc = 0x189654u;
    SET_GPR_U32(ctx, 31, 0x18965Cu);
    ctx->pc = 0x189658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189654u;
    // 0x189658: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x189654u, 0x18965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18965Cu;
label_18965c:
    // 0x18965c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18965cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189660: 0xc06248c  jal         func_189230
    ctx->pc = 0x189660u;
    SET_GPR_U32(ctx, 31, 0x189668u);
    ctx->pc = 0x189664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189660u;
    // 0x189664: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189230u, 0x189660u, 0x189668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189668u;
label_189668:
    // 0x189668: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x189668u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x18966c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x18966cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x189670: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x189670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x189674: 0xc0599dc  jal         func_166770
    ctx->pc = 0x189674u;
    SET_GPR_U32(ctx, 31, 0x18967Cu);
    ctx->pc = 0x189678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189674u;
    // 0x189678: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x189674u, 0x18967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18967Cu;
label_18967c:
    // 0x18967c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x18967cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x189680: 0x329100ff  andi        $s1, $s4, 0xFF
    ctx->pc = 0x189680u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x189684: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x189684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x189688: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x189688u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x18968c: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x18968cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x189690: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x189690u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x189694: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x189694u;
    {
        const bool branch_taken_0x189694 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x189698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189694u;
        // 0x189698: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189694) {
            ctx->pc = 0x1896C0u;
            goto label_1896c0;
        }
    }
    ctx->pc = 0x18969Cu;
    // 0x18969c: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x18969cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x1896a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1896a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1896a4: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x1896a4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
    // 0x1896a8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1896a8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1896ac: 0xe6140014  swc1        $f20, 0x14($s0)
    ctx->pc = 0x1896acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1896b0: 0x0  nop
    ctx->pc = 0x1896b0u;
    // NOP
    // 0x1896b4: 0x0  nop
    ctx->pc = 0x1896b4u;
    // NOP
    // 0x1896b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1896B8u;
    {
        const bool branch_taken_0x1896b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1896BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1896B8u;
        // 0x1896bc: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1896b8) {
            ctx->pc = 0x1896DCu;
            goto label_1896dc;
        }
    }
    ctx->pc = 0x1896C0u;
label_1896c0:
    // 0x1896c0: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x1896c0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
    // 0x1896c4: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x1896c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x1896c8: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1896c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1896cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1896ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1896d0: 0x0  nop
    ctx->pc = 0x1896d0u;
    // NOP
    // 0x1896d4: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x1896d4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1896d8: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x1896d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_1896dc:
    // 0x1896dc: 0xe6140018  swc1        $f20, 0x18($s0)
    ctx->pc = 0x1896dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x1896e0: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x1896e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1896e4: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x1896e4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x1896e8: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x1896e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1896ec: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1896ECu;
    SET_GPR_U32(ctx, 31, 0x1896F4u);
    ctx->pc = 0x1896F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1896ECu;
    // 0x1896f0: 0x7e020030  sq          $v0, 0x30($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1896ECu, 0x1896F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1896F4u;
label_1896f4:
    // 0x1896f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1896f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1896f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1896f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1896fc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1896fcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x189700: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x189700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x189704: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x189704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x189708: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x189708u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18970c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189710: 0x1810  mfhi        $v1
    ctx->pc = 0x189710u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x189714: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x189714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x189718: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x189718u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18971c: 0x0  nop
    ctx->pc = 0x18971cu;
    // NOP
    // 0x189720: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x189720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x189724: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x189724u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x189728: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x189728u;
    {
        const bool branch_taken_0x189728 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x18972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189728u;
        // 0x18972c: 0xe6000040  swc1        $f0, 0x40($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x189728) {
            ctx->pc = 0x18973Cu;
            goto label_18973c;
        }
    }
    ctx->pc = 0x189730u;
    // 0x189730: 0xc6000040  lwc1        $f0, 0x40($s0)
    ctx->pc = 0x189730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189734: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x189734u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x189738: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x189738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
label_18973c:
    // 0x18973c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18973Cu;
    SET_GPR_U32(ctx, 31, 0x189744u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18973Cu, 0x189744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189744u;
label_189744:
    // 0x189744: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x189744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x189748: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x189748u;
    {
        const bool branch_taken_0x189748 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x18974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189748u;
        // 0x18974c: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189748) {
            ctx->pc = 0x18975Cu;
            goto label_18975c;
        }
    }
    ctx->pc = 0x189750u;
    // 0x189750: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x189750u;
    {
        const bool branch_taken_0x189750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x189754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189750u;
        // 0x189754: 0x24640001  addiu       $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189750) {
            ctx->pc = 0x189760u;
            goto label_189760;
        }
    }
    ctx->pc = 0x189758u;
    // 0x189758: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x189758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_18975c:
    // 0x18975c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x18975cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_189760:
    // 0x189760: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x189760u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189764: 0x3c03becc  lui         $v1, 0xBECC
    ctx->pc = 0x189764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48844 << 16));
    // 0x189768: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x189768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18976c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18976cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x189770: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x189770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x189774: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x189774u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189778: 0x0  nop
    ctx->pc = 0x189778u;
    // NOP
    // 0x18977c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18977cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x189780: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x189780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x189784: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x189784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x189788: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x189788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x18978c: 0xae04004c  sw          $a0, 0x4C($s0)
    ctx->pc = 0x18978cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 4));
    // 0x189790: 0xa6030050  sh          $v1, 0x50($s0)
    ctx->pc = 0x189790u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 3));
    // 0x189794: 0xa6000052  sh          $zero, 0x52($s0)
    ctx->pc = 0x189794u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 0));
label_189798:
    // 0x189798: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x189798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18979c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18979cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1897a0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1897a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1897a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1897a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1897a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1897a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1897ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1897acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1897b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1897b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1897b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1897B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1897B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1897B4u;
        // 0x1897b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1897B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1897BCu;
    // 0x1897bc: 0x0  nop
    ctx->pc = 0x1897bcu;
    // NOP
    ctx->pc = 0x1897c0u;
}
