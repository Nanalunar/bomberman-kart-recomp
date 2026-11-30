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

// Function: sub_001DC3E0
// Address: 0x1dc3e0 - 0x1dc660
void sub_001DC3E0_0x1dc3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC3E0_0x1dc3e0");
#endif

    switch (ctx->pc) {
        case 0x1dc404u: goto label_1dc404;
        case 0x1dc424u: goto label_1dc424;
        case 0x1dc448u: goto label_1dc448;
        case 0x1dc458u: goto label_1dc458;
        case 0x1dc47cu: goto label_1dc47c;
        case 0x1dc490u: goto label_1dc490;
        case 0x1dc4c0u: goto label_1dc4c0;
        case 0x1dc4dcu: goto label_1dc4dc;
        case 0x1dc4e8u: goto label_1dc4e8;
        case 0x1dc4f4u: goto label_1dc4f4;
        case 0x1dc504u: goto label_1dc504;
        case 0x1dc514u: goto label_1dc514;
        case 0x1dc530u: goto label_1dc530;
        case 0x1dc54cu: goto label_1dc54c;
        case 0x1dc564u: goto label_1dc564;
        case 0x1dc574u: goto label_1dc574;
        case 0x1dc588u: goto label_1dc588;
        case 0x1dc598u: goto label_1dc598;
        case 0x1dc5c0u: goto label_1dc5c0;
        case 0x1dc5d0u: goto label_1dc5d0;
        case 0x1dc5d8u: goto label_1dc5d8;
        case 0x1dc5fcu: goto label_1dc5fc;
        case 0x1dc60cu: goto label_1dc60c;
        case 0x1dc62cu: goto label_1dc62c;
        case 0x1dc640u: goto label_1dc640;
        default: break;
    }

    ctx->pc = 0x1dc3e0u;

    // 0x1dc3e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1dc3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1dc3e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dc3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dc3e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dc3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dc3ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc3f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc3f4: 0x8cb002f4  lw          $s0, 0x2F4($a1)
    ctx->pc = 0x1dc3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1dc3f8: 0x8cb102f0  lw          $s1, 0x2F0($a1)
    ctx->pc = 0x1dc3f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1dc3fc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DC3FCu;
    SET_GPR_U32(ctx, 31, 0x1DC404u);
    ctx->pc = 0x1DC400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC3FCu;
    // 0x1dc400: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DC3FCu, 0x1DC404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC404u;
label_1dc404:
    // 0x1dc404: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1dc404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1dc408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1dc408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc40c: 0x2447002f  addiu       $a3, $v0, 0x2F
    ctx->pc = 0x1dc40cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1dc410: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1dc410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1dc414: 0x26460290  addiu       $a2, $s2, 0x290
    ctx->pc = 0x1dc414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
    // 0x1dc418: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dc418u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc41c: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DC41Cu;
    SET_GPR_U32(ctx, 31, 0x1DC424u);
    ctx->pc = 0x1DC420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC41Cu;
    // 0x1dc420: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DC41Cu, 0x1DC424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC424u;
label_1dc424:
    // 0x1dc424: 0x8e4202e8  lw          $v0, 0x2E8($s2)
    ctx->pc = 0x1dc424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 744)));
    // 0x1dc428: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dc428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dc42c: 0xae4202e8  sw          $v0, 0x2E8($s2)
    ctx->pc = 0x1dc42cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 744), GPR_U32(ctx, 2));
    // 0x1dc430: 0x8e4202e8  lw          $v0, 0x2E8($s2)
    ctx->pc = 0x1dc430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 744)));
    // 0x1dc434: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x1dc434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1dc438: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC438u;
    {
        const bool branch_taken_0x1dc438 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc438) {
            ctx->pc = 0x1DC448u;
            goto label_1dc448;
        }
    }
    ctx->pc = 0x1DC440u;
    // 0x1dc440: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1DC440u;
    SET_GPR_U32(ctx, 31, 0x1DC448u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1DC440u, 0x1DC448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC448u;
label_1dc448:
    // 0x1dc448: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc44c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1dc44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc450: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DC450u;
    SET_GPR_U32(ctx, 31, 0x1DC458u);
    ctx->pc = 0x1DC454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC450u;
    // 0x1dc454: 0x2484bfe0  addiu       $a0, $a0, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DC450u, 0x1DC458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC458u;
label_1dc458:
    // 0x1dc458: 0xc6400288  lwc1        $f0, 0x288($s2)
    ctx->pc = 0x1dc458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc45c: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1dc45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1dc460: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x1dc460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1dc464: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1dc464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1dc468: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1dc468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc46c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1dc46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1dc470: 0x7a420290  lq          $v0, 0x290($s2)
    ctx->pc = 0x1dc470u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 656)));
    // 0x1dc474: 0xc04da20  jal         func_136880
    ctx->pc = 0x1DC474u;
    SET_GPR_U32(ctx, 31, 0x1DC47Cu);
    ctx->pc = 0x1DC478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC474u;
    // 0x1dc478: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1DC474u, 0x1DC47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC47Cu;
label_1dc47c:
    // 0x1dc47c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DC47Cu;
    {
        const bool branch_taken_0x1dc47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC47Cu;
        // 0x1dc480: 0x26440290  addiu       $a0, $s2, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc47c) {
            ctx->pc = 0x1DC4F8u;
            goto label_1dc4f8;
        }
    }
    ctx->pc = 0x1DC484u;
    // 0x1dc484: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x1dc484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1dc488: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1DC488u;
    SET_GPR_U32(ctx, 31, 0x1DC490u);
    ctx->pc = 0x1DC48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC488u;
    // 0x1dc48c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1DC488u, 0x1DC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC490u;
label_1dc490:
    // 0x1dc490: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DC490u;
    {
        const bool branch_taken_0x1dc490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc490) {
            ctx->pc = 0x1DC4F4u;
            goto label_1dc4f4;
        }
    }
    ctx->pc = 0x1DC498u;
    // 0x1dc498: 0x87a300ec  lh          $v1, 0xEC($sp)
    ctx->pc = 0x1dc498u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1dc49c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dc49cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc4a0: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x1dc4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x1dc4a4: 0x264402b0  addiu       $a0, $s2, 0x2B0
    ctx->pc = 0x1dc4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1dc4a8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1dc4a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dc4ac: 0x0  nop
    ctx->pc = 0x1dc4acu;
    // NOP
    // 0x1dc4b0: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1dc4b0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1dc4b4: 0xa64302e6  sh          $v1, 0x2E6($s2)
    ctx->pc = 0x1dc4b4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 742), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dc4b8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC4B8u;
    SET_GPR_U32(ctx, 31, 0x1DC4C0u);
    ctx->pc = 0x1DC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4B8u;
    // 0x1dc4bc: 0xae4002e8  sw          $zero, 0x2E8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 744), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC4B8u, 0x1DC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4C0u;
label_1dc4c0:
    // 0x1dc4c0: 0x3c023df5  lui         $v0, 0x3DF5
    ctx->pc = 0x1dc4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15861 << 16));
    // 0x1dc4c4: 0x264402c0  addiu       $a0, $s2, 0x2C0
    ctx->pc = 0x1dc4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 704));
    // 0x1dc4c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dc4c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc4cc: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1dc4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1dc4d0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1dc4d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dc4d4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC4D4u;
    SET_GPR_U32(ctx, 31, 0x1DC4DCu);
    ctx->pc = 0x1DC4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4D4u;
    // 0x1dc4d8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC4D4u, 0x1DC4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4DCu;
label_1dc4dc:
    // 0x1dc4dc: 0x26440124  addiu       $a0, $s2, 0x124
    ctx->pc = 0x1dc4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
    // 0x1dc4e0: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1DC4E0u;
    SET_GPR_U32(ctx, 31, 0x1DC4E8u);
    ctx->pc = 0x1DC4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4E0u;
    // 0x1dc4e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1DC4E0u, 0x1DC4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4E8u;
label_1dc4e8:
    // 0x1dc4e8: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc4ec: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1DC4ECu;
    SET_GPR_U32(ctx, 31, 0x1DC4F4u);
    ctx->pc = 0x1DC4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4ECu;
    // 0x1dc4f0: 0x2484c660  addiu       $a0, $a0, -0x39A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1DC4ECu, 0x1DC4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4F4u;
label_1dc4f4:
    // 0x1dc4f4: 0x26440290  addiu       $a0, $s2, 0x290
    ctx->pc = 0x1dc4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
label_1dc4f8:
    // 0x1dc4f8: 0x264502b0  addiu       $a1, $s2, 0x2B0
    ctx->pc = 0x1dc4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1dc4fc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DC4FCu;
    SET_GPR_U32(ctx, 31, 0x1DC504u);
    ctx->pc = 0x1DC500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4FCu;
    // 0x1dc500: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DC4FCu, 0x1DC504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC504u;
label_1dc504:
    // 0x1dc504: 0x8e4402e0  lw          $a0, 0x2E0($s2)
    ctx->pc = 0x1dc504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 736)));
    // 0x1dc508: 0x8e45028c  lw          $a1, 0x28C($s2)
    ctx->pc = 0x1dc508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 652)));
    // 0x1dc50c: 0xc04a444  jal         func_129110
    ctx->pc = 0x1DC50Cu;
    SET_GPR_U32(ctx, 31, 0x1DC514u);
    ctx->pc = 0x1DC510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC50Cu;
    // 0x1dc510: 0x26460290  addiu       $a2, $s2, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1DC50Cu, 0x1DC514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC514u;
label_1dc514:
    // 0x1dc514: 0xae42028c  sw          $v0, 0x28C($s2)
    ctx->pc = 0x1dc514u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 652), GPR_U32(ctx, 2));
    // 0x1dc518: 0x26460290  addiu       $a2, $s2, 0x290
    ctx->pc = 0x1dc518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
    // 0x1dc51c: 0x8e45028c  lw          $a1, 0x28C($s2)
    ctx->pc = 0x1dc51cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 652)));
    // 0x1dc520: 0xc64c0288  lwc1        $f12, 0x288($s2)
    ctx->pc = 0x1dc520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1dc524: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1dc524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dc528: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1DC528u;
    SET_GPR_U32(ctx, 31, 0x1DC530u);
    ctx->pc = 0x1DC52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC528u;
    // 0x1dc52c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1DC528u, 0x1DC530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC530u;
label_1dc530:
    // 0x1dc530: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1dc530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1dc534: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1dc534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1dc538: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DC538u;
    {
        const bool branch_taken_0x1dc538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC538u;
        // 0x1dc53c: 0x26440290  addiu       $a0, $s2, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc538) {
            ctx->pc = 0x1DC588u;
            goto label_1dc588;
        }
    }
    ctx->pc = 0x1DC540u;
    // 0x1dc540: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1dc540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dc544: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DC544u;
    SET_GPR_U32(ctx, 31, 0x1DC54Cu);
    ctx->pc = 0x1DC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC544u;
    // 0x1dc548: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DC544u, 0x1DC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC54Cu;
label_1dc54c:
    // 0x1dc54c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1dc54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1dc550: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1dc550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dc554: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1dc554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1dc558: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dc558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc55c: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1DC55Cu;
    SET_GPR_U32(ctx, 31, 0x1DC564u);
    ctx->pc = 0x1DC560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC55Cu;
    // 0x1dc560: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1DC55Cu, 0x1DC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC564u;
label_1dc564:
    // 0x1dc564: 0x264402b0  addiu       $a0, $s2, 0x2B0
    ctx->pc = 0x1dc564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1dc568: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1dc568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dc56c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1DC56Cu;
    SET_GPR_U32(ctx, 31, 0x1DC574u);
    ctx->pc = 0x1DC570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC56Cu;
    // 0x1dc570: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1DC56Cu, 0x1DC574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC574u;
label_1dc574:
    // 0x1dc574: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1dc574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1dc578: 0x264402b0  addiu       $a0, $s2, 0x2B0
    ctx->pc = 0x1dc578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1dc57c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dc57cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc580: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DC580u;
    SET_GPR_U32(ctx, 31, 0x1DC588u);
    ctx->pc = 0x1DC584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC580u;
    // 0x1dc584: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DC580u, 0x1DC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC588u;
label_1dc588:
    // 0x1dc588: 0x8e44028c  lw          $a0, 0x28C($s2)
    ctx->pc = 0x1dc588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 652)));
    // 0x1dc58c: 0x26450290  addiu       $a1, $s2, 0x290
    ctx->pc = 0x1dc58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
    // 0x1dc590: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1DC590u;
    SET_GPR_U32(ctx, 31, 0x1DC598u);
    ctx->pc = 0x1DC594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC590u;
    // 0x1dc594: 0x27a600e8  addiu       $a2, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1DC590u, 0x1DC598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC598u;
label_1dc598:
    // 0x1dc598: 0xc6410288  lwc1        $f1, 0x288($s2)
    ctx->pc = 0x1dc598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dc59c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dc59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dc5a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dc5a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc5a4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1dc5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1dc5a8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1dc5a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dc5ac: 0x0  nop
    ctx->pc = 0x1dc5acu;
    // NOP
    // 0x1dc5b0: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1dc5b0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1dc5b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1dc5b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1dc5b8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC5B8u;
    SET_GPR_U32(ctx, 31, 0x1DC5C0u);
    ctx->pc = 0x1DC5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC5B8u;
    // 0x1dc5bc: 0xe6400294  swc1        $f0, 0x294($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 660), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC5B8u, 0x1DC5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5C0u;
label_1dc5c0:
    // 0x1dc5c0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1dc5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1dc5c4: 0x264502b0  addiu       $a1, $s2, 0x2B0
    ctx->pc = 0x1dc5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x1dc5c8: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1DC5C8u;
    SET_GPR_U32(ctx, 31, 0x1DC5D0u);
    ctx->pc = 0x1DC5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC5C8u;
    // 0x1dc5cc: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1DC5C8u, 0x1DC5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5D0u;
label_1dc5d0:
    // 0x1dc5d0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DC5D0u;
    SET_GPR_U32(ctx, 31, 0x1DC5D8u);
    ctx->pc = 0x1DC5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC5D0u;
    // 0x1dc5d4: 0x264402b0  addiu       $a0, $s2, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DC5D0u, 0x1DC5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5D8u;
label_1dc5d8:
    // 0x1dc5d8: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1dc5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1dc5dc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1dc5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dc5e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dc5e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dc5e4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1dc5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1dc5e8: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1dc5e8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1dc5ec: 0x0  nop
    ctx->pc = 0x1dc5ecu;
    // NOP
    // 0x1dc5f0: 0x0  nop
    ctx->pc = 0x1dc5f0u;
    // NOP
    // 0x1dc5f4: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1DC5F4u;
    SET_GPR_U32(ctx, 31, 0x1DC5FCu);
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1DC5F4u, 0x1DC5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5FCu;
label_1dc5fc:
    // 0x1dc5fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc600: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc604: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1DC604u;
    SET_GPR_U32(ctx, 31, 0x1DC60Cu);
    ctx->pc = 0x1DC608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC604u;
    // 0x1dc608: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1DC604u, 0x1DC60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC60Cu;
label_1dc60c:
    // 0x1dc60c: 0x7a420290  lq          $v0, 0x290($s2)
    ctx->pc = 0x1dc60cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 656)));
    // 0x1dc610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dc610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dc614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc618: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1dc618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc61c: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1dc61cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    // 0x1dc620: 0xc6400288  lwc1        $f0, 0x288($s2)
    ctx->pc = 0x1dc620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc624: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1DC624u;
    SET_GPR_U32(ctx, 31, 0x1DC62Cu);
    ctx->pc = 0x1DC628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC624u;
    // 0x1dc628: 0xe620003c  swc1        $f0, 0x3C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1DC624u, 0x1DC62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC62Cu;
label_1dc62c:
    // 0x1dc62c: 0xc6400288  lwc1        $f0, 0x288($s2)
    ctx->pc = 0x1dc62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc630: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dc630u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dc634: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1dc634u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1dc638: 0xc075334  jal         func_1D4CD0
    ctx->pc = 0x1DC638u;
    SET_GPR_U32(ctx, 31, 0x1DC640u);
    ctx->pc = 0x1DC63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC638u;
    // 0x1dc63c: 0x26440290  addiu       $a0, $s2, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CD0u, 0x1DC638u, 0x1DC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC640u;
label_1dc640:
    // 0x1dc640: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dc640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc644: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dc644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc648: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dc648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc64c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dc64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc650: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc654: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC654u;
        // 0x1dc658: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC65Cu;
    // 0x1dc65c: 0x0  nop
    ctx->pc = 0x1dc65cu;
    // NOP
    ctx->pc = 0x1dc660u;
}
