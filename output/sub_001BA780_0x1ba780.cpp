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

// Function: sub_001BA780
// Address: 0x1ba780 - 0x1ba8e0
void sub_001BA780_0x1ba780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA780_0x1ba780");
#endif

    switch (ctx->pc) {
        case 0x1ba7c8u: goto label_1ba7c8;
        case 0x1ba830u: goto label_1ba830;
        case 0x1ba840u: goto label_1ba840;
        case 0x1ba880u: goto label_1ba880;
        case 0x1ba890u: goto label_1ba890;
        default: break;
    }

    ctx->pc = 0x1ba780u;

    // 0x1ba780: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ba780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ba784: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1ba784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1ba788: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ba788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ba78c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ba78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ba790: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1ba790u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba794: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ba794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ba798: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ba798u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba79c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ba79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ba7a0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ba7a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba7a8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1ba7a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba7b0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1ba7b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba7b8: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1ba7b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba7c0: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1BA7C0u;
    SET_GPR_U32(ctx, 31, 0x1BA7C8u);
    ctx->pc = 0x1BA7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA7C0u;
    // 0x1ba7c4: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1BA7C0u, 0x1BA7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7C8u;
label_1ba7c8:
    // 0x1ba7c8: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1BA7C8u;
    {
        const bool branch_taken_0x1ba7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba7c8) {
            ctx->pc = 0x1BA8A8u;
            goto label_1ba8a8;
        }
    }
    ctx->pc = 0x1BA7D0u;
    // 0x1ba7d0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1ba7d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1ba7d4: 0x2151021  addu        $v0, $s0, $s5
    ctx->pc = 0x1ba7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1ba7d8: 0x24510324  addiu       $s1, $v0, 0x324
    ctx->pc = 0x1ba7d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 804));
    // 0x1ba7dc: 0x8c420324  lw          $v0, 0x324($v0)
    ctx->pc = 0x1ba7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x1ba7e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA7E0u;
    {
        const bool branch_taken_0x1ba7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7E0u;
        // 0x1ba7e4: 0x2a41007f  slti        $at, $s2, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)127) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba7e0) {
            ctx->pc = 0x1BA7F0u;
            goto label_1ba7f0;
        }
    }
    ctx->pc = 0x1BA7E8u;
    // 0x1ba7e8: 0x1660001a  bnez        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BA7E8u;
    {
        const bool branch_taken_0x1ba7e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7E8u;
        // 0x1ba7ec: 0x2151021  addu        $v0, $s0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba7e8) {
            ctx->pc = 0x1BA854u;
            goto label_1ba854;
        }
    }
    ctx->pc = 0x1BA7F0u;
label_1ba7f0:
    // 0x1ba7f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA7F0u;
    {
        const bool branch_taken_0x1ba7f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA7F0u;
        // 0x1ba7f4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba7f0) {
            ctx->pc = 0x1BA800u;
            goto label_1ba800;
        }
    }
    ctx->pc = 0x1BA7F8u;
    // 0x1ba7f8: 0x2412007f  addiu       $s2, $zero, 0x7F
    ctx->pc = 0x1ba7f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ba7fc: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1ba7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1ba800:
    // 0x1ba800: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x1ba800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1ba804: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ba804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ba808: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1ba808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1ba80c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ba80cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ba810: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x1ba810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1ba814: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ba814u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ba818: 0x27a5009c  addiu       $a1, $sp, 0x9C
    ctx->pc = 0x1ba818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1ba81c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba81cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ba820: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1ba820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba824: 0x46800b20  cvt.s.w     $f12, $f1
    ctx->pc = 0x1ba824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ba828: 0xc050908  jal         func_142420
    ctx->pc = 0x1BA828u;
    SET_GPR_U32(ctx, 31, 0x1BA830u);
    ctx->pc = 0x1BA82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA828u;
    // 0x1ba82c: 0x46800360  cvt.s.w     $f13, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1BA828u, 0x1BA830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA830u;
label_1ba830:
    // 0x1ba830: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x1ba830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1ba834: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1ba834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ba838: 0xc050530  jal         func_1414C0
    ctx->pc = 0x1BA838u;
    SET_GPR_U32(ctx, 31, 0x1BA840u);
    ctx->pc = 0x1BA83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA838u;
    // 0x1ba83c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1414C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1414C0u, 0x1BA838u, 0x1BA840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA840u;
label_1ba840:
    // 0x1ba840: 0x2151821  addu        $v1, $s0, $s5
    ctx->pc = 0x1ba840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1ba844: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1ba844u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba848: 0xac620304  sw          $v0, 0x304($v1)
    ctx->pc = 0x1ba848u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 772), GPR_U32(ctx, 2));
    // 0x1ba84c: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x1ba84cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x1ba850: 0x2151021  addu        $v0, $s0, $s5
    ctx->pc = 0x1ba850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
label_1ba854:
    // 0x1ba854: 0x24500304  addiu       $s0, $v0, 0x304
    ctx->pc = 0x1ba854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 772));
    // 0x1ba858: 0x8c420304  lw          $v0, 0x304($v0)
    ctx->pc = 0x1ba858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x1ba85c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BA85Cu;
    {
        const bool branch_taken_0x1ba85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA85Cu;
        // 0x1ba860: 0x3c024496  lui         $v0, 0x4496 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17558 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba85c) {
            ctx->pc = 0x1BA890u;
            goto label_1ba890;
        }
    }
    ctx->pc = 0x1BA864u;
    // 0x1ba864: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1ba864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba868: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ba868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ba86c: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x1ba86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1ba870: 0x3c024396  lui         $v0, 0x4396
    ctx->pc = 0x1ba870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17302 << 16));
    // 0x1ba874: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ba874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ba878: 0xc050908  jal         func_142420
    ctx->pc = 0x1BA878u;
    SET_GPR_U32(ctx, 31, 0x1BA880u);
    ctx->pc = 0x1BA87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA878u;
    // 0x1ba87c: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x1BA878u, 0x1BA880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA880u;
label_1ba880:
    // 0x1ba880: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x1ba880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1ba884: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1ba884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1ba888: 0xc050678  jal         func_1419E0
    ctx->pc = 0x1BA888u;
    SET_GPR_U32(ctx, 31, 0x1BA890u);
    ctx->pc = 0x1BA88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA888u;
    // 0x1ba88c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x1BA888u, 0x1BA890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA890u;
label_1ba890:
    // 0x1ba890: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ba890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ba894: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA894u;
    {
        const bool branch_taken_0x1ba894 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1ba894) {
            ctx->pc = 0x1BA8A4u;
            goto label_1ba8a4;
        }
    }
    ctx->pc = 0x1BA89Cu;
    // 0x1ba89c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ba89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ba8a0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1ba8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1ba8a4:
    // 0x1ba8a4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1ba8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1ba8a8:
    // 0x1ba8a8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1ba8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ba8ac: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ba8acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ba8b0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ba8b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ba8b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ba8b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ba8b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ba8b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba8bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ba8bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba8c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ba8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba8c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ba8c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba8c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA8CCu;
        // 0x1ba8d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA8D4u;
    // 0x1ba8d4: 0x0  nop
    ctx->pc = 0x1ba8d4u;
    // NOP
    // 0x1ba8d8: 0x0  nop
    ctx->pc = 0x1ba8d8u;
    // NOP
    // 0x1ba8dc: 0x0  nop
    ctx->pc = 0x1ba8dcu;
    // NOP
    ctx->pc = 0x1ba8e0u;
}
