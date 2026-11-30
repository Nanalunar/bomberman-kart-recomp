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

// Function: sub_0018A530
// Address: 0x18a530 - 0x18a680
void sub_0018A530_0x18a530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A530_0x18a530");
#endif

    switch (ctx->pc) {
        case 0x18a558u: goto label_18a558;
        case 0x18a568u: goto label_18a568;
        case 0x18a5a4u: goto label_18a5a4;
        case 0x18a5dcu: goto label_18a5dc;
        case 0x18a5e8u: goto label_18a5e8;
        case 0x18a5f8u: goto label_18a5f8;
        case 0x18a62cu: goto label_18a62c;
        case 0x18a664u: goto label_18a664;
        default: break;
    }

    ctx->pc = 0x18a530u;

    // 0x18a530: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18a530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18a534: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18a534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18a538: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18a538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18a53c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18a53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18a540: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18a540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a544: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18a544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18a548: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x18a548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18a54c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18a54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18a550: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x18A550u;
    SET_GPR_U32(ctx, 31, 0x18A558u);
    ctx->pc = 0x18A554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A550u;
    // 0x18a554: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x18A550u, 0x18A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A558u;
label_18a558:
    // 0x18a558: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x18a558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a55c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x18a55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18a560: 0xc0460c2  jal         func_118308
    ctx->pc = 0x18A560u;
    SET_GPR_U32(ctx, 31, 0x18A568u);
    ctx->pc = 0x18A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A560u;
    // 0x18a564: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x18A560u, 0x18A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A568u;
label_18a568:
    // 0x18a568: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x18a568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a56c: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x18a56cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x18a570: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x18a570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a574: 0x27b20068  addiu       $s2, $sp, 0x68
    ctx->pc = 0x18a574u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x18a578: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18a578u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18a57c: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x18a57cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x18a580: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x18a580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a584: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x18a584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a588: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18a588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18a58c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x18a58cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18a590: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x18a590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a594: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x18a594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a598: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18a598u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18a59c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18A59Cu;
    SET_GPR_U32(ctx, 31, 0x18A5A4u);
    ctx->pc = 0x18A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A59Cu;
    // 0x18a5a0: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18A59Cu, 0x18A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5A4u;
label_18a5a4:
    // 0x18a5a4: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x18a5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x18a5a8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x18a5a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a5ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18a5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a5b0: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x18a5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x18a5b4: 0x86020052  lh          $v0, 0x52($s0)
    ctx->pc = 0x18a5b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x18a5b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18a5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a5bc: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x18a5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18a5c0: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x18a5c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x18a5c4: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x18a5c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18a5c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18a5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18a5cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x18a5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x18a5d0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x18a5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a5d4: 0xc056a24  jal         func_15A890
    ctx->pc = 0x18A5D4u;
    SET_GPR_U32(ctx, 31, 0x18A5DCu);
    ctx->pc = 0x18A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A5D4u;
    // 0x18a5d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x18A5D4u, 0x18A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5DCu;
label_18a5dc:
    // 0x18a5dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18a5dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a5e0: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x18A5E0u;
    SET_GPR_U32(ctx, 31, 0x18A5E8u);
    ctx->pc = 0x18A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A5E0u;
    // 0x18a5e4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x18A5E0u, 0x18A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5E8u;
label_18a5e8:
    // 0x18a5e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x18a5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a5ec: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x18a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18a5f0: 0xc0460c2  jal         func_118308
    ctx->pc = 0x18A5F0u;
    SET_GPR_U32(ctx, 31, 0x18A5F8u);
    ctx->pc = 0x18A5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A5F0u;
    // 0x18a5f4: 0x26050040  addiu       $a1, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x18A5F0u, 0x18A5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5F8u;
label_18a5f8:
    // 0x18a5f8: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x18a5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a5fc: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x18a5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a600: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18a600u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18a604: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x18a604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x18a608: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x18a608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a60c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x18a60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a610: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18a610u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18a614: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x18a614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18a618: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x18a618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18a61c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x18a61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a620: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18a620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18a624: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18A624u;
    SET_GPR_U32(ctx, 31, 0x18A62Cu);
    ctx->pc = 0x18A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A624u;
    // 0x18a628: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18A624u, 0x18A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A62Cu;
label_18a62c:
    // 0x18a62c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x18a62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x18a630: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x18a630u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a634: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18a634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a638: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x18a638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x18a63c: 0x86020052  lh          $v0, 0x52($s0)
    ctx->pc = 0x18a63cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x18a640: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18a640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a644: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x18a644u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18a648: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x18a648u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x18a64c: 0x26090018  addiu       $t1, $s0, 0x18
    ctx->pc = 0x18a64cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x18a650: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18a650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18a654: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x18a654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x18a658: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x18a658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a65c: 0xc056a24  jal         func_15A890
    ctx->pc = 0x18A65Cu;
    SET_GPR_U32(ctx, 31, 0x18A664u);
    ctx->pc = 0x18A660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A65Cu;
    // 0x18a660: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x18A65Cu, 0x18A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A664u;
label_18a664:
    // 0x18a664: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18a664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18a668: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18a668u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a66c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18a66cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a670: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18a670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a674: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18a674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a678: 0x3e00008  jr          $ra
    ctx->pc = 0x18A678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A678u;
        // 0x18a67c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A680u;
}
