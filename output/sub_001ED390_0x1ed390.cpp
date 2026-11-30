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

// Function: sub_001ED390
// Address: 0x1ed390 - 0x1eda70
void sub_001ED390_0x1ed390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED390_0x1ed390");
#endif

    switch (ctx->pc) {
        case 0x1ed40cu: goto label_1ed40c;
        case 0x1ed414u: goto label_1ed414;
        case 0x1ed450u: goto label_1ed450;
        case 0x1ed458u: goto label_1ed458;
        case 0x1ed478u: goto label_1ed478;
        case 0x1ed480u: goto label_1ed480;
        case 0x1ed49cu: goto label_1ed49c;
        case 0x1ed4c4u: goto label_1ed4c4;
        case 0x1ed4ccu: goto label_1ed4cc;
        case 0x1ed4dcu: goto label_1ed4dc;
        case 0x1ed4f0u: goto label_1ed4f0;
        case 0x1ed58cu: goto label_1ed58c;
        case 0x1ed5a4u: goto label_1ed5a4;
        case 0x1ed5b0u: goto label_1ed5b0;
        case 0x1ed5bcu: goto label_1ed5bc;
        case 0x1ed5d8u: goto label_1ed5d8;
        case 0x1ed5f4u: goto label_1ed5f4;
        case 0x1ed628u: goto label_1ed628;
        case 0x1ed640u: goto label_1ed640;
        case 0x1ed650u: goto label_1ed650;
        case 0x1ed688u: goto label_1ed688;
        case 0x1ed6a0u: goto label_1ed6a0;
        case 0x1ed6ecu: goto label_1ed6ec;
        case 0x1ed704u: goto label_1ed704;
        case 0x1ed734u: goto label_1ed734;
        case 0x1ed7f0u: goto label_1ed7f0;
        case 0x1ed800u: goto label_1ed800;
        case 0x1ed818u: goto label_1ed818;
        case 0x1ed828u: goto label_1ed828;
        case 0x1ed840u: goto label_1ed840;
        case 0x1ed85cu: goto label_1ed85c;
        case 0x1ed86cu: goto label_1ed86c;
        case 0x1ed884u: goto label_1ed884;
        case 0x1ed8a0u: goto label_1ed8a0;
        case 0x1ed8b8u: goto label_1ed8b8;
        case 0x1ed8c8u: goto label_1ed8c8;
        case 0x1ed8ecu: goto label_1ed8ec;
        case 0x1ed900u: goto label_1ed900;
        case 0x1ed918u: goto label_1ed918;
        case 0x1ed920u: goto label_1ed920;
        case 0x1ed934u: goto label_1ed934;
        case 0x1ed93cu: goto label_1ed93c;
        case 0x1ed960u: goto label_1ed960;
        case 0x1ed974u: goto label_1ed974;
        case 0x1ed9b0u: goto label_1ed9b0;
        case 0x1ed9d4u: goto label_1ed9d4;
        case 0x1ed9e8u: goto label_1ed9e8;
        case 0x1ed9f0u: goto label_1ed9f0;
        case 0x1eda04u: goto label_1eda04;
        case 0x1eda34u: goto label_1eda34;
        default: break;
    }

    ctx->pc = 0x1ed390u;

    // 0x1ed390: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1ed390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1ed394: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x1ed394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x1ed398: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ed398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ed39c: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1ed39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1ed3a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ed3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ed3a4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ed3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ed3a8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ed3a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed3ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ed3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ed3b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ed3b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed3b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ed3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ed3b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ed3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ed3bc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ed3bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ed3c0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ed3c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ed3c4: 0x8ca3012c  lw          $v1, 0x12C($a1)
    ctx->pc = 0x1ed3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 300)));
    // 0x1ed3c8: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1ed3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ed3cc: 0x8cb102f0  lw          $s1, 0x2F0($a1)
    ctx->pc = 0x1ed3ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1ed3d0: 0x8cb202f4  lw          $s2, 0x2F4($a1)
    ctx->pc = 0x1ed3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1ed3d4: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x1ed3d4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x1ed3d8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x1ed3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1ed3dc: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x1ed3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1ed3e0: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1ed3e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ed3e4: 0x0  nop
    ctx->pc = 0x1ed3e4u;
    // NOP
    // 0x1ed3e8: 0x0  nop
    ctx->pc = 0x1ed3e8u;
    // NOP
    // 0x1ed3ec: 0x1010  mfhi        $v0
    ctx->pc = 0x1ed3ecu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ed3f0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x1ed3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1ed3f4: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1ed3f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1ed3f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed3fc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1ed3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ed400: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1ed400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ed404: 0xc045b16  jal         func_116C58
    ctx->pc = 0x1ED404u;
    SET_GPR_U32(ctx, 31, 0x1ED40Cu);
    ctx->pc = 0x1ED408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED404u;
    // 0x1ed408: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C58u, 0x1ED404u, 0x1ED40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED40Cu;
label_1ed40c:
    // 0x1ed40c: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1ED40Cu;
    SET_GPR_U32(ctx, 31, 0x1ED414u);
    ctx->pc = 0x1ED410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED40Cu;
    // 0x1ed410: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1ED40Cu, 0x1ED414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED414u;
label_1ed414:
    // 0x1ed414: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ed414u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ed418: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ed418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed41c: 0xc68002b8  lwc1        $f0, 0x2B8($s4)
    ctx->pc = 0x1ed41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed420: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x1ed420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ed424: 0x46801560  cvt.s.w     $f21, $f2
    ctx->pc = 0x1ed424u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x1ed428: 0x3c023980  lui         $v0, 0x3980
    ctx->pc = 0x1ed428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14720 << 16));
    // 0x1ed42c: 0x26860290  addiu       $a2, $s4, 0x290
    ctx->pc = 0x1ed42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    // 0x1ed430: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x1ed430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ed434: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ed434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed438: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1ed438u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ed43c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed43cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed440: 0x0  nop
    ctx->pc = 0x1ed440u;
    // NOP
    // 0x1ed444: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x1ed444u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x1ed448: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1ED448u;
    SET_GPR_U32(ctx, 31, 0x1ED450u);
    ctx->pc = 0x1ED44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED448u;
    // 0x1ed44c: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1ED448u, 0x1ED450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED450u;
label_1ed450:
    // 0x1ed450: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1ED450u;
    SET_GPR_U32(ctx, 31, 0x1ED458u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1ED450u, 0x1ED458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED458u;
label_1ed458:
    // 0x1ed458: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1ed458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ed45c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ed45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed460: 0x2447002f  addiu       $a3, $v0, 0x2F
    ctx->pc = 0x1ed460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1ed464: 0x24050077  addiu       $a1, $zero, 0x77
    ctx->pc = 0x1ed464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x1ed468: 0x26860290  addiu       $a2, $s4, 0x290
    ctx->pc = 0x1ed468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    // 0x1ed46c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ed46cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed470: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1ED470u;
    SET_GPR_U32(ctx, 31, 0x1ED478u);
    ctx->pc = 0x1ED474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED470u;
    // 0x1ed474: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1ED470u, 0x1ED478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED478u;
label_1ed478:
    // 0x1ed478: 0xc049240  jal         func_124900
    ctx->pc = 0x1ED478u;
    SET_GPR_U32(ctx, 31, 0x1ED480u);
    ctx->pc = 0x1ED47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED478u;
    // 0x1ed47c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1ED478u, 0x1ED480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED480u;
label_1ed480:
    // 0x1ed480: 0xae8202e0  sw          $v0, 0x2E0($s4)
    ctx->pc = 0x1ed480u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 736), GPR_U32(ctx, 2));
    // 0x1ed484: 0x26840124  addiu       $a0, $s4, 0x124
    ctx->pc = 0x1ed484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    // 0x1ed488: 0x8e8202e0  lw          $v0, 0x2E0($s4)
    ctx->pc = 0x1ed488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 736)));
    // 0x1ed48c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1ed48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1ed490: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1ed490u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ed494: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1ED494u;
    SET_GPR_U32(ctx, 31, 0x1ED49Cu);
    ctx->pc = 0x1ED498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED494u;
    // 0x1ed498: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1ED494u, 0x1ED49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED49Cu;
label_1ed49c:
    // 0x1ed49c: 0x8e83028c  lw          $v1, 0x28C($s4)
    ctx->pc = 0x1ed49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 652)));
    // 0x1ed4a0: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x1ed4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x1ed4a4: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x1ed4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ed4a8: 0x46082a  slt         $at, $v0, $a2
    ctx->pc = 0x1ed4a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1ed4ac: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED4ACu;
    {
        const bool branch_taken_0x1ed4ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed4ac) {
            ctx->pc = 0x1ED4B8u;
            goto label_1ed4b8;
        }
    }
    ctx->pc = 0x1ED4B4u;
    // 0x1ed4b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ed4b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ed4b8:
    // 0x1ed4b8: 0x8e8502e0  lw          $a1, 0x2E0($s4)
    ctx->pc = 0x1ed4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 736)));
    // 0x1ed4bc: 0xc04a608  jal         func_129820
    ctx->pc = 0x1ED4BCu;
    SET_GPR_U32(ctx, 31, 0x1ED4C4u);
    ctx->pc = 0x1ED4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4BCu;
    // 0x1ed4c0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1ED4BCu, 0x1ED4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4C4u;
label_1ed4c4:
    // 0x1ed4c4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1ED4C4u;
    {
        const bool branch_taken_0x1ed4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed4c4) {
            ctx->pc = 0x1ED50Cu;
            goto label_1ed50c;
        }
    }
    ctx->pc = 0x1ED4CCu;
label_1ed4cc:
    // 0x1ed4cc: 0x8e8402e0  lw          $a0, 0x2E0($s4)
    ctx->pc = 0x1ed4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 736)));
    // 0x1ed4d0: 0x8e85028c  lw          $a1, 0x28C($s4)
    ctx->pc = 0x1ed4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 652)));
    // 0x1ed4d4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1ED4D4u;
    SET_GPR_U32(ctx, 31, 0x1ED4DCu);
    ctx->pc = 0x1ED4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4D4u;
    // 0x1ed4d8: 0x26860290  addiu       $a2, $s4, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1ED4D4u, 0x1ED4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4DCu;
label_1ed4dc:
    // 0x1ed4dc: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1ed4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ed4e0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ed4e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1ed4e4: 0x8e8402e0  lw          $a0, 0x2E0($s4)
    ctx->pc = 0x1ed4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 736)));
    // 0x1ed4e8: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1ED4E8u;
    SET_GPR_U32(ctx, 31, 0x1ED4F0u);
    ctx->pc = 0x1ED4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4E8u;
    // 0x1ed4ec: 0x26660010  addiu       $a2, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1ED4E8u, 0x1ED4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4F0u;
label_1ed4f0:
    // 0x1ed4f0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1ed4f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed4f4: 0x0  nop
    ctx->pc = 0x1ed4f4u;
    // NOP
    // 0x1ed4f8: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x1ED4F8u;
    {
        const bool branch_taken_0x1ed4f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed4f8) {
            ctx->pc = 0x1ED538u;
            goto label_1ed538;
        }
    }
    ctx->pc = 0x1ED500u;
    // 0x1ed500: 0x868202e6  lh          $v0, 0x2E6($s4)
    ctx->pc = 0x1ed500u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    // 0x1ed504: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ed504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ed508: 0xa68202e6  sh          $v0, 0x2E6($s4)
    ctx->pc = 0x1ed508u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 742), (uint16_t)GPR_U32(ctx, 2));
label_1ed50c:
    // 0x1ed50c: 0x0  nop
    ctx->pc = 0x1ed50cu;
    // NOP
    // 0x1ed510: 0x868502e6  lh          $a1, 0x2E6($s4)
    ctx->pc = 0x1ed510u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    // 0x1ed514: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1ed514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ed518: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ed518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ed51c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1ed51cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ed520: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ed520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ed524: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1ed524u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1ed528: 0x649821  addu        $s3, $v1, $a0
    ctx->pc = 0x1ed528u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ed52c: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1ed52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1ed530: 0x1462ffe6  bne         $v1, $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1ED530u;
    {
        const bool branch_taken_0x1ed530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed530) {
            ctx->pc = 0x1ED4CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed4cc;
        }
    }
    ctx->pc = 0x1ED538u;
label_1ed538:
    // 0x1ed538: 0x868502e6  lh          $a1, 0x2E6($s4)
    ctx->pc = 0x1ed538u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    // 0x1ed53c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1ed53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ed540: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ed540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ed544: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1ed544u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ed548: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ed548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ed54c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1ed54cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1ed550: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1ed550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ed554: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1ed554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1ed558: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED558u;
    {
        const bool branch_taken_0x1ed558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed558) {
            ctx->pc = 0x1ED564u;
            goto label_1ed564;
        }
    }
    ctx->pc = 0x1ED560u;
    // 0x1ed560: 0xa68002e6  sh          $zero, 0x2E6($s4)
    ctx->pc = 0x1ed560u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 742), (uint16_t)GPR_U32(ctx, 0));
label_1ed564:
    // 0x1ed564: 0x868502e6  lh          $a1, 0x2E6($s4)
    ctx->pc = 0x1ed564u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 742)));
    // 0x1ed568: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1ed568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ed56c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ed56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ed570: 0x26860290  addiu       $a2, $s4, 0x290
    ctx->pc = 0x1ed570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    // 0x1ed574: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1ed574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ed578: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ed578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ed57c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ed57cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ed580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ed580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed584: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ED584u;
    SET_GPR_U32(ctx, 31, 0x1ED58Cu);
    ctx->pc = 0x1ED588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED584u;
    // 0x1ed588: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ED584u, 0x1ED58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED58Cu;
label_1ed58c:
    // 0x1ed58c: 0x7a220020  lq          $v0, 0x20($s1)
    ctx->pc = 0x1ed58cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ed590: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1ed590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ed594: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1ed594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ed598: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1ed598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ed59c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1ED59Cu;
    SET_GPR_U32(ctx, 31, 0x1ED5A4u);
    ctx->pc = 0x1ED5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED59Cu;
    // 0x1ed5a0: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1ED59Cu, 0x1ED5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5A4u;
label_1ed5a4:
    // 0x1ed5a4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ed5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ed5a8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1ED5A8u;
    SET_GPR_U32(ctx, 31, 0x1ED5B0u);
    ctx->pc = 0x1ED5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5A8u;
    // 0x1ed5ac: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1ED5A8u, 0x1ED5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5B0u;
label_1ed5b0:
    // 0x1ed5b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1ed5b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1ed5b4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ED5B4u;
    SET_GPR_U32(ctx, 31, 0x1ED5BCu);
    ctx->pc = 0x1ED5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5B4u;
    // 0x1ed5b8: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ED5B4u, 0x1ED5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5BCu;
label_1ed5bc:
    // 0x1ed5bc: 0x0  nop
    ctx->pc = 0x1ed5bcu;
    // NOP
    // 0x1ed5c0: 0x0  nop
    ctx->pc = 0x1ed5c0u;
    // NOP
    // 0x1ed5c4: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1ed5c4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1ed5c8: 0x0  nop
    ctx->pc = 0x1ed5c8u;
    // NOP
    // 0x1ed5cc: 0x0  nop
    ctx->pc = 0x1ed5ccu;
    // NOP
    // 0x1ed5d0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ED5D0u;
    SET_GPR_U32(ctx, 31, 0x1ED5D8u);
    ctx->pc = 0x1ED5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5D0u;
    // 0x1ed5d4: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ED5D0u, 0x1ED5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5D8u;
label_1ed5d8:
    // 0x1ed5d8: 0x0  nop
    ctx->pc = 0x1ed5d8u;
    // NOP
    // 0x1ed5dc: 0x0  nop
    ctx->pc = 0x1ed5dcu;
    // NOP
    // 0x1ed5e0: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1ed5e0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1ed5e4: 0x0  nop
    ctx->pc = 0x1ed5e4u;
    // NOP
    // 0x1ed5e8: 0x0  nop
    ctx->pc = 0x1ed5e8u;
    // NOP
    // 0x1ed5ec: 0xc045ab2  jal         func_116AC8
    ctx->pc = 0x1ED5ECu;
    SET_GPR_U32(ctx, 31, 0x1ED5F4u);
    ctx->pc = 0x1ED5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5ECu;
    // 0x1ed5f0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AC8u, 0x1ED5ECu, 0x1ED5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5F4u;
label_1ed5f4:
    // 0x1ed5f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed5f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed5f8: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1ed5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1ed5fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed5fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed600: 0x0  nop
    ctx->pc = 0x1ed600u;
    // NOP
    // 0x1ed604: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ed604u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ed608: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1ed608u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1ed60c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ed60cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed610: 0x0  nop
    ctx->pc = 0x1ed610u;
    // NOP
    // 0x1ed614: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x1ED614u;
    {
        const bool branch_taken_0x1ed614 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ED618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED614u;
        // 0x1ed618: 0x27a400f4  addiu       $a0, $sp, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed614) {
            ctx->pc = 0x1ED6A0u;
            goto label_1ed6a0;
        }
    }
    ctx->pc = 0x1ED61Cu;
    // 0x1ed61c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1ed61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ed620: 0xc046102  jal         func_118408
    ctx->pc = 0x1ED620u;
    SET_GPR_U32(ctx, 31, 0x1ED628u);
    ctx->pc = 0x1ED624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED620u;
    // 0x1ed624: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1ED620u, 0x1ED628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED628u;
label_1ed628:
    // 0x1ed628: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ed628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed62c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ed62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ed630: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ed630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ed634: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1ed634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ed638: 0xc046384  jal         func_118E10
    ctx->pc = 0x1ED638u;
    SET_GPR_U32(ctx, 31, 0x1ED640u);
    ctx->pc = 0x1ED63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED638u;
    // 0x1ed63c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1ED638u, 0x1ED640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED640u;
label_1ed640:
    // 0x1ed640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ed640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed644: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1ed644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1ed648: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1ED648u;
    SET_GPR_U32(ctx, 31, 0x1ED650u);
    ctx->pc = 0x1ED64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED648u;
    // 0x1ed64c: 0x27a600f0  addiu       $a2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1ED648u, 0x1ED650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED650u;
label_1ed650:
    // 0x1ed650: 0xc68102b4  lwc1        $f1, 0x2B4($s4)
    ctx->pc = 0x1ed650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed654: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ed654u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed658: 0x0  nop
    ctx->pc = 0x1ed658u;
    // NOP
    // 0x1ed65c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ed65cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed660: 0x0  nop
    ctx->pc = 0x1ed660u;
    // NOP
    // 0x1ed664: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED664u;
    {
        const bool branch_taken_0x1ed664 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ED668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED664u;
        // 0x1ed668: 0x3c023e23  lui         $v0, 0x3E23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed664) {
            ctx->pc = 0x1ED688u;
            goto label_1ed688;
        }
    }
    ctx->pc = 0x1ED66Cu;
    // 0x1ed66c: 0x3c023e23  lui         $v0, 0x3E23
    ctx->pc = 0x1ed66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
    // 0x1ed670: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed674: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed678: 0x0  nop
    ctx->pc = 0x1ed678u;
    // NOP
    // 0x1ed67c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed67cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed680: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1ED680u;
    {
        const bool branch_taken_0x1ed680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED680u;
        // 0x1ed684: 0xe68002b4  swc1        $f0, 0x2B4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed680) {
            ctx->pc = 0x1ED800u;
            goto label_1ed800;
        }
    }
    ctx->pc = 0x1ED688u;
label_1ed688:
    // 0x1ed688: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed68c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed68cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed690: 0x0  nop
    ctx->pc = 0x1ed690u;
    // NOP
    // 0x1ed694: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ed694u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ed698: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1ED698u;
    {
        const bool branch_taken_0x1ed698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED698u;
        // 0x1ed69c: 0xe68002b4  swc1        $f0, 0x2B4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed698) {
            ctx->pc = 0x1ED800u;
            goto label_1ed800;
        }
    }
    ctx->pc = 0x1ED6A0u;
label_1ed6a0:
    // 0x1ed6a0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1ed6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed6a4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1ed6a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ed6a8: 0x0  nop
    ctx->pc = 0x1ed6a8u;
    // NOP
    // 0x1ed6ac: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1ed6acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed6b0: 0x0  nop
    ctx->pc = 0x1ed6b0u;
    // NOP
    // 0x1ed6b4: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1ED6B4u;
    {
        const bool branch_taken_0x1ed6b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed6b4) {
            ctx->pc = 0x1ED704u;
            goto label_1ed704;
        }
    }
    ctx->pc = 0x1ED6BCu;
    // 0x1ed6bc: 0xc68102b4  lwc1        $f1, 0x2B4($s4)
    ctx->pc = 0x1ed6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed6c0: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x1ed6c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed6c4: 0x0  nop
    ctx->pc = 0x1ed6c4u;
    // NOP
    // 0x1ed6c8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED6C8u;
    {
        const bool branch_taken_0x1ed6c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ED6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6C8u;
        // 0x1ed6cc: 0x3c023e23  lui         $v0, 0x3E23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed6c8) {
            ctx->pc = 0x1ED6ECu;
            goto label_1ed6ec;
        }
    }
    ctx->pc = 0x1ED6D0u;
    // 0x1ed6d0: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x1ed6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x1ed6d4: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed6d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed6d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed6dc: 0x0  nop
    ctx->pc = 0x1ed6dcu;
    // NOP
    // 0x1ed6e0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ed6e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ed6e4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1ED6E4u;
    {
        const bool branch_taken_0x1ed6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6E4u;
        // 0x1ed6e8: 0xe68002b4  swc1        $f0, 0x2B4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed6e4) {
            ctx->pc = 0x1ED748u;
            goto label_1ed748;
        }
    }
    ctx->pc = 0x1ED6ECu;
label_1ed6ec:
    // 0x1ed6ec: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed6f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed6f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed6f4: 0x0  nop
    ctx->pc = 0x1ed6f4u;
    // NOP
    // 0x1ed6f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ed6f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ed6fc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1ED6FCu;
    {
        const bool branch_taken_0x1ed6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6FCu;
        // 0x1ed700: 0xe68002b4  swc1        $f0, 0x2B4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed6fc) {
            ctx->pc = 0x1ED748u;
            goto label_1ed748;
        }
    }
    ctx->pc = 0x1ED704u;
label_1ed704:
    // 0x1ed704: 0xc68102b4  lwc1        $f1, 0x2B4($s4)
    ctx->pc = 0x1ed704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed708: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1ed708u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed70c: 0x0  nop
    ctx->pc = 0x1ed70cu;
    // NOP
    // 0x1ed710: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED710u;
    {
        const bool branch_taken_0x1ed710 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ED714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED710u;
        // 0x1ed714: 0x3c023e23  lui         $v0, 0x3E23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15907 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed710) {
            ctx->pc = 0x1ED734u;
            goto label_1ed734;
        }
    }
    ctx->pc = 0x1ED718u;
    // 0x1ed718: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x1ed718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x1ed71c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed720: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed724: 0x0  nop
    ctx->pc = 0x1ed724u;
    // NOP
    // 0x1ed728: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed728u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed72c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED72Cu;
    {
        const bool branch_taken_0x1ed72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED72Cu;
        // 0x1ed730: 0xe68002b4  swc1        $f0, 0x2B4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed72c) {
            ctx->pc = 0x1ED748u;
            goto label_1ed748;
        }
    }
    ctx->pc = 0x1ED734u;
label_1ed734:
    // 0x1ed734: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ed734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ed738: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ed738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed73c: 0x0  nop
    ctx->pc = 0x1ed73cu;
    // NOP
    // 0x1ed740: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ed740u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ed744: 0xe68002b4  swc1        $f0, 0x2B4($s4)
    ctx->pc = 0x1ed744u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
label_1ed748:
    // 0x1ed748: 0xc68002b4  lwc1        $f0, 0x2B4($s4)
    ctx->pc = 0x1ed748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed74c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1ed74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1ed750: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed754: 0x0  nop
    ctx->pc = 0x1ed754u;
    // NOP
    // 0x1ed758: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ed758u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed75c: 0x0  nop
    ctx->pc = 0x1ed75cu;
    // NOP
    // 0x1ed760: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED760u;
    {
        const bool branch_taken_0x1ed760 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed760) {
            ctx->pc = 0x1ED76Cu;
            goto label_1ed76c;
        }
    }
    ctx->pc = 0x1ED768u;
    // 0x1ed768: 0xe68102b4  swc1        $f1, 0x2B4($s4)
    ctx->pc = 0x1ed768u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
label_1ed76c:
    // 0x1ed76c: 0xc68002b4  lwc1        $f0, 0x2B4($s4)
    ctx->pc = 0x1ed76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed770: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x1ed770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x1ed774: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed778: 0x0  nop
    ctx->pc = 0x1ed778u;
    // NOP
    // 0x1ed77c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ed77cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed780: 0x0  nop
    ctx->pc = 0x1ed780u;
    // NOP
    // 0x1ed784: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED784u;
    {
        const bool branch_taken_0x1ed784 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ED788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED784u;
        // 0x1ed788: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed784) {
            ctx->pc = 0x1ED790u;
            goto label_1ed790;
        }
    }
    ctx->pc = 0x1ED78Cu;
    // 0x1ed78c: 0xe68102b4  swc1        $f1, 0x2B4($s4)
    ctx->pc = 0x1ed78cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
label_1ed790:
    // 0x1ed790: 0x3c034200  lui         $v1, 0x4200
    ctx->pc = 0x1ed790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16896 << 16));
    // 0x1ed794: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed798: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ed798u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ed79c: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x1ed79cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1ed7a0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1ed7a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1ed7a4: 0xe68102b4  swc1        $f1, 0x2B4($s4)
    ctx->pc = 0x1ed7a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
    // 0x1ed7a8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1ed7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ed7ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ed7acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ed7b0: 0x0  nop
    ctx->pc = 0x1ed7b0u;
    // NOP
    // 0x1ed7b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ed7b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ed7b8: 0x0  nop
    ctx->pc = 0x1ed7b8u;
    // NOP
    // 0x1ed7bc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED7BCu;
    {
        const bool branch_taken_0x1ed7bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ed7bc) {
            ctx->pc = 0x1ED7D0u;
            goto label_1ed7d0;
        }
    }
    ctx->pc = 0x1ED7C4u;
    // 0x1ed7c4: 0xc68002b4  lwc1        $f0, 0x2B4($s4)
    ctx->pc = 0x1ed7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed7c8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ed7c8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ed7cc: 0xe68002b4  swc1        $f0, 0x2B4($s4)
    ctx->pc = 0x1ed7ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 692), bits); }
label_1ed7d0:
    // 0x1ed7d0: 0xc68002b4  lwc1        $f0, 0x2B4($s4)
    ctx->pc = 0x1ed7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed7d4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1ed7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ed7d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed7d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed7dc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ed7dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ed7e0: 0x0  nop
    ctx->pc = 0x1ed7e0u;
    // NOP
    // 0x1ed7e4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1ed7e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ed7e8: 0xc045d64  jal         func_117590
    ctx->pc = 0x1ED7E8u;
    SET_GPR_U32(ctx, 31, 0x1ED7F0u);
    ctx->pc = 0x1ED7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED7E8u;
    // 0x1ed7ec: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1ED7E8u, 0x1ED7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED7F0u;
label_1ed7f0:
    // 0x1ed7f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ed7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed7f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ed7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed7f8: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1ED7F8u;
    SET_GPR_U32(ctx, 31, 0x1ED800u);
    ctx->pc = 0x1ED7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED7F8u;
    // 0x1ed7fc: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1ED7F8u, 0x1ED800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED800u;
label_1ed800:
    // 0x1ed800: 0x7a220020  lq          $v0, 0x20($s1)
    ctx->pc = 0x1ed800u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ed804: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ed804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ed808: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1ed808u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1ed80c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ed80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed810: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ED810u;
    SET_GPR_U32(ctx, 31, 0x1ED818u);
    ctx->pc = 0x1ED814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED810u;
    // 0x1ed814: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ED810u, 0x1ED818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED818u;
label_1ed818:
    // 0x1ed818: 0x26840290  addiu       $a0, $s4, 0x290
    ctx->pc = 0x1ed818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    // 0x1ed81c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1ed81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ed820: 0xc04604a  jal         func_118128
    ctx->pc = 0x1ED820u;
    SET_GPR_U32(ctx, 31, 0x1ED828u);
    ctx->pc = 0x1ED824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED820u;
    // 0x1ed824: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1ED820u, 0x1ED828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED828u;
label_1ed828:
    // 0x1ed828: 0x8e85028c  lw          $a1, 0x28C($s4)
    ctx->pc = 0x1ed828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 652)));
    // 0x1ed82c: 0xc68c0288  lwc1        $f12, 0x288($s4)
    ctx->pc = 0x1ed82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ed830: 0x26860290  addiu       $a2, $s4, 0x290
    ctx->pc = 0x1ed830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    // 0x1ed834: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ed834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ed838: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1ED838u;
    SET_GPR_U32(ctx, 31, 0x1ED840u);
    ctx->pc = 0x1ED83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED838u;
    // 0x1ed83c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1ED838u, 0x1ED840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED840u;
label_1ed840:
    // 0x1ed840: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1ed840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1ed844: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x1ed844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1ed848: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED848u;
    {
        const bool branch_taken_0x1ed848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED848u;
        // 0x1ed84c: 0x26840290  addiu       $a0, $s4, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed848) {
            ctx->pc = 0x1ED85Cu;
            goto label_1ed85c;
        }
    }
    ctx->pc = 0x1ED850u;
    // 0x1ed850: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1ed850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ed854: 0xc04604a  jal         func_118128
    ctx->pc = 0x1ED854u;
    SET_GPR_U32(ctx, 31, 0x1ED85Cu);
    ctx->pc = 0x1ED858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED854u;
    // 0x1ed858: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1ED854u, 0x1ED85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED85Cu;
label_1ed85c:
    // 0x1ed85c: 0x8e8402e0  lw          $a0, 0x2E0($s4)
    ctx->pc = 0x1ed85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 736)));
    // 0x1ed860: 0x8e85028c  lw          $a1, 0x28C($s4)
    ctx->pc = 0x1ed860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 652)));
    // 0x1ed864: 0xc04a444  jal         func_129110
    ctx->pc = 0x1ED864u;
    SET_GPR_U32(ctx, 31, 0x1ED86Cu);
    ctx->pc = 0x1ED868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED864u;
    // 0x1ed868: 0x26860290  addiu       $a2, $s4, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1ED864u, 0x1ED86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED86Cu;
label_1ed86c:
    // 0x1ed86c: 0xae82028c  sw          $v0, 0x28C($s4)
    ctx->pc = 0x1ed86cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 652), GPR_U32(ctx, 2));
    // 0x1ed870: 0x26860290  addiu       $a2, $s4, 0x290
    ctx->pc = 0x1ed870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    // 0x1ed874: 0x8e8402e0  lw          $a0, 0x2E0($s4)
    ctx->pc = 0x1ed874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 736)));
    // 0x1ed878: 0x8e85028c  lw          $a1, 0x28C($s4)
    ctx->pc = 0x1ed878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 652)));
    // 0x1ed87c: 0xc04a510  jal         func_129440
    ctx->pc = 0x1ED87Cu;
    SET_GPR_U32(ctx, 31, 0x1ED884u);
    ctx->pc = 0x1ED880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED87Cu;
    // 0x1ed880: 0x27a70154  addiu       $a3, $sp, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1ED87Cu, 0x1ED884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED884u;
label_1ed884:
    // 0x1ed884: 0xe6800294  swc1        $f0, 0x294($s4)
    ctx->pc = 0x1ed884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 660), bits); }
    // 0x1ed888: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x1ed888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x1ed88c: 0x8e83028c  lw          $v1, 0x28C($s4)
    ctx->pc = 0x1ed88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 652)));
    // 0x1ed890: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ED890u;
    {
        const bool branch_taken_0x1ed890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed890) {
            ctx->pc = 0x1ED8B8u;
            goto label_1ed8b8;
        }
    }
    ctx->pc = 0x1ED898u;
    // 0x1ed898: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1ED898u;
    SET_GPR_U32(ctx, 31, 0x1ED8A0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1ED898u, 0x1ED8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8A0u;
label_1ed8a0:
    // 0x1ed8a0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ed8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ed8a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED8A4u;
    {
        const bool branch_taken_0x1ed8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ed8a4) {
            ctx->pc = 0x1ED8B8u;
            goto label_1ed8b8;
        }
    }
    ctx->pc = 0x1ED8ACu;
    // 0x1ed8ac: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ed8acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ed8b0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1ED8B0u;
    SET_GPR_U32(ctx, 31, 0x1ED8B8u);
    ctx->pc = 0x1ED8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8B0u;
    // 0x1ed8b4: 0x2484cca0  addiu       $a0, $a0, -0x3360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1ED8B0u, 0x1ED8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8B8u;
label_1ed8b8:
    // 0x1ed8b8: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ed8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ed8bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ed8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8c0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1ED8C0u;
    SET_GPR_U32(ctx, 31, 0x1ED8C8u);
    ctx->pc = 0x1ED8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8C0u;
    // 0x1ed8c4: 0x2484c450  addiu       $a0, $a0, -0x3BB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1ED8C0u, 0x1ED8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8C8u;
label_1ed8c8:
    // 0x1ed8c8: 0xc6800288  lwc1        $f0, 0x288($s4)
    ctx->pc = 0x1ed8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed8cc: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1ed8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1ed8d0: 0x27a40158  addiu       $a0, $sp, 0x158
    ctx->pc = 0x1ed8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1ed8d4: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1ed8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed8d8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1ed8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ed8dc: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x1ed8dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1ed8e0: 0x7a820290  lq          $v0, 0x290($s4)
    ctx->pc = 0x1ed8e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 656)));
    // 0x1ed8e4: 0xc04da20  jal         func_136880
    ctx->pc = 0x1ED8E4u;
    SET_GPR_U32(ctx, 31, 0x1ED8ECu);
    ctx->pc = 0x1ED8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8E4u;
    // 0x1ed8e8: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1ED8E4u, 0x1ED8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8ECu;
label_1ed8ec:
    // 0x1ed8ec: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1ED8ECu;
    {
        const bool branch_taken_0x1ed8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed8ec) {
            ctx->pc = 0x1ED984u;
            goto label_1ed984;
        }
    }
    ctx->pc = 0x1ED8F4u;
    // 0x1ed8f4: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x1ed8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1ed8f8: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1ED8F8u;
    SET_GPR_U32(ctx, 31, 0x1ED900u);
    ctx->pc = 0x1ED8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8F8u;
    // 0x1ed8fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1ED8F8u, 0x1ED900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED900u;
label_1ed900:
    // 0x1ed900: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ED900u;
    {
        const bool branch_taken_0x1ed900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed900) {
            ctx->pc = 0x1ED984u;
            goto label_1ed984;
        }
    }
    ctx->pc = 0x1ED908u;
    // 0x1ed908: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x1ed908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1ed90c: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1ed90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed910: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1ED910u;
    SET_GPR_U32(ctx, 31, 0x1ED918u);
    ctx->pc = 0x1ED914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED910u;
    // 0x1ed914: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1ED910u, 0x1ED918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED918u;
label_1ed918:
    // 0x1ed918: 0xc04e000  jal         func_138000
    ctx->pc = 0x1ED918u;
    SET_GPR_U32(ctx, 31, 0x1ED920u);
    ctx->pc = 0x1ED91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED918u;
    // 0x1ed91c: 0x8fa40158  lw          $a0, 0x158($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1ED918u, 0x1ED920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED920u;
label_1ed920:
    // 0x1ed920: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ed920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed924: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ed924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed928: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ed928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed92c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ED92Cu;
    SET_GPR_U32(ctx, 31, 0x1ED934u);
    ctx->pc = 0x1ED930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED92Cu;
    // 0x1ed930: 0x26860290  addiu       $a2, $s4, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ED92Cu, 0x1ED934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED934u;
label_1ed934:
    // 0x1ed934: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ED934u;
    SET_GPR_U32(ctx, 31, 0x1ED93Cu);
    ctx->pc = 0x1ED938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED934u;
    // 0x1ed938: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ED934u, 0x1ED93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED93Cu;
label_1ed93c:
    // 0x1ed93c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ed93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ed940: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ed940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed944: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ed944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ed948: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ed948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed94c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1ed94cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ed950: 0x0  nop
    ctx->pc = 0x1ed950u;
    // NOP
    // 0x1ed954: 0x0  nop
    ctx->pc = 0x1ed954u;
    // NOP
    // 0x1ed958: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ED958u;
    SET_GPR_U32(ctx, 31, 0x1ED960u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ED958u, 0x1ED960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED960u;
label_1ed960:
    // 0x1ed960: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ed960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ed964: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1ed964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed968: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ed968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ed96c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1ED96Cu;
    SET_GPR_U32(ctx, 31, 0x1ED974u);
    ctx->pc = 0x1ED970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED96Cu;
    // 0x1ed970: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1ED96Cu, 0x1ED974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED974u;
label_1ed974:
    // 0x1ed974: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x1ed974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x1ed978: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x1ed978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1ed97c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ed97cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ed980: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1ed980u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
label_1ed984:
    // 0x1ed984: 0x7a820290  lq          $v0, 0x290($s4)
    ctx->pc = 0x1ed984u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 656)));
    // 0x1ed988: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1ed988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ed98c: 0x27b10140  addiu       $s1, $sp, 0x140
    ctx->pc = 0x1ed98cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ed990: 0x27a4015c  addiu       $a0, $sp, 0x15C
    ctx->pc = 0x1ed990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1ed994: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1ed994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ed998: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ed998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed99c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ed99cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed9a0: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1ed9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1ed9a4: 0xc6800288  lwc1        $f0, 0x288($s4)
    ctx->pc = 0x1ed9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed9a8: 0xc04d844  jal         func_136110
    ctx->pc = 0x1ED9A8u;
    SET_GPR_U32(ctx, 31, 0x1ED9B0u);
    ctx->pc = 0x1ED9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED9A8u;
    // 0x1ed9ac: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x136110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136110u, 0x1ED9A8u, 0x1ED9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9B0u;
label_1ed9b0:
    // 0x1ed9b0: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1ed9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1ed9b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed9b8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ed9b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ed9bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed9c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ed9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed9c4: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1ed9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x1ed9c8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1ed9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed9cc: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1ED9CCu;
    SET_GPR_U32(ctx, 31, 0x1ED9D4u);
    ctx->pc = 0x1ED9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED9CCu;
    // 0x1ed9d0: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1ED9CCu, 0x1ED9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9D4u;
label_1ed9d4:
    // 0x1ed9d4: 0xc6800288  lwc1        $f0, 0x288($s4)
    ctx->pc = 0x1ed9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ed9d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ed9d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ed9dc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1ed9dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1ed9e0: 0xc075334  jal         func_1D4CD0
    ctx->pc = 0x1ED9E0u;
    SET_GPR_U32(ctx, 31, 0x1ED9E8u);
    ctx->pc = 0x1ED9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED9E0u;
    // 0x1ed9e4: 0x26840290  addiu       $a0, $s4, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CD0u, 0x1ED9E0u, 0x1ED9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9E8u;
label_1ed9e8:
    // 0x1ed9e8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1ED9E8u;
    SET_GPR_U32(ctx, 31, 0x1ED9F0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1ED9E8u, 0x1ED9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9F0u;
label_1ed9f0:
    // 0x1ed9f0: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x1ed9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1ed9f4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1ED9F4u;
    {
        const bool branch_taken_0x1ed9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed9f4) {
            ctx->pc = 0x1EDA3Cu;
            goto label_1eda3c;
        }
    }
    ctx->pc = 0x1ED9FCu;
    // 0x1ed9fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED9FCu;
    {
        const bool branch_taken_0x1ed9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED9FCu;
        // 0x1eda00: 0x8e83011c  lw          $v1, 0x11C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed9fc) {
            ctx->pc = 0x1EDA08u;
            goto label_1eda08;
        }
    }
    ctx->pc = 0x1EDA04u;
label_1eda04:
    // 0x1eda04: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1eda04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_1eda08:
    // 0x1eda08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1eda08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1eda0c: 0x0  nop
    ctx->pc = 0x1eda0cu;
    // NOP
    // 0x1eda10: 0x0  nop
    ctx->pc = 0x1eda10u;
    // NOP
    // 0x1eda14: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1EDA14u;
    {
        const bool branch_taken_0x1eda14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eda14) {
            ctx->pc = 0x1EDA04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eda04;
        }
    }
    ctx->pc = 0x1EDA1Cu;
    // 0x1eda1c: 0x3c07001e  lui         $a3, 0x1E
    ctx->pc = 0x1eda1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30 << 16));
    // 0x1eda20: 0x24640020  addiu       $a0, $v1, 0x20
    ctx->pc = 0x1eda20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1eda24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eda24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eda28: 0x26860290  addiu       $a2, $s4, 0x290
    ctx->pc = 0x1eda28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 656));
    // 0x1eda2c: 0xc06e8d0  jal         func_1BA340
    ctx->pc = 0x1EDA2Cu;
    SET_GPR_U32(ctx, 31, 0x1EDA34u);
    ctx->pc = 0x1EDA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDA2Cu;
    // 0x1eda30: 0x24e7c230  addiu       $a3, $a3, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA340u, 0x1EDA2Cu, 0x1EDA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA34u;
label_1eda34:
    // 0x1eda34: 0x8e83028c  lw          $v1, 0x28C($s4)
    ctx->pc = 0x1eda34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 652)));
    // 0x1eda38: 0xac43028c  sw          $v1, 0x28C($v0)
    ctx->pc = 0x1eda38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 652), GPR_U32(ctx, 3));
label_1eda3c:
    // 0x1eda3c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1eda3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eda40: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1eda40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1eda44: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1eda44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eda48: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1eda48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1eda4c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1eda4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eda50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eda50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eda54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1eda54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eda58: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1eda58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eda5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1eda5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eda60: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA60u;
        // 0x1eda64: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDA68u;
    // 0x1eda68: 0x0  nop
    ctx->pc = 0x1eda68u;
    // NOP
    // 0x1eda6c: 0x0  nop
    ctx->pc = 0x1eda6cu;
    // NOP
    ctx->pc = 0x1eda70u;
}
