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

// Function: sub_0023B330
// Address: 0x23b330 - 0x23b780
void sub_0023B330_0x23b330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B330_0x23b330");
#endif

    switch (ctx->pc) {
        case 0x23b378u: goto label_23b378;
        case 0x23b380u: goto label_23b380;
        case 0x23b404u: goto label_23b404;
        case 0x23b40cu: goto label_23b40c;
        case 0x23b440u: goto label_23b440;
        case 0x23b44cu: goto label_23b44c;
        case 0x23b4b0u: goto label_23b4b0;
        case 0x23b4bcu: goto label_23b4bc;
        case 0x23b4c4u: goto label_23b4c4;
        case 0x23b4ccu: goto label_23b4cc;
        case 0x23b540u: goto label_23b540;
        case 0x23b574u: goto label_23b574;
        case 0x23b57cu: goto label_23b57c;
        case 0x23b58cu: goto label_23b58c;
        case 0x23b5a4u: goto label_23b5a4;
        case 0x23b5b0u: goto label_23b5b0;
        case 0x23b5b8u: goto label_23b5b8;
        case 0x23b604u: goto label_23b604;
        case 0x23b61cu: goto label_23b61c;
        case 0x23b62cu: goto label_23b62c;
        case 0x23b640u: goto label_23b640;
        case 0x23b694u: goto label_23b694;
        case 0x23b6b4u: goto label_23b6b4;
        case 0x23b6c8u: goto label_23b6c8;
        default: break;
    }

    ctx->pc = 0x23b330u;

    // 0x23b330: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23b330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x23b334: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x23b334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x23b338: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x23b338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x23b33c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x23b33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x23b340: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23b340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23b344: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23b344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23b348: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23b348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23b34c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23b34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23b350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b354: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23b354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23b358: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x23b358u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b35c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b35cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b364: 0xa7829574  sh          $v0, -0x6A8C($gp)
    ctx->pc = 0x23b364u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940020), (uint16_t)GPR_U32(ctx, 2));
    // 0x23b368: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23b368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b36c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x23b36cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b370: 0xc0904f8  jal         func_2413E0
    ctx->pc = 0x23B370u;
    SET_GPR_U32(ctx, 31, 0x23B378u);
    ctx->pc = 0x2413E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2413E0u, 0x23B370u, 0x23B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B378u;
label_23b378:
    // 0x23b378: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x23B378u;
    {
        const bool branch_taken_0x23b378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b378) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B380u;
label_23b380:
    // 0x23b380: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x23b380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x23b384: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b384u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b388: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23B388u;
    {
        const bool branch_taken_0x23b388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b388) {
            ctx->pc = 0x23B39Cu;
            goto label_23b39c;
        }
    }
    ctx->pc = 0x23B390u;
    // 0x23b390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b394: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x23b394u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b398: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x23b398u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_23b39c:
    // 0x23b39c: 0x0  nop
    ctx->pc = 0x23b39cu;
    // NOP
    // 0x23b3a0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23b3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23b3a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b3a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b3a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23b3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23b3ac: 0x106200dd  beq         $v1, $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x23B3ACu;
    {
        const bool branch_taken_0x23b3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b3ac) {
            ctx->pc = 0x23B724u;
            goto label_23b724;
        }
    }
    ctx->pc = 0x23B3B4u;
    // 0x23b3b4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x23b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23b3b8: 0x106200b2  beq         $v1, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x23B3B8u;
    {
        const bool branch_taken_0x23b3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b3b8) {
            ctx->pc = 0x23B684u;
            goto label_23b684;
        }
    }
    ctx->pc = 0x23B3C0u;
    // 0x23b3c0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23b3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23b3c4: 0x10620085  beq         $v1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x23B3C4u;
    {
        const bool branch_taken_0x23b3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b3c4) {
            ctx->pc = 0x23B5DCu;
            goto label_23b5dc;
        }
    }
    ctx->pc = 0x23B3CCu;
    // 0x23b3cc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x23b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23b3d0: 0x10620070  beq         $v1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x23B3D0u;
    {
        const bool branch_taken_0x23b3d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b3d0) {
            ctx->pc = 0x23B594u;
            goto label_23b594;
        }
    }
    ctx->pc = 0x23B3D8u;
    // 0x23b3d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b3dc: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x23B3DCu;
    {
        const bool branch_taken_0x23b3dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b3dc) {
            ctx->pc = 0x23B4B0u;
            goto label_23b4b0;
        }
    }
    ctx->pc = 0x23B3E4u;
    // 0x23b3e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B3E4u;
    {
        const bool branch_taken_0x23b3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b3e4) {
            ctx->pc = 0x23B3F4u;
            goto label_23b3f4;
        }
    }
    ctx->pc = 0x23B3ECu;
    // 0x23b3ec: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x23B3ECu;
    {
        const bool branch_taken_0x23b3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b3ec) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B3F4u;
label_23b3f4:
    // 0x23b3f4: 0x0  nop
    ctx->pc = 0x23b3f4u;
    // NOP
    // 0x23b3f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23b3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b3fc: 0xc0869ec  jal         func_21A7B0
    ctx->pc = 0x23B3FCu;
    SET_GPR_U32(ctx, 31, 0x23B404u);
    ctx->pc = 0x21A7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A7B0u, 0x23B3FCu, 0x23B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B404u;
label_23b404:
    // 0x23b404: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x23B404u;
    SET_GPR_U32(ctx, 31, 0x23B40Cu);
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x23B404u, 0x23B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B40Cu;
label_23b40c:
    // 0x23b40c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23b40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23b410: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b414: 0xa42249b8  sh          $v0, 0x49B8($at)
    ctx->pc = 0x23b414u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B8u, _value); } while (0);
    // 0x23b418: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b41c: 0x8422ca80  lh          $v0, -0x3580($at)
    ctx->pc = 0x23b41cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA80u));
    // 0x23b420: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b424: 0xa422c9c0  sh          $v0, -0x3640($at)
    ctx->pc = 0x23b424u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28C9C0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C9C0u, _value); } while (0);
    // 0x23b428: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23b428u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23b42c: 0x2484ca50  addiu       $a0, $a0, -0x35B0
    ctx->pc = 0x23b42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953552));
    // 0x23b430: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x23b430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x23b434: 0x24a5c990  addiu       $a1, $a1, -0x3670
    ctx->pc = 0x23b434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953360));
    // 0x23b438: 0xc090490  jal         func_241240
    ctx->pc = 0x23B438u;
    SET_GPR_U32(ctx, 31, 0x23B440u);
    ctx->pc = 0x241240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241240u, 0x23B438u, 0x23B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B440u;
label_23b440:
    // 0x23b440: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23b440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b444: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23B444u;
    {
        const bool branch_taken_0x23b444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b444) {
            ctx->pc = 0x23B48Cu;
            goto label_23b48c;
        }
    }
    ctx->pc = 0x23B44Cu;
label_23b44c:
    // 0x23b44c: 0x0  nop
    ctx->pc = 0x23b44cu;
    // NOP
    // 0x23b450: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x23b450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x23b454: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x23b454u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23b458: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23b458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23b45c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23b45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23b460: 0x2442c990  addiu       $v0, $v0, -0x3670
    ctx->pc = 0x23b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953360));
    // 0x23b464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23b468: 0x84440046  lh          $a0, 0x46($v0)
    ctx->pc = 0x23b468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x23b46c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x23b46cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x23b470: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x23b470u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23b474: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23b474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23b478: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23b478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23b47c: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x23b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x23b480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23b484: 0xa4440046  sh          $a0, 0x46($v0)
    ctx->pc = 0x23b484u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 70), (uint16_t)GPR_U32(ctx, 4));
    // 0x23b488: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23b488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_23b48c:
    // 0x23b48c: 0x0  nop
    ctx->pc = 0x23b48cu;
    // NOP
    // 0x23b490: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x23b490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23b494: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x23B494u;
    {
        const bool branch_taken_0x23b494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b494) {
            ctx->pc = 0x23B44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b44c;
        }
    }
    ctx->pc = 0x23B49Cu;
    // 0x23b49c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b4a0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23b4a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b4a4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23b4a4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23b4a8: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x23B4A8u;
    {
        const bool branch_taken_0x23b4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b4a8) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B4B0u;
label_23b4b0:
    // 0x23b4b0: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x23b4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x23b4b4: 0xc0824e4  jal         func_209390
    ctx->pc = 0x23B4B4u;
    SET_GPR_U32(ctx, 31, 0x23B4BCu);
    ctx->pc = 0x209390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209390u, 0x23B4B4u, 0x23B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4BCu;
label_23b4bc:
    // 0x23b4bc: 0xc080cec  jal         func_2033B0
    ctx->pc = 0x23B4BCu;
    SET_GPR_U32(ctx, 31, 0x23B4C4u);
    ctx->pc = 0x2033B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033B0u, 0x23B4BCu, 0x23B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4C4u;
label_23b4c4:
    // 0x23b4c4: 0xc082934  jal         func_20A4D0
    ctx->pc = 0x23B4C4u;
    SET_GPR_U32(ctx, 31, 0x23B4CCu);
    ctx->pc = 0x20A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A4D0u, 0x23B4C4u, 0x23B4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B4CCu;
label_23b4cc:
    // 0x23b4cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b4d0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b4d4: 0xa422ca94  sh          $v0, -0x356C($at)
    ctx->pc = 0x23b4d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CA94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA94u, _value); } while (0);
    // 0x23b4d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b4dc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b4dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b4e0: 0xa422cab0  sh          $v0, -0x3550($at)
    ctx->pc = 0x23b4e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CAB0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CAB0u, _value); } while (0);
    // 0x23b4e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b4e8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b4e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b4ec: 0xa422cacc  sh          $v0, -0x3534($at)
    ctx->pc = 0x23b4ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CACCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CACCu, _value); } while (0);
    // 0x23b4f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b4f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b4f8: 0xa422cae8  sh          $v0, -0x3518($at)
    ctx->pc = 0x23b4f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CAE8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CAE8u, _value); } while (0);
    // 0x23b4fc: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23b4fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23b500: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23b500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b504: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b504u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b508: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23b508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23b50c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23B50Cu;
    {
        const bool branch_taken_0x23b50c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b50c) {
            ctx->pc = 0x23B554u;
            goto label_23b554;
        }
    }
    ctx->pc = 0x23B514u;
    // 0x23b514: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23b514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23b518: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23B518u;
    {
        const bool branch_taken_0x23b518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b518) {
            ctx->pc = 0x23B540u;
            goto label_23b540;
        }
    }
    ctx->pc = 0x23B520u;
    // 0x23b520: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23b520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b524: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x23B524u;
    {
        const bool branch_taken_0x23b524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b524) {
            ctx->pc = 0x23B52Cu;
            goto label_23b52c;
        }
    }
    ctx->pc = 0x23B52Cu;
label_23b52c:
    // 0x23b52c: 0x0  nop
    ctx->pc = 0x23b52cu;
    // NOP
    // 0x23b530: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b534: 0xa420ca80  sh          $zero, -0x3580($at)
    ctx->pc = 0x23b534u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA80u, _value); } while (0);
    // 0x23b538: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23B538u;
    {
        const bool branch_taken_0x23b538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b538) {
            ctx->pc = 0x23B564u;
            goto label_23b564;
        }
    }
    ctx->pc = 0x23B540u;
label_23b540:
    // 0x23b540: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b544: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b548: 0xa422ca80  sh          $v0, -0x3580($at)
    ctx->pc = 0x23b548u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CA80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA80u, _value); } while (0);
    // 0x23b54c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23B54Cu;
    {
        const bool branch_taken_0x23b54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b54c) {
            ctx->pc = 0x23B564u;
            goto label_23b564;
        }
    }
    ctx->pc = 0x23B554u;
label_23b554:
    // 0x23b554: 0x0  nop
    ctx->pc = 0x23b554u;
    // NOP
    // 0x23b558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b55c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b55cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b560: 0xa422ca80  sh          $v0, -0x3580($at)
    ctx->pc = 0x23b560u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CA80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA80u, _value); } while (0);
label_23b564:
    // 0x23b564: 0x0  nop
    ctx->pc = 0x23b564u;
    // NOP
    // 0x23b568: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x23b568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x23b56c: 0xc0824e8  jal         func_2093A0
    ctx->pc = 0x23B56Cu;
    SET_GPR_U32(ctx, 31, 0x23B574u);
    ctx->pc = 0x2093A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2093A0u, 0x23B56Cu, 0x23B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B574u;
label_23b574:
    // 0x23b574: 0xc08f028  jal         func_23C0A0
    ctx->pc = 0x23B574u;
    SET_GPR_U32(ctx, 31, 0x23B57Cu);
    ctx->pc = 0x23C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C0A0u, 0x23B574u, 0x23B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B57Cu;
label_23b57c:
    // 0x23b57c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23b57cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b580: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23b580u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23b584: 0xc082528  jal         func_2094A0
    ctx->pc = 0x23B584u;
    SET_GPR_U32(ctx, 31, 0x23B58Cu);
    ctx->pc = 0x2094A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094A0u, 0x23B584u, 0x23B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B58Cu;
label_23b58c:
    // 0x23b58c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x23B58Cu;
    {
        const bool branch_taken_0x23b58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b58c) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B594u;
label_23b594:
    // 0x23b594: 0x0  nop
    ctx->pc = 0x23b594u;
    // NOP
    // 0x23b598: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x23b598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x23b59c: 0xc0824e4  jal         func_209390
    ctx->pc = 0x23B59Cu;
    SET_GPR_U32(ctx, 31, 0x23B5A4u);
    ctx->pc = 0x209390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209390u, 0x23B59Cu, 0x23B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B5A4u;
label_23b5a4:
    // 0x23b5a4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x23b5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x23b5a8: 0xc0824e4  jal         func_209390
    ctx->pc = 0x23B5A8u;
    SET_GPR_U32(ctx, 31, 0x23B5B0u);
    ctx->pc = 0x209390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209390u, 0x23B5A8u, 0x23B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B5B0u;
label_23b5b0:
    // 0x23b5b0: 0xc08ecc0  jal         func_23B300
    ctx->pc = 0x23B5B0u;
    SET_GPR_U32(ctx, 31, 0x23B5B8u);
    ctx->pc = 0x23B300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B300u, 0x23B5B0u, 0x23B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B5B8u;
label_23b5b8:
    // 0x23b5b8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b5b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b5bc: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x23b5bcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23b5c0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b5c4: 0xa422ca52  sh          $v0, -0x35AE($at)
    ctx->pc = 0x23b5c4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CA52u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA52u, _value); } while (0);
    // 0x23b5c8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23b5cc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23b5ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b5d0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23b5d0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23b5d4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x23B5D4u;
    {
        const bool branch_taken_0x23b5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b5d4) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B5DCu;
label_23b5dc:
    // 0x23b5dc: 0x0  nop
    ctx->pc = 0x23b5dcu;
    // NOP
    // 0x23b5e0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b5e4: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x23b5e4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23b5e8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23b5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b5ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b5ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b5f0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23b5f4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23B5F4u;
    {
        const bool branch_taken_0x23b5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b5f4) {
            ctx->pc = 0x23B60Cu;
            goto label_23b60c;
        }
    }
    ctx->pc = 0x23B5FCu;
    // 0x23b5fc: 0xc0905cc  jal         func_241730
    ctx->pc = 0x23B5FCu;
    SET_GPR_U32(ctx, 31, 0x23B604u);
    ctx->pc = 0x241730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241730u, 0x23B5FCu, 0x23B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B604u;
label_23b604:
    // 0x23b604: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23b604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23b608: 0xa422ca52  sh          $v0, -0x35AE($at)
    ctx->pc = 0x23b608u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28CA52u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA52u, _value); } while (0);
label_23b60c:
    // 0x23b60c: 0x0  nop
    ctx->pc = 0x23b60cu;
    // NOP
    // 0x23b610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23b610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b614: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x23B614u;
    SET_GPR_U32(ctx, 31, 0x23B61Cu);
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x23B614u, 0x23B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B61Cu;
label_23b61c:
    // 0x23b61c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23b61cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b620: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23b620u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23b624: 0xc0895b0  jal         func_2256C0
    ctx->pc = 0x23B624u;
    SET_GPR_U32(ctx, 31, 0x23B62Cu);
    ctx->pc = 0x2256C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2256C0u, 0x23B624u, 0x23B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B62Cu;
label_23b62c:
    // 0x23b62c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x23b62cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b630: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x23b630u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x23b634: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23b634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b638: 0xc0873c8  jal         func_21CF20
    ctx->pc = 0x23B638u;
    SET_GPR_U32(ctx, 31, 0x23B640u);
    ctx->pc = 0x21CF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CF20u, 0x23B638u, 0x23B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B640u;
label_23b640:
    // 0x23b640: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23b640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23b644: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b644u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b648: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23B648u;
    {
        const bool branch_taken_0x23b648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b648) {
            ctx->pc = 0x23B664u;
            goto label_23b664;
        }
    }
    ctx->pc = 0x23B650u;
    // 0x23b650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b654: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x23B654u;
    {
        const bool branch_taken_0x23b654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23b654) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B65Cu;
    // 0x23b65c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x23B65Cu;
    {
        const bool branch_taken_0x23b65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b65c) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B664u;
label_23b664:
    // 0x23b664: 0x0  nop
    ctx->pc = 0x23b664u;
    // NOP
    // 0x23b668: 0x14b43c  dsll32      $s6, $s4, 16
    ctx->pc = 0x23b668u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) << (32 + 16));
    // 0x23b66c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x23b66cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x23b670: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x23b670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23b674: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23b674u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b678: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23b678u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23b67c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x23B67Cu;
    {
        const bool branch_taken_0x23b67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b67c) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B684u;
label_23b684:
    // 0x23b684: 0x0  nop
    ctx->pc = 0x23b684u;
    // NOP
    // 0x23b688: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x23b688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b68c: 0xc0906c8  jal         func_241B20
    ctx->pc = 0x23B68Cu;
    SET_GPR_U32(ctx, 31, 0x23B694u);
    ctx->pc = 0x241B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241B20u, 0x23B68Cu, 0x23B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B694u;
label_23b694:
    // 0x23b694: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23b694u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b698: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23b698u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23b69c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x23b69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23b6a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b6a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b6a4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23B6A4u;
    {
        const bool branch_taken_0x23b6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b6a4) {
            ctx->pc = 0x23B6C8u;
            goto label_23b6c8;
        }
    }
    ctx->pc = 0x23B6ACu;
    // 0x23b6ac: 0xc086bec  jal         func_21AFB0
    ctx->pc = 0x23B6ACu;
    SET_GPR_U32(ctx, 31, 0x23B6B4u);
    ctx->pc = 0x21AFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AFB0u, 0x23B6ACu, 0x23B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B6B4u;
label_23b6b4:
    // 0x23b6b4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23b6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23b6b8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23b6b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b6bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23b6bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23b6c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23B6C0u;
    {
        const bool branch_taken_0x23b6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b6c0) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B6C8u;
label_23b6c8:
    // 0x23b6c8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23b6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23b6cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b6ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b6d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b6d4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23B6D4u;
    {
        const bool branch_taken_0x23b6d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b6d4) {
            ctx->pc = 0x23B6ECu;
            goto label_23b6ec;
        }
    }
    ctx->pc = 0x23B6DCu;
    // 0x23b6dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b6dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b6e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23b6e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b6e4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23B6E4u;
    {
        const bool branch_taken_0x23b6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b6e4) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B6ECu;
label_23b6ec:
    // 0x23b6ec: 0x0  nop
    ctx->pc = 0x23b6ecu;
    // NOP
    // 0x23b6f0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23b6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23b6f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23b6f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23b6f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b6fc: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23B6FCu;
    {
        const bool branch_taken_0x23b6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23b6fc) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B704u;
    // 0x23b704: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23b704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23b708: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23b708u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b70c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23b70cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23b710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b714: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x23b714u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b718: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x23b718u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x23b71c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23B71Cu;
    {
        const bool branch_taken_0x23b71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b71c) {
            ctx->pc = 0x23B734u;
            goto label_23b734;
        }
    }
    ctx->pc = 0x23B724u;
label_23b724:
    // 0x23b724: 0x0  nop
    ctx->pc = 0x23b724u;
    // NOP
    // 0x23b728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b72c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x23b72cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23b730: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x23b730u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_23b734:
    // 0x23b734: 0x0  nop
    ctx->pc = 0x23b734u;
    // NOP
    // 0x23b738: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x23b738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x23b73c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23b73cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23b740: 0x1040ff0f  beqz        $v0, . + 4 + (-0xF1 << 2)
    ctx->pc = 0x23B740u;
    {
        const bool branch_taken_0x23b740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b740) {
            ctx->pc = 0x23B380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b380;
        }
    }
    ctx->pc = 0x23B748u;
    // 0x23b748: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x23b748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b74c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x23b74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23b750: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x23b750u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23b754: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23b754u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23b758: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23b758u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23b75c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23b75cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23b760: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23b760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23b764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23b764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23b768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23b768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23b76c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23b76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b770: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x23b770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x23b774: 0x3e00008  jr          $ra
    ctx->pc = 0x23B774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B77Cu;
    // 0x23b77c: 0x0  nop
    ctx->pc = 0x23b77cu;
    // NOP
    ctx->pc = 0x23b780u;
}
