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

// Function: sub_001CE8E0
// Address: 0x1ce8e0 - 0x1ceac0
void sub_001CE8E0_0x1ce8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE8E0_0x1ce8e0");
#endif

    switch (ctx->pc) {
        case 0x1ce91cu: goto label_1ce91c;
        case 0x1ce928u: goto label_1ce928;
        case 0x1ce934u: goto label_1ce934;
        case 0x1ce948u: goto label_1ce948;
        case 0x1ce984u: goto label_1ce984;
        case 0x1ce98cu: goto label_1ce98c;
        case 0x1ce994u: goto label_1ce994;
        case 0x1ce9acu: goto label_1ce9ac;
        case 0x1ce9d4u: goto label_1ce9d4;
        case 0x1ce9ecu: goto label_1ce9ec;
        case 0x1ce9f8u: goto label_1ce9f8;
        case 0x1cea18u: goto label_1cea18;
        case 0x1cea24u: goto label_1cea24;
        case 0x1cea2cu: goto label_1cea2c;
        case 0x1cea34u: goto label_1cea34;
        case 0x1cea48u: goto label_1cea48;
        case 0x1cea7cu: goto label_1cea7c;
        case 0x1cea98u: goto label_1cea98;
        default: break;
    }

    ctx->pc = 0x1ce8e0u;

    // 0x1ce8e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ce8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ce8e4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ce8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ce8e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ce8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ce8ec: 0x2442a370  addiu       $v0, $v0, -0x5C90
    ctx->pc = 0x1ce8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943600));
    // 0x1ce8f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ce8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ce8f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ce8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ce8f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ce8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ce8fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ce8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce900: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ce900u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ce904: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1ce904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ce908: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1ce908u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A370u));
    // 0x1ce90c: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x1ce90cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26A380u));
    // 0x1ce910: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1ce910u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1ce914: 0xc049240  jal         func_124900
    ctx->pc = 0x1CE914u;
    SET_GPR_U32(ctx, 31, 0x1CE91Cu);
    ctx->pc = 0x1CE918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE914u;
    // 0x1ce918: 0x7ca20010  sq          $v0, 0x10($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1CE914u, 0x1CE91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE91Cu;
label_1ce91c:
    // 0x1ce91c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1ce91cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1ce920: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1CE920u;
    SET_GPR_U32(ctx, 31, 0x1CE928u);
    ctx->pc = 0x1CE924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE920u;
    // 0x1ce924: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1CE920u, 0x1CE928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE928u;
label_1ce928:
    // 0x1ce928: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x1ce928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x1ce92c: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CE92Cu;
    SET_GPR_U32(ctx, 31, 0x1CE934u);
    ctx->pc = 0x1CE930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE92Cu;
    // 0x1ce930: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CE92Cu, 0x1CE934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE934u;
label_1ce934:
    // 0x1ce934: 0xa22000dc  sb          $zero, 0xDC($s1)
    ctx->pc = 0x1ce934u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 220), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ce938: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ce938u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce93c: 0xa22000dd  sb          $zero, 0xDD($s1)
    ctx->pc = 0x1ce93cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 221), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ce940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ce940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce944: 0xa22000de  sb          $zero, 0xDE($s1)
    ctx->pc = 0x1ce944u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 222), (uint8_t)GPR_U32(ctx, 0));
label_1ce948:
    // 0x1ce948: 0x2242821  addu        $a1, $s1, $a0
    ctx->pc = 0x1ce948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1ce94c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1ce94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1ce950: 0xaca00480  sw          $zero, 0x480($a1)
    ctx->pc = 0x1ce950u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1152), GPR_U32(ctx, 0));
    // 0x1ce954: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x1ce954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ce958: 0xaca00484  sw          $zero, 0x484($a1)
    ctx->pc = 0x1ce958u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1156), GPR_U32(ctx, 0));
    // 0x1ce95c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1ce95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1ce960: 0xaca00488  sw          $zero, 0x488($a1)
    ctx->pc = 0x1ce960u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1160), GPR_U32(ctx, 0));
    // 0x1ce964: 0xaca0048c  sw          $zero, 0x48C($a1)
    ctx->pc = 0x1ce964u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1164), GPR_U32(ctx, 0));
    // 0x1ce968: 0xaca00490  sw          $zero, 0x490($a1)
    ctx->pc = 0x1ce968u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1168), GPR_U32(ctx, 0));
    // 0x1ce96c: 0xaca00494  sw          $zero, 0x494($a1)
    ctx->pc = 0x1ce96cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1172), GPR_U32(ctx, 0));
    // 0x1ce970: 0xaca00498  sw          $zero, 0x498($a1)
    ctx->pc = 0x1ce970u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1176), GPR_U32(ctx, 0));
    // 0x1ce974: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CE974u;
    {
        const bool branch_taken_0x1ce974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE974u;
        // 0x1ce978: 0xaca0049c  sw          $zero, 0x49C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 1180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce974) {
            ctx->pc = 0x1CE948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce948;
        }
    }
    ctx->pc = 0x1CE97Cu;
    // 0x1ce97c: 0xc07539c  jal         func_1D4E70
    ctx->pc = 0x1CE97Cu;
    SET_GPR_U32(ctx, 31, 0x1CE984u);
    ctx->pc = 0x1CE980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE97Cu;
    // 0x1ce980: 0x26240220  addiu       $a0, $s1, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E70u, 0x1CE97Cu, 0x1CE984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE984u;
label_1ce984:
    // 0x1ce984: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CE984u;
    {
        const bool branch_taken_0x1ce984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE984u;
        // 0x1ce988: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce984) {
            ctx->pc = 0x1CE9F0u;
            goto label_1ce9f0;
        }
    }
    ctx->pc = 0x1CE98Cu;
label_1ce98c:
    // 0x1ce98c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CE98Cu;
    SET_GPR_U32(ctx, 31, 0x1CE994u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CE98Cu, 0x1CE994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE994u;
label_1ce994:
    // 0x1ce994: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x1ce994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1ce998: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1ce998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1ce99c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ce99cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ce9a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ce9a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce9a4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CE9A4u;
    SET_GPR_U32(ctx, 31, 0x1CE9ACu);
    ctx->pc = 0x1CE9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE9A4u;
    // 0x1ce9a8: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CE9A4u, 0x1CE9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9ACu;
label_1ce9ac:
    // 0x1ce9ac: 0x304407ff  andi        $a0, $v0, 0x7FF
    ctx->pc = 0x1ce9acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1ce9b0: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x1ce9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1ce9b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1ce9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce9b8: 0x3c02c3fa  lui         $v0, 0xC3FA
    ctx->pc = 0x1ce9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50170 << 16));
    // 0x1ce9bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ce9bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ce9c0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1ce9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ce9c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ce9c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ce9c8: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1ce9c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1ce9cc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CE9CCu;
    SET_GPR_U32(ctx, 31, 0x1CE9D4u);
    ctx->pc = 0x1CE9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE9CCu;
    // 0x1ce9d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CE9CCu, 0x1CE9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9D4u;
label_1ce9d4:
    // 0x1ce9d4: 0x26240220  addiu       $a0, $s1, 0x220
    ctx->pc = 0x1ce9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 544));
    // 0x1ce9d8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1ce9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ce9dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ce9dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce9e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ce9e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce9e4: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1CE9E4u;
    SET_GPR_U32(ctx, 31, 0x1CE9ECu);
    ctx->pc = 0x1CE9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE9E4u;
    // 0x1ce9e8: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1CE9E4u, 0x1CE9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9ECu;
label_1ce9ec:
    // 0x1ce9ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ce9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1ce9f0:
    // 0x1ce9f0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CE9F0u;
    SET_GPR_U32(ctx, 31, 0x1CE9F8u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CE9F0u, 0x1CE9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE9F8u;
label_1ce9f8:
    // 0x1ce9f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ce9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ce9fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ce9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cea00: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x1cea00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1cea04: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cea04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cea08: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1CEA08u;
    {
        const bool branch_taken_0x1cea08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cea08) {
            ctx->pc = 0x1CE98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce98c;
        }
    }
    ctx->pc = 0x1CEA10u;
    // 0x1cea10: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEA10u;
    SET_GPR_U32(ctx, 31, 0x1CEA18u);
    ctx->pc = 0x1CEA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEA10u;
    // 0x1cea14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEA10u, 0x1CEA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA18u;
label_1cea18:
    // 0x1cea18: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cea18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cea1c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CEA1Cu;
    {
        const bool branch_taken_0x1cea1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cea1c) {
            ctx->pc = 0x1CEA40u;
            goto label_1cea40;
        }
    }
    ctx->pc = 0x1CEA24u;
label_1cea24:
    // 0x1cea24: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1CEA24u;
    SET_GPR_U32(ctx, 31, 0x1CEA2Cu);
    ctx->pc = 0x1CEA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEA24u;
    // 0x1cea28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1CEA24u, 0x1CEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA2Cu;
label_1cea2c:
    // 0x1cea2c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEA2Cu;
    SET_GPR_U32(ctx, 31, 0x1CEA34u);
    ctx->pc = 0x1CEA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEA2Cu;
    // 0x1cea30: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEA2Cu, 0x1CEA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA34u;
label_1cea34:
    // 0x1cea34: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cea34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cea38: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CEA38u;
    {
        const bool branch_taken_0x1cea38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cea38) {
            ctx->pc = 0x1CEA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cea24;
        }
    }
    ctx->pc = 0x1CEA40u;
label_1cea40:
    // 0x1cea40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cea40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cea44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cea44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cea48:
    // 0x1cea48: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1cea48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cea4c: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x1cea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1cea50: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x1cea50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x1cea54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cea54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cea58: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x1cea58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1cea5c: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x1cea5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cea60: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x1cea60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x1cea64: 0xac60007c  sw          $zero, 0x7C($v1)
    ctx->pc = 0x1cea64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 0));
    // 0x1cea68: 0xac6000ac  sw          $zero, 0xAC($v1)
    ctx->pc = 0x1cea68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 172), GPR_U32(ctx, 0));
    // 0x1cea6c: 0xac6001e0  sw          $zero, 0x1E0($v1)
    ctx->pc = 0x1cea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 480), GPR_U32(ctx, 0));
    // 0x1cea70: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x1cea70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cea74: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CEA74u;
    SET_GPR_U32(ctx, 31, 0x1CEA7Cu);
    ctx->pc = 0x1CEA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEA74u;
    // 0x1cea78: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CEA74u, 0x1CEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA7Cu;
label_1cea7c:
    // 0x1cea7c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1cea7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1cea80: 0x2a42000c  slti        $v0, $s2, 0xC
    ctx->pc = 0x1cea80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1cea84: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1CEA84u;
    {
        const bool branch_taken_0x1cea84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEA84u;
        // 0x1cea88: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cea84) {
            ctx->pc = 0x1CEA48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cea48;
        }
    }
    ctx->pc = 0x1CEA8Cu;
    // 0x1cea8c: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cea8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cea90: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1CEA90u;
    SET_GPR_U32(ctx, 31, 0x1CEA98u);
    ctx->pc = 0x1CEA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEA90u;
    // 0x1cea94: 0x2484eac0  addiu       $a0, $a0, -0x1540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1CEA90u, 0x1CEA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEA98u;
label_1cea98:
    // 0x1cea98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1cea98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cea9c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1cea9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ceaa0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ceaa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ceaa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ceaa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceaa8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ceaa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ceaac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ceaacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ceab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEAB0u;
        // 0x1ceab4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEAB8u;
    // 0x1ceab8: 0x0  nop
    ctx->pc = 0x1ceab8u;
    // NOP
    // 0x1ceabc: 0x0  nop
    ctx->pc = 0x1ceabcu;
    // NOP
    ctx->pc = 0x1ceac0u;
}
