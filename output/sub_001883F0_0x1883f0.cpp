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

// Function: sub_001883F0
// Address: 0x1883f0 - 0x188d60
void sub_001883F0_0x1883f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001883F0_0x1883f0");
#endif

    switch (ctx->pc) {
        case 0x188434u: goto label_188434;
        case 0x188444u: goto label_188444;
        case 0x18844cu: goto label_18844c;
        case 0x188460u: goto label_188460;
        case 0x18849cu: goto label_18849c;
        case 0x18850cu: goto label_18850c;
        case 0x18851cu: goto label_18851c;
        case 0x18852cu: goto label_18852c;
        case 0x18853cu: goto label_18853c;
        case 0x18854cu: goto label_18854c;
        case 0x188558u: goto label_188558;
        case 0x188564u: goto label_188564;
        case 0x188570u: goto label_188570;
        case 0x188584u: goto label_188584;
        case 0x188590u: goto label_188590;
        case 0x1885ccu: goto label_1885cc;
        case 0x1885e0u: goto label_1885e0;
        case 0x1885ecu: goto label_1885ec;
        case 0x1885f8u: goto label_1885f8;
        case 0x188634u: goto label_188634;
        case 0x188644u: goto label_188644;
        case 0x188654u: goto label_188654;
        case 0x1886a0u: goto label_1886a0;
        case 0x1886ccu: goto label_1886cc;
        case 0x1886e0u: goto label_1886e0;
        case 0x18871cu: goto label_18871c;
        case 0x188754u: goto label_188754;
        case 0x188774u: goto label_188774;
        case 0x1887dcu: goto label_1887dc;
        case 0x18883cu: goto label_18883c;
        case 0x188880u: goto label_188880;
        case 0x1888a8u: goto label_1888a8;
        case 0x1888d4u: goto label_1888d4;
        case 0x188988u: goto label_188988;
        case 0x1889c0u: goto label_1889c0;
        case 0x188a10u: goto label_188a10;
        case 0x188a74u: goto label_188a74;
        case 0x188ae0u: goto label_188ae0;
        case 0x188af0u: goto label_188af0;
        case 0x188b00u: goto label_188b00;
        case 0x188b08u: goto label_188b08;
        case 0x188b3cu: goto label_188b3c;
        case 0x188b88u: goto label_188b88;
        case 0x188b94u: goto label_188b94;
        case 0x188bb4u: goto label_188bb4;
        case 0x188bc8u: goto label_188bc8;
        case 0x188c44u: goto label_188c44;
        case 0x188c90u: goto label_188c90;
        case 0x188cb4u: goto label_188cb4;
        case 0x188cecu: goto label_188cec;
        case 0x188cf8u: goto label_188cf8;
        case 0x188d08u: goto label_188d08;
        case 0x188d18u: goto label_188d18;
        default: break;
    }

    ctx->pc = 0x1883f0u;

    // 0x1883f0: 0x27bdfa80  addiu       $sp, $sp, -0x580
    ctx->pc = 0x1883f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965888));
    // 0x1883f4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1883f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1883f8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1883f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1883fc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1883fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x188400: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x188400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x188404: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x188404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x188408: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x188408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x18840c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x188410: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x188410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x188414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x188414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x188418: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x188418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18841c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18841cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x188420: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x188420u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x188424: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x188424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x188428: 0x84a41f88  lh          $a0, 0x1F88($a1)
    ctx->pc = 0x188428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8072)));
    // 0x18842c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x18842Cu;
    SET_GPR_U32(ctx, 31, 0x188434u);
    ctx->pc = 0x188430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18842Cu;
    // 0x188430: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x18842Cu, 0x188434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188434u;
label_188434:
    // 0x188434: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x188434u;
    {
        const bool branch_taken_0x188434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x188434) {
            ctx->pc = 0x18844Cu;
            goto label_18844c;
        }
    }
    ctx->pc = 0x18843Cu;
    // 0x18843c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18843Cu;
    SET_GPR_U32(ctx, 31, 0x188444u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18843Cu, 0x188444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188444u;
label_188444:
    // 0x188444: 0x10000235  b           . + 4 + (0x235 << 2)
    ctx->pc = 0x188444u;
    {
        const bool branch_taken_0x188444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188444u;
        // 0x188448: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188444) {
            ctx->pc = 0x188D1Cu;
            goto label_188d1c;
        }
    }
    ctx->pc = 0x18844Cu;
label_18844c:
    // 0x18844c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x18844cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x188450: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x188450u;
    {
        const bool branch_taken_0x188450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x188450) {
            ctx->pc = 0x188460u;
            goto label_188460;
        }
    }
    ctx->pc = 0x188458u;
    // 0x188458: 0x10000230  b           . + 4 + (0x230 << 2)
    ctx->pc = 0x188458u;
    {
        const bool branch_taken_0x188458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188458u;
        // 0x18845c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188458) {
            ctx->pc = 0x188D1Cu;
            goto label_188d1c;
        }
    }
    ctx->pc = 0x188460u;
label_188460:
    // 0x188460: 0x8ea21f90  lw          $v0, 0x1F90($s5)
    ctx->pc = 0x188460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8080)));
    // 0x188464: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x188464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x188468: 0xaea21f90  sw          $v0, 0x1F90($s5)
    ctx->pc = 0x188468u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8080), GPR_U32(ctx, 2));
    // 0x18846c: 0x7aa50000  lq          $a1, 0x0($s5)
    ctx->pc = 0x18846cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x188470: 0x7aa40010  lq          $a0, 0x10($s5)
    ctx->pc = 0x188470u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x188474: 0x7aa30020  lq          $v1, 0x20($s5)
    ctx->pc = 0x188474u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x188478: 0x7aa20030  lq          $v0, 0x30($s5)
    ctx->pc = 0x188478u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x18847c: 0x7ea50040  sq          $a1, 0x40($s5)
    ctx->pc = 0x18847cu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 64), GPR_VEC(ctx, 5));
    // 0x188480: 0x7ea40050  sq          $a0, 0x50($s5)
    ctx->pc = 0x188480u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 80), GPR_VEC(ctx, 4));
    // 0x188484: 0x7ea30060  sq          $v1, 0x60($s5)
    ctx->pc = 0x188484u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 96), GPR_VEC(ctx, 3));
    // 0x188488: 0x7ea20070  sq          $v0, 0x70($s5)
    ctx->pc = 0x188488u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 112), GPR_VEC(ctx, 2));
    // 0x18848c: 0x8ea20080  lw          $v0, 0x80($s5)
    ctx->pc = 0x18848cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 128)));
    // 0x188490: 0xaea20084  sw          $v0, 0x84($s5)
    ctx->pc = 0x188490u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 132), GPR_U32(ctx, 2));
    // 0x188494: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x188494u;
    SET_GPR_U32(ctx, 31, 0x18849Cu);
    ctx->pc = 0x188498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188494u;
    // 0x188498: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x188494u, 0x18849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18849Cu;
label_18849c:
    // 0x18849c: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x18849cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1884a0: 0x26a30070  addiu       $v1, $s5, 0x70
    ctx->pc = 0x1884a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 112));
    // 0x1884a4: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x1884a4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1884a8: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1884a8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1884ac: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1884acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1884b0: 0x7ea60000  sq          $a2, 0x0($s5)
    ctx->pc = 0x1884b0u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 6));
    // 0x1884b4: 0x7ea50010  sq          $a1, 0x10($s5)
    ctx->pc = 0x1884b4u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 16), GPR_VEC(ctx, 5));
    // 0x1884b8: 0x7ea40020  sq          $a0, 0x20($s5)
    ctx->pc = 0x1884b8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), GPR_VEC(ctx, 4));
    // 0x1884bc: 0x7ea20030  sq          $v0, 0x30($s5)
    ctx->pc = 0x1884bcu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), GPR_VEC(ctx, 2));
    // 0x1884c0: 0xaea30080  sw          $v1, 0x80($s5)
    ctx->pc = 0x1884c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 128), GPR_U32(ctx, 3));
    // 0x1884c4: 0x7aa20090  lq          $v0, 0x90($s5)
    ctx->pc = 0x1884c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 144)));
    // 0x1884c8: 0x7ea200d0  sq          $v0, 0xD0($s5)
    ctx->pc = 0x1884c8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 208), GPR_VEC(ctx, 2));
    // 0x1884cc: 0x8ea20110  lw          $v0, 0x110($s5)
    ctx->pc = 0x1884ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
    // 0x1884d0: 0xaea20120  sw          $v0, 0x120($s5)
    ctx->pc = 0x1884d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 288), GPR_U32(ctx, 2));
    // 0x1884d4: 0x7aa200a0  lq          $v0, 0xA0($s5)
    ctx->pc = 0x1884d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 160)));
    // 0x1884d8: 0x7ea200e0  sq          $v0, 0xE0($s5)
    ctx->pc = 0x1884d8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 224), GPR_VEC(ctx, 2));
    // 0x1884dc: 0x8ea20114  lw          $v0, 0x114($s5)
    ctx->pc = 0x1884dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 276)));
    // 0x1884e0: 0xaea20124  sw          $v0, 0x124($s5)
    ctx->pc = 0x1884e0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 292), GPR_U32(ctx, 2));
    // 0x1884e4: 0x7aa200b0  lq          $v0, 0xB0($s5)
    ctx->pc = 0x1884e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x1884e8: 0x7ea200f0  sq          $v0, 0xF0($s5)
    ctx->pc = 0x1884e8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 240), GPR_VEC(ctx, 2));
    // 0x1884ec: 0x8ea20118  lw          $v0, 0x118($s5)
    ctx->pc = 0x1884ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 280)));
    // 0x1884f0: 0xaea20128  sw          $v0, 0x128($s5)
    ctx->pc = 0x1884f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 296), GPR_U32(ctx, 2));
    // 0x1884f4: 0x7aa200c0  lq          $v0, 0xC0($s5)
    ctx->pc = 0x1884f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 192)));
    // 0x1884f8: 0x7ea20100  sq          $v0, 0x100($s5)
    ctx->pc = 0x1884f8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 256), GPR_VEC(ctx, 2));
    // 0x1884fc: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x1884fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x188500: 0xaea2012c  sw          $v0, 0x12C($s5)
    ctx->pc = 0x188500u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 300), GPR_U32(ctx, 2));
    // 0x188504: 0xc04e0ec  jal         func_1383B0
    ctx->pc = 0x188504u;
    SET_GPR_U32(ctx, 31, 0x18850Cu);
    ctx->pc = 0x188508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188504u;
    // 0x188508: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1383B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1383B0u, 0x188504u, 0x18850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18850Cu;
label_18850c:
    // 0x18850c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18850cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x188510: 0x7ea20090  sq          $v0, 0x90($s5)
    ctx->pc = 0x188510u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 144), GPR_VEC(ctx, 2));
    // 0x188514: 0xc04e0f8  jal         func_1383E0
    ctx->pc = 0x188514u;
    SET_GPR_U32(ctx, 31, 0x18851Cu);
    ctx->pc = 0x188518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188514u;
    // 0x188518: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1383E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1383E0u, 0x188514u, 0x18851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18851Cu;
label_18851c:
    // 0x18851c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18851cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x188520: 0x7ea200a0  sq          $v0, 0xA0($s5)
    ctx->pc = 0x188520u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 160), GPR_VEC(ctx, 2));
    // 0x188524: 0xc04e104  jal         func_138410
    ctx->pc = 0x188524u;
    SET_GPR_U32(ctx, 31, 0x18852Cu);
    ctx->pc = 0x188528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188524u;
    // 0x188528: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138410u, 0x188524u, 0x18852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18852Cu;
label_18852c:
    // 0x18852c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18852cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x188530: 0x7ea200b0  sq          $v0, 0xB0($s5)
    ctx->pc = 0x188530u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 176), GPR_VEC(ctx, 2));
    // 0x188534: 0xc04e110  jal         func_138440
    ctx->pc = 0x188534u;
    SET_GPR_U32(ctx, 31, 0x18853Cu);
    ctx->pc = 0x188538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188534u;
    // 0x188538: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138440u, 0x188534u, 0x18853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18853Cu;
label_18853c:
    // 0x18853c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18853cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x188540: 0x7ea200c0  sq          $v0, 0xC0($s5)
    ctx->pc = 0x188540u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 192), GPR_VEC(ctx, 2));
    // 0x188544: 0xc04e11c  jal         func_138470
    ctx->pc = 0x188544u;
    SET_GPR_U32(ctx, 31, 0x18854Cu);
    ctx->pc = 0x188548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188544u;
    // 0x188548: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138470u, 0x188544u, 0x18854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18854Cu;
label_18854c:
    // 0x18854c: 0xaea20110  sw          $v0, 0x110($s5)
    ctx->pc = 0x18854cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 272), GPR_U32(ctx, 2));
    // 0x188550: 0xc04e124  jal         func_138490
    ctx->pc = 0x188550u;
    SET_GPR_U32(ctx, 31, 0x188558u);
    ctx->pc = 0x188554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188550u;
    // 0x188554: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138490u, 0x188550u, 0x188558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188558u;
label_188558:
    // 0x188558: 0xaea20114  sw          $v0, 0x114($s5)
    ctx->pc = 0x188558u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 276), GPR_U32(ctx, 2));
    // 0x18855c: 0xc04e12c  jal         func_1384B0
    ctx->pc = 0x18855Cu;
    SET_GPR_U32(ctx, 31, 0x188564u);
    ctx->pc = 0x188560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18855Cu;
    // 0x188560: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1384B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1384B0u, 0x18855Cu, 0x188564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188564u;
label_188564:
    // 0x188564: 0xaea20118  sw          $v0, 0x118($s5)
    ctx->pc = 0x188564u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 280), GPR_U32(ctx, 2));
    // 0x188568: 0xc04e134  jal         func_1384D0
    ctx->pc = 0x188568u;
    SET_GPR_U32(ctx, 31, 0x188570u);
    ctx->pc = 0x18856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188568u;
    // 0x18856c: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1384D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1384D0u, 0x188568u, 0x188570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188570u;
label_188570:
    // 0x188570: 0xaea2011c  sw          $v0, 0x11C($s5)
    ctx->pc = 0x188570u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 284), GPR_U32(ctx, 2));
    // 0x188574: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x188574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188578: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x188578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18857c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18857Cu;
    {
        const bool branch_taken_0x18857c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18857Cu;
        // 0x188580: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18857c) {
            ctx->pc = 0x1885ACu;
            goto label_1885ac;
        }
    }
    ctx->pc = 0x188584u;
label_188584:
    // 0x188584: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x188584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x188588: 0xc045cd8  jal         func_117360
    ctx->pc = 0x188588u;
    SET_GPR_U32(ctx, 31, 0x188590u);
    ctx->pc = 0x18858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188588u;
    // 0x18858c: 0x24450090  addiu       $a1, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117360u, 0x188588u, 0x188590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188590u;
label_188590:
    // 0x188590: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x188590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x188594: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x188594u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x188598: 0xe44000c0  swc1        $f0, 0xC0($v0)
    ctx->pc = 0x188598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 192), bits); }
    // 0x18859c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x18859cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1885a0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1885a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1885a4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1885a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1885a8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1885a8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1885ac:
    // 0x1885ac: 0x0  nop
    ctx->pc = 0x1885acu;
    // NOP
    // 0x1885b0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1885b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1885b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1885b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1885b8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1885b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1885bc: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1885BCu;
    {
        const bool branch_taken_0x1885bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1885C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1885BCu;
        // 0x1885c0: 0x2b11021  addu        $v0, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1885bc) {
            ctx->pc = 0x188584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188584;
        }
    }
    ctx->pc = 0x1885C4u;
    // 0x1885c4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1885C4u;
    SET_GPR_U32(ctx, 31, 0x1885CCu);
    ctx->pc = 0x1885C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1885C4u;
    // 0x1885c8: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1885C4u, 0x1885CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885CCu;
label_1885cc:
    // 0x1885cc: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x1885ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x1885d0: 0x8ea50080  lw          $a1, 0x80($s5)
    ctx->pc = 0x1885d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 128)));
    // 0x1885d4: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x1885d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1885d8: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1885D8u;
    SET_GPR_U32(ctx, 31, 0x1885E0u);
    ctx->pc = 0x1885DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1885D8u;
    // 0x1885dc: 0x27a6057c  addiu       $a2, $sp, 0x57C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1885D8u, 0x1885E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885E0u;
label_1885e0:
    // 0x1885e0: 0x86a41f88  lh          $a0, 0x1F88($s5)
    ctx->pc = 0x1885e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    // 0x1885e4: 0xc04e264  jal         func_138990
    ctx->pc = 0x1885E4u;
    SET_GPR_U32(ctx, 31, 0x1885ECu);
    ctx->pc = 0x1885E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1885E4u;
    // 0x1885e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1885E4u, 0x1885ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885ECu;
label_1885ec:
    // 0x1885ec: 0x86a41f88  lh          $a0, 0x1F88($s5)
    ctx->pc = 0x1885ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    // 0x1885f0: 0xc04e0bc  jal         func_1382F0
    ctx->pc = 0x1885F0u;
    SET_GPR_U32(ctx, 31, 0x1885F8u);
    ctx->pc = 0x1885F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1885F0u;
    // 0x1885f4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382F0u, 0x1885F0u, 0x1885F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1885F8u;
label_1885f8:
    // 0x1885f8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1885f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1885fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1885fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188600: 0x17c20004  bne         $fp, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x188600u;
    {
        const bool branch_taken_0x188600 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x188600) {
            ctx->pc = 0x188614u;
            goto label_188614;
        }
    }
    ctx->pc = 0x188608u;
    // 0x188608: 0x96a21f8a  lhu         $v0, 0x1F8A($s5)
    ctx->pc = 0x188608u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8074)));
    // 0x18860c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18860cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x188610: 0xa6a21f8a  sh          $v0, 0x1F8A($s5)
    ctx->pc = 0x188610u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 8074), (uint16_t)GPR_U32(ctx, 2));
label_188614:
    // 0x188614: 0x17c00157  bnez        $fp, . + 4 + (0x157 << 2)
    ctx->pc = 0x188614u;
    {
        const bool branch_taken_0x188614 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x188614) {
            ctx->pc = 0x188B74u;
            goto label_188b74;
        }
    }
    ctx->pc = 0x18861Cu;
    // 0x18861c: 0x96a21f8a  lhu         $v0, 0x1F8A($s5)
    ctx->pc = 0x18861cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8074)));
    // 0x188620: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x188620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x188624: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x188624u;
    {
        const bool branch_taken_0x188624 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x188624) {
            ctx->pc = 0x1886A4u;
            goto label_1886a4;
        }
    }
    ctx->pc = 0x18862Cu;
    // 0x18862c: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x18862Cu;
    SET_GPR_U32(ctx, 31, 0x188634u);
    ctx->pc = 0x188630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18862Cu;
    // 0x188630: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x18862Cu, 0x188634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188634u;
label_188634:
    // 0x188634: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x188634u;
    {
        const bool branch_taken_0x188634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x188634) {
            ctx->pc = 0x1886A4u;
            goto label_1886a4;
        }
    }
    ctx->pc = 0x18863Cu;
    // 0x18863c: 0xc04e25c  jal         func_138970
    ctx->pc = 0x18863Cu;
    SET_GPR_U32(ctx, 31, 0x188644u);
    ctx->pc = 0x188640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18863Cu;
    // 0x188640: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138970u, 0x18863Cu, 0x188644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188644u;
label_188644:
    // 0x188644: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x188644u;
    {
        const bool branch_taken_0x188644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x188644) {
            ctx->pc = 0x1886A4u;
            goto label_1886a4;
        }
    }
    ctx->pc = 0x18864Cu;
    // 0x18864c: 0xc04e2ec  jal         func_138BB0
    ctx->pc = 0x18864Cu;
    SET_GPR_U32(ctx, 31, 0x188654u);
    ctx->pc = 0x188650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18864Cu;
    // 0x188650: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BB0u, 0x18864Cu, 0x188654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188654u;
label_188654:
    // 0x188654: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x188654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x188658: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x188658u;
    {
        const bool branch_taken_0x188658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188658) {
            ctx->pc = 0x1886A4u;
            goto label_1886a4;
        }
    }
    ctx->pc = 0x188660u;
    // 0x188660: 0x8ea20110  lw          $v0, 0x110($s5)
    ctx->pc = 0x188660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
    // 0x188664: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x188664u;
    {
        const bool branch_taken_0x188664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x188664) {
            ctx->pc = 0x1886A4u;
            goto label_1886a4;
        }
    }
    ctx->pc = 0x18866Cu;
    // 0x18866c: 0x8ea20114  lw          $v0, 0x114($s5)
    ctx->pc = 0x18866cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 276)));
    // 0x188670: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x188670u;
    {
        const bool branch_taken_0x188670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x188670) {
            ctx->pc = 0x1886A4u;
            goto label_1886a4;
        }
    }
    ctx->pc = 0x188678u;
    // 0x188678: 0x8ea20118  lw          $v0, 0x118($s5)
    ctx->pc = 0x188678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 280)));
    // 0x18867c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18867Cu;
    {
        const bool branch_taken_0x18867c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18867c) {
            ctx->pc = 0x1886A4u;
            goto label_1886a4;
        }
    }
    ctx->pc = 0x188684u;
    // 0x188684: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x188684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x188688: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x188688u;
    {
        const bool branch_taken_0x188688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x188688) {
            ctx->pc = 0x1886A4u;
            goto label_1886a4;
        }
    }
    ctx->pc = 0x188690u;
    // 0x188690: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x188690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x188694: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x188694u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x188698: 0xc063644  jal         func_18D910
    ctx->pc = 0x188698u;
    SET_GPR_U32(ctx, 31, 0x1886A0u);
    ctx->pc = 0x18869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188698u;
    // 0x18869c: 0x8ea40080  lw          $a0, 0x80($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D910u, 0x188698u, 0x1886A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886A0u;
label_1886a0:
    // 0x1886a0: 0xa6a01f8a  sh          $zero, 0x1F8A($s5)
    ctx->pc = 0x1886a0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 8074), (uint16_t)GPR_U32(ctx, 0));
label_1886a4:
    // 0x1886a4: 0x86a31f88  lh          $v1, 0x1F88($s5)
    ctx->pc = 0x1886a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    // 0x1886a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1886a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1886ac: 0x24420e08  addiu       $v0, $v0, 0xE08
    ctx->pc = 0x1886acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3592));
    // 0x1886b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1886b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1886b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1886b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1886b8: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1886B8u;
    {
        const bool branch_taken_0x1886b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1886BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1886B8u;
        // 0x1886bc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1886b8) {
            ctx->pc = 0x188874u;
            goto label_188874;
        }
    }
    ctx->pc = 0x1886C0u;
    // 0x1886c0: 0x24130020  addiu       $s3, $zero, 0x20
    ctx->pc = 0x1886c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1886c4: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x1886C4u;
    {
        const bool branch_taken_0x1886c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1886C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1886C4u;
        // 0x1886c8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1886c4) {
            ctx->pc = 0x18885Cu;
            goto label_18885c;
        }
    }
    ctx->pc = 0x1886CCu;
label_1886cc:
    // 0x1886cc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1886ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1886d0: 0xc6400090  lwc1        $f0, 0x90($s2)
    ctx->pc = 0x1886d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1886d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1886d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1886d8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1886D8u;
    SET_GPR_U32(ctx, 31, 0x1886E0u);
    ctx->pc = 0x1886DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1886D8u;
    // 0x1886dc: 0x46000d40  add.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1886D8u, 0x1886E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1886E0u;
label_1886e0:
    // 0x1886e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1886e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1886e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1886e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1886e8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1886e8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1886ec: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1886ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1886f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1886f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1886f4: 0x1010  mfhi        $v0
    ctx->pc = 0x1886f4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1886f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1886f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1886fc: 0x0  nop
    ctx->pc = 0x1886fcu;
    // NOP
    // 0x188700: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x188700u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x188704: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x188704u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x188708: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x188708u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x18870c: 0xc6410094  lwc1        $f1, 0x94($s2)
    ctx->pc = 0x18870cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188710: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x188710u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x188714: 0xc048068  jal         func_1201A0
    ctx->pc = 0x188714u;
    SET_GPR_U32(ctx, 31, 0x18871Cu);
    ctx->pc = 0x188718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188714u;
    // 0x188718: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x188714u, 0x18871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18871Cu;
label_18871c:
    // 0x18871c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18871cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x188720: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x188720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x188724: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x188724u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x188728: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x188728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x18872c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18872cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188730: 0xc6410098  lwc1        $f1, 0x98($s2)
    ctx->pc = 0x188730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188734: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x188734u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x188738: 0x1010  mfhi        $v0
    ctx->pc = 0x188738u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18873c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18873cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188740: 0x0  nop
    ctx->pc = 0x188740u;
    // NOP
    // 0x188744: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x188744u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x188748: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x188748u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18874c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18874Cu;
    SET_GPR_U32(ctx, 31, 0x188754u);
    ctx->pc = 0x188750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18874Cu;
    // 0x188750: 0xe7a000d8  swc1        $f0, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18874Cu, 0x188754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188754u;
label_188754:
    // 0x188754: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x188754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x188758: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x188758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18875c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18875cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x188760: 0x0  nop
    ctx->pc = 0x188760u;
    // NOP
    // 0x188764: 0x0  nop
    ctx->pc = 0x188764u;
    // NOP
    // 0x188768: 0x1010  mfhi        $v0
    ctx->pc = 0x188768u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18876c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18876Cu;
    SET_GPR_U32(ctx, 31, 0x188774u);
    ctx->pc = 0x188770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18876Cu;
    // 0x188770: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18876Cu, 0x188774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188774u;
label_188774:
    // 0x188774: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x188774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x188778: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x188778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18877c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18877cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x188780: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x188780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x188784: 0x86a31f88  lh          $v1, 0x1F88($s5)
    ctx->pc = 0x188784u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    // 0x188788: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188788u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18878c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18878cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x188790: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188794: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x188794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x188798: 0x24420e08  addiu       $v0, $v0, 0xE08
    ctx->pc = 0x188798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3592));
    // 0x18879c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18879cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1887a0: 0x1810  mfhi        $v1
    ctx->pc = 0x1887a0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1887a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1887a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1887a8: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x1887a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x1887ac: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1887acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1887b0: 0x0  nop
    ctx->pc = 0x1887b0u;
    // NOP
    // 0x1887b4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1887b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1887b8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1887b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1887bc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1887bcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1887c0: 0x0  nop
    ctx->pc = 0x1887c0u;
    // NOP
    // 0x1887c4: 0x0  nop
    ctx->pc = 0x1887c4u;
    // NOP
    // 0x1887c8: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1887C8u;
    {
        const bool branch_taken_0x1887c8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1887c8) {
            ctx->pc = 0x1887DCu;
            goto label_1887dc;
        }
    }
    ctx->pc = 0x1887D0u;
    // 0x1887d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1887d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1887d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1887D4u;
    {
        const bool branch_taken_0x1887d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1887D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1887D4u;
        // 0x1887d8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1887d4) {
            ctx->pc = 0x1887F8u;
            goto label_1887f8;
        }
    }
    ctx->pc = 0x1887DCu;
label_1887dc:
    // 0x1887dc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1887dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1887e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1887e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1887e4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1887e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1887e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1887e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1887ec: 0x0  nop
    ctx->pc = 0x1887ecu;
    // NOP
    // 0x1887f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1887f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1887f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1887f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1887f8:
    // 0x1887f8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1887f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1887fc: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x1887fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x188800: 0x29d1021  addu        $v0, $s4, $sp
    ctx->pc = 0x188800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x188804: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x188804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x188808: 0x244400f0  addiu       $a0, $v0, 0xF0
    ctx->pc = 0x188808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x18880c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x18880cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x188810: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x188810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188814: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x188814u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188818: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x188818u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18881c: 0x240a0060  addiu       $t2, $zero, 0x60
    ctx->pc = 0x18881cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x188820: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x188820u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188824: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x188824u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x188828: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x188828u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18882c: 0x0  nop
    ctx->pc = 0x18882cu;
    // NOP
    // 0x188830: 0x0  nop
    ctx->pc = 0x188830u;
    // NOP
    // 0x188834: 0xc061fe0  jal         func_187F80
    ctx->pc = 0x188834u;
    SET_GPR_U32(ctx, 31, 0x18883Cu);
    ctx->pc = 0x187F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187F80u, 0x188834u, 0x18883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18883Cu;
label_18883c:
    // 0x18883c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18883cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x188840: 0x26940030  addiu       $s4, $s4, 0x30
    ctx->pc = 0x188840u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x188844: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x188844u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188848: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x188848u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x18884c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x18884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x188850: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x188850u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x188854: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x188854u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188858: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x188858u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_18885c:
    // 0x18885c: 0x0  nop
    ctx->pc = 0x18885cu;
    // NOP
    // 0x188860: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x188860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x188864: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x188864u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x188868: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x188868u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x18886c: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x18886Cu;
    {
        const bool branch_taken_0x18886c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18886Cu;
        // 0x188870: 0x2b39021  addu        $s2, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18886c) {
            ctx->pc = 0x1886CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1886cc;
        }
    }
    ctx->pc = 0x188874u;
label_188874:
    // 0x188874: 0x0  nop
    ctx->pc = 0x188874u;
    // NOP
    // 0x188878: 0xc04e024  jal         func_138090
    ctx->pc = 0x188878u;
    SET_GPR_U32(ctx, 31, 0x188880u);
    ctx->pc = 0x18887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188878u;
    // 0x18887c: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138090u, 0x188878u, 0x188880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188880u;
label_188880:
    // 0x188880: 0x3c023ef0  lui         $v0, 0x3EF0
    ctx->pc = 0x188880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16112 << 16));
    // 0x188884: 0x3442a3d7  ori         $v0, $v0, 0xA3D7
    ctx->pc = 0x188884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41943);
    // 0x188888: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188888u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18888c: 0x0  nop
    ctx->pc = 0x18888cu;
    // NOP
    // 0x188890: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x188890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188894: 0x0  nop
    ctx->pc = 0x188894u;
    // NOP
    // 0x188898: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x188898u;
    {
        const bool branch_taken_0x188898 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188898u;
        // 0x18889c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188898) {
            ctx->pc = 0x1888A8u;
            goto label_1888a8;
        }
    }
    ctx->pc = 0x1888A0u;
    // 0x1888a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1888A0u;
    {
        const bool branch_taken_0x1888a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1888A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888A0u;
        // 0x1888a4: 0x64170001  daddiu      $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 23, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888a0) {
            ctx->pc = 0x1888BCu;
            goto label_1888bc;
        }
    }
    ctx->pc = 0x1888A8u;
label_1888a8:
    // 0x1888a8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1888a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1888ac: 0xa6a20130  sh          $v0, 0x130($s5)
    ctx->pc = 0x1888acu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 304), (uint16_t)GPR_U32(ctx, 2));
    // 0x1888b0: 0xa6a20132  sh          $v0, 0x132($s5)
    ctx->pc = 0x1888b0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 306), (uint16_t)GPR_U32(ctx, 2));
    // 0x1888b4: 0xa6a20134  sh          $v0, 0x134($s5)
    ctx->pc = 0x1888b4u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 308), (uint16_t)GPR_U32(ctx, 2));
    // 0x1888b8: 0xa6a20136  sh          $v0, 0x136($s5)
    ctx->pc = 0x1888b8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 310), (uint16_t)GPR_U32(ctx, 2));
label_1888bc:
    // 0x1888bc: 0x3c100026  lui         $s0, 0x26
    ctx->pc = 0x1888bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)38 << 16));
    // 0x1888c0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1888c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1888c4: 0x2610f7c0  addiu       $s0, $s0, -0x840
    ctx->pc = 0x1888c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965184));
    // 0x1888c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1888c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1888cc: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x1888CCu;
    {
        const bool branch_taken_0x1888cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1888D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888CCu;
        // 0x1888d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888cc) {
            ctx->pc = 0x188B60u;
            goto label_188b60;
        }
    }
    ctx->pc = 0x1888D4u;
label_1888d4:
    // 0x1888d4: 0x8c440110  lw          $a0, 0x110($v0)
    ctx->pc = 0x1888d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x1888d8: 0x1080009b  beqz        $a0, . + 4 + (0x9B << 2)
    ctx->pc = 0x1888D8u;
    {
        const bool branch_taken_0x1888d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1888DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888D8u;
        // 0x1888dc: 0x24560110  addiu       $s6, $v0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888d8) {
            ctx->pc = 0x188B48u;
            goto label_188b48;
        }
    }
    ctx->pc = 0x1888E0u;
    // 0x1888e0: 0x8ea31f90  lw          $v1, 0x1F90($s5)
    ctx->pc = 0x1888e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8080)));
    // 0x1888e4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1888e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1888e8: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x1888E8u;
    {
        const bool branch_taken_0x1888e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1888e8) {
            ctx->pc = 0x188B48u;
            goto label_188b48;
        }
    }
    ctx->pc = 0x1888F0u;
    // 0x1888f0: 0x12e00063  beqz        $s7, . + 4 + (0x63 << 2)
    ctx->pc = 0x1888F0u;
    {
        const bool branch_taken_0x1888f0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1888F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888F0u;
        // 0x1888f4: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888f0) {
            ctx->pc = 0x188A80u;
            goto label_188a80;
        }
    }
    ctx->pc = 0x1888F8u;
    // 0x1888f8: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1888F8u;
    {
        const bool branch_taken_0x1888f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1888f8) {
            ctx->pc = 0x188A80u;
            goto label_188a80;
        }
    }
    ctx->pc = 0x188900u;
    // 0x188900: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x188900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x188904: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x188904u;
    {
        const bool branch_taken_0x188904 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x188908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188904u;
        // 0x188908: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188904) {
            ctx->pc = 0x188914u;
            goto label_188914;
        }
    }
    ctx->pc = 0x18890Cu;
    // 0x18890c: 0x14a2005c  bne         $a1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x18890Cu;
    {
        const bool branch_taken_0x18890c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x18890c) {
            ctx->pc = 0x188A80u;
            goto label_188a80;
        }
    }
    ctx->pc = 0x188914u;
label_188914:
    // 0x188914: 0x0  nop
    ctx->pc = 0x188914u;
    // NOP
    // 0x188918: 0x8ea20118  lw          $v0, 0x118($s5)
    ctx->pc = 0x188918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 280)));
    // 0x18891c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18891cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188920: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x188920u;
    {
        const bool branch_taken_0x188920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x188920) {
            ctx->pc = 0x188934u;
            goto label_188934;
        }
    }
    ctx->pc = 0x188928u;
    // 0x188928: 0x8ea2011c  lw          $v0, 0x11C($s5)
    ctx->pc = 0x188928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x18892c: 0x14430054  bne         $v0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x18892Cu;
    {
        const bool branch_taken_0x18892c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18892c) {
            ctx->pc = 0x188A80u;
            goto label_188a80;
        }
    }
    ctx->pc = 0x188934u;
label_188934:
    // 0x188934: 0x0  nop
    ctx->pc = 0x188934u;
    // NOP
    // 0x188938: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x188938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x18893c: 0xc7a100c8  lwc1        $f1, 0xC8($sp)
    ctx->pc = 0x18893cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188940: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x188940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x188944: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188948: 0x0  nop
    ctx->pc = 0x188948u;
    // NOP
    // 0x18894c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18894cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188950: 0x0  nop
    ctx->pc = 0x188950u;
    // NOP
    // 0x188954: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x188954u;
    {
        const bool branch_taken_0x188954 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x188954) {
            ctx->pc = 0x188980u;
            goto label_188980;
        }
    }
    ctx->pc = 0x18895Cu;
    // 0x18895c: 0xc7a100cc  lwc1        $f1, 0xCC($sp)
    ctx->pc = 0x18895cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188960: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x188960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x188964: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x188964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x188968: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18896c: 0x0  nop
    ctx->pc = 0x18896cu;
    // NOP
    // 0x188970: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x188970u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188974: 0x0  nop
    ctx->pc = 0x188974u;
    // NOP
    // 0x188978: 0x45010041  bc1t        . + 4 + (0x41 << 2)
    ctx->pc = 0x188978u;
    {
        const bool branch_taken_0x188978 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x188978) {
            ctx->pc = 0x188A80u;
            goto label_188a80;
        }
    }
    ctx->pc = 0x188980u;
label_188980:
    // 0x188980: 0xc062370  jal         func_188DC0
    ctx->pc = 0x188980u;
    SET_GPR_U32(ctx, 31, 0x188988u);
    ctx->pc = 0x188DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188DC0u, 0x188980u, 0x188988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188988u;
label_188988:
    // 0x188988: 0x2b31821  addu        $v1, $s5, $s3
    ctx->pc = 0x188988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x18898c: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x18898cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x188990: 0xc4610090  lwc1        $f1, 0x90($v1)
    ctx->pc = 0x188990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188994: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x188994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x188998: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18899c: 0x0  nop
    ctx->pc = 0x18899cu;
    // NOP
    // 0x1889a0: 0xe7a100d0  swc1        $f1, 0xD0($sp)
    ctx->pc = 0x1889a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1889a4: 0xc4610094  lwc1        $f1, 0x94($v1)
    ctx->pc = 0x1889a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1889a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1889a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1889ac: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1889acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1889b0: 0xc4600098  lwc1        $f0, 0x98($v1)
    ctx->pc = 0x1889b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1889b4: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1889b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1889b8: 0xc04e024  jal         func_138090
    ctx->pc = 0x1889B8u;
    SET_GPR_U32(ctx, 31, 0x1889C0u);
    ctx->pc = 0x1889BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1889B8u;
    // 0x1889bc: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138090u, 0x1889B8u, 0x1889C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1889C0u;
label_1889c0:
    // 0x1889c0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1889c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1889c4: 0x3c023ef0  lui         $v0, 0x3EF0
    ctx->pc = 0x1889c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16112 << 16));
    // 0x1889c8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1889c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1889cc: 0x3442a3d7  ori         $v0, $v0, 0xA3D7
    ctx->pc = 0x1889ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41943);
    // 0x1889d0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1889d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1889d4: 0x0  nop
    ctx->pc = 0x1889d4u;
    // NOP
    // 0x1889d8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1889d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1889dc: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1889dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1889e0: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1889e0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1889e4: 0x0  nop
    ctx->pc = 0x1889e4u;
    // NOP
    // 0x1889e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1889e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1889ec: 0x0  nop
    ctx->pc = 0x1889ecu;
    // NOP
    // 0x1889f0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1889f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1889f4: 0x0  nop
    ctx->pc = 0x1889f4u;
    // NOP
    // 0x1889f8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1889F8u;
    {
        const bool branch_taken_0x1889f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1889f8) {
            ctx->pc = 0x188A10u;
            goto label_188a10;
        }
    }
    ctx->pc = 0x188A00u;
    // 0x188a00: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x188a00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x188a04: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x188a04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x188a08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x188A08u;
    {
        const bool branch_taken_0x188a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A08u;
        // 0x188a0c: 0x3163c  dsll32      $v0, $v1, 24 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188a08) {
            ctx->pc = 0x188A2Cu;
            goto label_188a2c;
        }
    }
    ctx->pc = 0x188A10u;
label_188a10:
    // 0x188a10: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x188a10u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x188a14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x188a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x188a18: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x188a18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x188a1c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x188a1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x188a20: 0x0  nop
    ctx->pc = 0x188a20u;
    // NOP
    // 0x188a24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x188a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x188a28: 0x3163c  dsll32      $v0, $v1, 24
    ctx->pc = 0x188a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 24));
label_188a2c:
    // 0x188a2c: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x188a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x188a30: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x188a30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x188a34: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x188a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x188a38: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x188a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x188a3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x188a3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x188a40: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x188a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x188a44: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x188a44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x188a48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x188a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x188a4c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x188a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x188a50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x188a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x188a54: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x188a54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188a58: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x188a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x188a5c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x188a5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188a60: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x188a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x188a64: 0x244400f0  addiu       $a0, $v0, 0xF0
    ctx->pc = 0x188a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x188a68: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x188a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x188a6c: 0xc061fe0  jal         func_187F80
    ctx->pc = 0x188A6Cu;
    SET_GPR_U32(ctx, 31, 0x188A74u);
    ctx->pc = 0x188A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188A6Cu;
    // 0x188a70: 0x240a0080  addiu       $t2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187F80u, 0x188A6Cu, 0x188A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188A74u;
label_188a74:
    // 0x188a74: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x188a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x188a78: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x188a78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188a7c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x188a7cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_188a80:
    // 0x188a80: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x188a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x188a84: 0xc44100c0  lwc1        $f1, 0xC0($v0)
    ctx->pc = 0x188a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188a88: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x188a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x188a8c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x188a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x188a90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188a94: 0x0  nop
    ctx->pc = 0x188a94u;
    // NOP
    // 0x188a98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x188a98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188a9c: 0x0  nop
    ctx->pc = 0x188a9cu;
    // NOP
    // 0x188aa0: 0x45010029  bc1t        . + 4 + (0x29 << 2)
    ctx->pc = 0x188AA0u;
    {
        const bool branch_taken_0x188aa0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x188AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188AA0u;
        // 0x188aa4: 0x3c023f19  lui         $v0, 0x3F19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188aa0) {
            ctx->pc = 0x188B48u;
            goto label_188b48;
        }
    }
    ctx->pc = 0x188AA8u;
    // 0x188aa8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x188aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x188aac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188ab0: 0x0  nop
    ctx->pc = 0x188ab0u;
    // NOP
    // 0x188ab4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x188ab4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188ab8: 0x0  nop
    ctx->pc = 0x188ab8u;
    // NOP
    // 0x188abc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x188ABCu;
    {
        const bool branch_taken_0x188abc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x188abc) {
            ctx->pc = 0x188AD4u;
            goto label_188ad4;
        }
    }
    ctx->pc = 0x188AC4u;
    // 0x188ac4: 0x8ea21f90  lw          $v0, 0x1F90($s5)
    ctx->pc = 0x188ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8080)));
    // 0x188ac8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x188ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x188acc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x188ACCu;
    {
        const bool branch_taken_0x188acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x188acc) {
            ctx->pc = 0x188B48u;
            goto label_188b48;
        }
    }
    ctx->pc = 0x188AD4u;
label_188ad4:
    // 0x188ad4: 0x0  nop
    ctx->pc = 0x188ad4u;
    // NOP
    // 0x188ad8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x188AD8u;
    SET_GPR_U32(ctx, 31, 0x188AE0u);
    ctx->pc = 0x188ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188AD8u;
    // 0x188adc: 0x46010b02  mul.s       $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x188AD8u, 0x188AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AE0u;
label_188ae0:
    // 0x188ae0: 0x3c034004  lui         $v1, 0x4004
    ctx->pc = 0x188ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16388 << 16));
    // 0x188ae4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x188ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ae8: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x188AE8u;
    SET_GPR_U32(ctx, 31, 0x188AF0u);
    ctx->pc = 0x188AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188AE8u;
    // 0x188aec: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x188AE8u, 0x188AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AF0u;
label_188af0:
    // 0x188af0: 0x3c034004  lui         $v1, 0x4004
    ctx->pc = 0x188af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16388 << 16));
    // 0x188af4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x188af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188af8: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x188AF8u;
    SET_GPR_U32(ctx, 31, 0x188B00u);
    ctx->pc = 0x188AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188AF8u;
    // 0x188afc: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x188AF8u, 0x188B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B00u;
label_188b00:
    // 0x188b00: 0xc044498  jal         func_111260
    ctx->pc = 0x188B00u;
    SET_GPR_U32(ctx, 31, 0x188B08u);
    ctx->pc = 0x188B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188B00u;
    // 0x188b04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x188B00u, 0x188B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B08u;
label_188b08:
    // 0x188b08: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x188b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x188b0c: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x188b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x188b10: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x188b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x188b14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x188b14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x188b18: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x188b18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x188b1c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x188b1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188b20: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x188b20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x188b24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x188b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x188b28: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x188b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x188b2c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x188b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x188b30: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x188b30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x188b34: 0xc062384  jal         func_188E10
    ctx->pc = 0x188B34u;
    SET_GPR_U32(ctx, 31, 0x188B3Cu);
    ctx->pc = 0x188B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188B34u;
    // 0x188b38: 0x244400f0  addiu       $a0, $v0, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E10u, 0x188B34u, 0x188B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B3Cu;
label_188b3c:
    // 0x188b3c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x188b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x188b40: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x188b40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188b44: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x188b44u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_188b48:
    // 0x188b48: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x188b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x188b4c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x188b4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188b50: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x188b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x188b54: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x188b54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x188b58: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x188b58u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x188b5c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x188b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_188b60:
    // 0x188b60: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x188b60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x188b64: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x188b64u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x188b68: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x188b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x188b6c: 0x1440ff59  bnez        $v0, . + 4 + (-0xA7 << 2)
    ctx->pc = 0x188B6Cu;
    {
        const bool branch_taken_0x188b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B6Cu;
        // 0x188b70: 0x2b21021  addu        $v0, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b6c) {
            ctx->pc = 0x1888D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1888d4;
        }
    }
    ctx->pc = 0x188B74u;
label_188b74:
    // 0x188b74: 0x0  nop
    ctx->pc = 0x188b74u;
    // NOP
    // 0x188b78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x188b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188b7c: 0x26a40138  addiu       $a0, $s5, 0x138
    ctx->pc = 0x188b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 312));
    // 0x188b80: 0xc06201c  jal         func_188070
    ctx->pc = 0x188B80u;
    SET_GPR_U32(ctx, 31, 0x188B88u);
    ctx->pc = 0x188B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188B80u;
    // 0x188b84: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188070u, 0x188B80u, 0x188B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B88u;
label_188b88:
    // 0x188b88: 0x8ea51f80  lw          $a1, 0x1F80($s5)
    ctx->pc = 0x188b88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8064)));
    // 0x188b8c: 0xc06241c  jal         func_189070
    ctx->pc = 0x188B8Cu;
    SET_GPR_U32(ctx, 31, 0x188B94u);
    ctx->pc = 0x188B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188B8Cu;
    // 0x188b90: 0x8ea41f84  lw          $a0, 0x1F84($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8068)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189070u, 0x188B8Cu, 0x188B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B94u;
label_188b94:
    // 0x188b94: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x188B94u;
    {
        const bool branch_taken_0x188b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B94u;
        // 0x188b98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b94) {
            ctx->pc = 0x188C90u;
            goto label_188c90;
        }
    }
    ctx->pc = 0x188B9Cu;
    // 0x188b9c: 0x17c00037  bnez        $fp, . + 4 + (0x37 << 2)
    ctx->pc = 0x188B9Cu;
    {
        const bool branch_taken_0x188b9c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x188b9c) {
            ctx->pc = 0x188C7Cu;
            goto label_188c7c;
        }
    }
    ctx->pc = 0x188BA4u;
    // 0x188ba4: 0x8ea50080  lw          $a1, 0x80($s5)
    ctx->pc = 0x188ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 128)));
    // 0x188ba8: 0x8fa600bc  lw          $a2, 0xBC($sp)
    ctx->pc = 0x188ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x188bac: 0xc067bc0  jal         func_19EF00
    ctx->pc = 0x188BACu;
    SET_GPR_U32(ctx, 31, 0x188BB4u);
    ctx->pc = 0x188BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188BACu;
    // 0x188bb0: 0x8fa400b8  lw          $a0, 0xB8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EF00u, 0x188BACu, 0x188BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BB4u;
label_188bb4:
    // 0x188bb4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x188bb4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x188bb8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x188bb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188bbc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x188bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188bc0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x188BC0u;
    {
        const bool branch_taken_0x188bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BC0u;
        // 0x188bc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188bc0) {
            ctx->pc = 0x188C64u;
            goto label_188c64;
        }
    }
    ctx->pc = 0x188BC8u;
label_188bc8:
    // 0x188bc8: 0x8c450110  lw          $a1, 0x110($v0)
    ctx->pc = 0x188bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x188bcc: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x188BCCu;
    {
        const bool branch_taken_0x188bcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x188bcc) {
            ctx->pc = 0x188C50u;
            goto label_188c50;
        }
    }
    ctx->pc = 0x188BD4u;
    // 0x188bd4: 0x8ea21f90  lw          $v0, 0x1F90($s5)
    ctx->pc = 0x188bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8080)));
    // 0x188bd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x188bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x188bdc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x188BDCu;
    {
        const bool branch_taken_0x188bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BDCu;
        // 0x188be0: 0x21d1821  addu        $v1, $s0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188bdc) {
            ctx->pc = 0x188C50u;
            goto label_188c50;
        }
    }
    ctx->pc = 0x188BE4u;
    // 0x188be4: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x188be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x188be8: 0xc46100c0  lwc1        $f1, 0xC0($v1)
    ctx->pc = 0x188be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x188bec: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x188becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x188bf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188bf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188bf4: 0x0  nop
    ctx->pc = 0x188bf4u;
    // NOP
    // 0x188bf8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x188bf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188bfc: 0x0  nop
    ctx->pc = 0x188bfcu;
    // NOP
    // 0x188c00: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x188C00u;
    {
        const bool branch_taken_0x188c00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x188c00) {
            ctx->pc = 0x188C50u;
            goto label_188c50;
        }
    }
    ctx->pc = 0x188C08u;
    // 0x188c08: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x188c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x188c0c: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x188c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x188c10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x188c10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x188c14: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x188c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x188c18: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x188c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x188c1c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x188c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188c20: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x188c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x188c24: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x188c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x188c28: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x188c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x188c2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188c2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188c30: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x188c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x188c34: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x188c34u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x188c38: 0x24640330  addiu       $a0, $v1, 0x330
    ctx->pc = 0x188c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 816));
    // 0x188c3c: 0xc067b3c  jal         func_19ECF0
    ctx->pc = 0x188C3Cu;
    SET_GPR_U32(ctx, 31, 0x188C44u);
    ctx->pc = 0x188C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C3Cu;
    // 0x188c40: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19ECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19ECF0u, 0x188C3Cu, 0x188C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C44u;
label_188c44:
    // 0x188c44: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x188c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x188c48: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x188c48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188c4c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x188c4cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_188c50:
    // 0x188c50: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x188c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x188c54: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x188c54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188c58: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x188c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x188c5c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x188c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x188c60: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x188c60u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_188c64:
    // 0x188c64: 0x0  nop
    ctx->pc = 0x188c64u;
    // NOP
    // 0x188c68: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x188c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x188c6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x188c6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x188c70: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x188c70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x188c74: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x188C74u;
    {
        const bool branch_taken_0x188c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C74u;
        // 0x188c78: 0x2b01021  addu        $v0, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c74) {
            ctx->pc = 0x188BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188bc8;
        }
    }
    ctx->pc = 0x188C7Cu;
label_188c7c:
    // 0x188c7c: 0x0  nop
    ctx->pc = 0x188c7cu;
    // NOP
    // 0x188c80: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x188c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188c84: 0x26a41050  addiu       $a0, $s5, 0x1050
    ctx->pc = 0x188c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4176));
    // 0x188c88: 0xc067ad4  jal         func_19EB50
    ctx->pc = 0x188C88u;
    SET_GPR_U32(ctx, 31, 0x188C90u);
    ctx->pc = 0x188C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C88u;
    // 0x188c8c: 0x27a50330  addiu       $a1, $sp, 0x330 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EB50u, 0x188C88u, 0x188C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C90u;
label_188c90:
    // 0x188c90: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x188c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x188c94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x188c94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188c98: 0x0  nop
    ctx->pc = 0x188c98u;
    // NOP
    // 0x188c9c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x188c9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188ca0: 0x0  nop
    ctx->pc = 0x188ca0u;
    // NOP
    // 0x188ca4: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x188CA4u;
    {
        const bool branch_taken_0x188ca4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x188ca4) {
            ctx->pc = 0x188CFCu;
            goto label_188cfc;
        }
    }
    ctx->pc = 0x188CACu;
    // 0x188cac: 0xc04e164  jal         func_138590
    ctx->pc = 0x188CACu;
    SET_GPR_U32(ctx, 31, 0x188CB4u);
    ctx->pc = 0x188CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188CACu;
    // 0x188cb0: 0x86a41f88  lh          $a0, 0x1F88($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138590u, 0x188CACu, 0x188CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CB4u;
label_188cb4:
    // 0x188cb4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x188cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x188cb8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188cbc: 0x0  nop
    ctx->pc = 0x188cbcu;
    // NOP
    // 0x188cc0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x188cc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188cc4: 0x0  nop
    ctx->pc = 0x188cc4u;
    // NOP
    // 0x188cc8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x188CC8u;
    {
        const bool branch_taken_0x188cc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x188cc8) {
            ctx->pc = 0x188CF8u;
            goto label_188cf8;
        }
    }
    ctx->pc = 0x188CD0u;
    // 0x188cd0: 0x92a21f8c  lbu         $v0, 0x1F8C($s5)
    ctx->pc = 0x188cd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8076)));
    // 0x188cd4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x188CD4u;
    {
        const bool branch_taken_0x188cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x188cd4) {
            ctx->pc = 0x188CFCu;
            goto label_188cfc;
        }
    }
    ctx->pc = 0x188CDCu;
    // 0x188cdc: 0x86a41f88  lh          $a0, 0x1F88($s5)
    ctx->pc = 0x188cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8072)));
    // 0x188ce0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x188ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x188ce4: 0xc062be0  jal         func_18AF80
    ctx->pc = 0x188CE4u;
    SET_GPR_U32(ctx, 31, 0x188CECu);
    ctx->pc = 0x188CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188CE4u;
    // 0x188ce8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF80u, 0x188CE4u, 0x188CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188CECu;
label_188cec:
    // 0x188cec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x188cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188cf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x188CF0u;
    {
        const bool branch_taken_0x188cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CF0u;
        // 0x188cf4: 0xa2a21f8c  sb          $v0, 0x1F8C($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 8076), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188cf0) {
            ctx->pc = 0x188CFCu;
            goto label_188cfc;
        }
    }
    ctx->pc = 0x188CF8u;
label_188cf8:
    // 0x188cf8: 0xa2a01f8c  sb          $zero, 0x1F8C($s5)
    ctx->pc = 0x188cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 8076), (uint8_t)GPR_U32(ctx, 0));
label_188cfc:
    // 0x188cfc: 0x8fa400bc  lw          $a0, 0xBC($sp)
    ctx->pc = 0x188cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x188d00: 0xc064474  jal         func_1911D0
    ctx->pc = 0x188D00u;
    SET_GPR_U32(ctx, 31, 0x188D08u);
    ctx->pc = 0x188D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D00u;
    // 0x188d04: 0x26a51f60  addiu       $a1, $s5, 0x1F60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 8032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1911D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1911D0u, 0x188D00u, 0x188D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D08u;
label_188d08:
    // 0x188d08: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x188d08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x188d0c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x188d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188d10: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x188D10u;
    SET_GPR_U32(ctx, 31, 0x188D18u);
    ctx->pc = 0x188D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D10u;
    // 0x188d14: 0x24848d60  addiu       $a0, $a0, -0x72A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x188D10u, 0x188D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D18u;
label_188d18:
    // 0x188d18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x188d18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_188d1c:
    // 0x188d1c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x188d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x188d20: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x188d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x188d24: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x188d24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x188d28: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x188d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x188d2c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x188d2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x188d30: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x188d30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x188d34: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x188d34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x188d38: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x188d38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x188d3c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x188d3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x188d40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x188d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188d44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x188d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188d48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x188d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x188D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D4Cu;
        // 0x188d50: 0x27bd0580  addiu       $sp, $sp, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188D54u;
    // 0x188d54: 0x0  nop
    ctx->pc = 0x188d54u;
    // NOP
    // 0x188d58: 0x0  nop
    ctx->pc = 0x188d58u;
    // NOP
    // 0x188d5c: 0x0  nop
    ctx->pc = 0x188d5cu;
    // NOP
    ctx->pc = 0x188d60u;
}
