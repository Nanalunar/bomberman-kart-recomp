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

// Function: sub_001D6520
// Address: 0x1d6520 - 0x1d6820
void sub_001D6520_0x1d6520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6520_0x1d6520");
#endif

    switch (ctx->pc) {
        case 0x1d653cu: goto label_1d653c;
        case 0x1d655cu: goto label_1d655c;
        case 0x1d6570u: goto label_1d6570;
        case 0x1d6588u: goto label_1d6588;
        case 0x1d65a8u: goto label_1d65a8;
        case 0x1d65b0u: goto label_1d65b0;
        case 0x1d65c8u: goto label_1d65c8;
        case 0x1d65e0u: goto label_1d65e0;
        case 0x1d6600u: goto label_1d6600;
        case 0x1d6608u: goto label_1d6608;
        case 0x1d661cu: goto label_1d661c;
        case 0x1d6634u: goto label_1d6634;
        case 0x1d6658u: goto label_1d6658;
        case 0x1d6660u: goto label_1d6660;
        case 0x1d6678u: goto label_1d6678;
        case 0x1d6690u: goto label_1d6690;
        case 0x1d66b4u: goto label_1d66b4;
        case 0x1d66ccu: goto label_1d66cc;
        case 0x1d66e4u: goto label_1d66e4;
        case 0x1d66fcu: goto label_1d66fc;
        case 0x1d6714u: goto label_1d6714;
        case 0x1d672cu: goto label_1d672c;
        case 0x1d6744u: goto label_1d6744;
        case 0x1d675cu: goto label_1d675c;
        case 0x1d6774u: goto label_1d6774;
        case 0x1d67c8u: goto label_1d67c8;
        case 0x1d67e4u: goto label_1d67e4;
        case 0x1d67fcu: goto label_1d67fc;
        default: break;
    }

    ctx->pc = 0x1d6520u;

    // 0x1d6520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d6520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d6524: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d6524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d6528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d6528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d652c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d652cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d6530: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d6530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6534: 0xc049240  jal         func_124900
    ctx->pc = 0x1D6534u;
    SET_GPR_U32(ctx, 31, 0x1D653Cu);
    ctx->pc = 0x1D6538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6534u;
    // 0x1d6538: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1D6534u, 0x1D653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D653Cu;
label_1d653c:
    // 0x1d653c: 0xae020204  sw          $v0, 0x204($s0)
    ctx->pc = 0x1d653cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 516), GPR_U32(ctx, 2));
    // 0x1d6540: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1d6540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1d6544: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6548: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1d6548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1d654c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1d654cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1d6550: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1d6550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1d6554: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6554u;
    SET_GPR_U32(ctx, 31, 0x1D655Cu);
    ctx->pc = 0x1D6558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6554u;
    // 0x1d6558: 0xae020260  sw          $v0, 0x260($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 608), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6554u, 0x1D655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D655Cu;
label_1d655c:
    // 0x1d655c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d655cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6560: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6564: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6564u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6568: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6568u;
    SET_GPR_U32(ctx, 31, 0x1D6570u);
    ctx->pc = 0x1D656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6568u;
    // 0x1d656c: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6568u, 0x1D6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6570u;
label_1d6570:
    // 0x1d6570: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6574: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6578: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6578u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d657c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d657cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6580: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6580u;
    SET_GPR_U32(ctx, 31, 0x1D6588u);
    ctx->pc = 0x1D6584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6580u;
    // 0x1d6584: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6580u, 0x1D6588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6588u;
label_1d6588:
    // 0x1d6588: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d658c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1d658cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1d6590: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6594: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6598: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d6598u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d659c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d659cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d65a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D65A0u;
    SET_GPR_U32(ctx, 31, 0x1D65A8u);
    ctx->pc = 0x1D65A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65A0u;
    // 0x1d65a4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D65A0u, 0x1D65A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65A8u;
label_1d65a8:
    // 0x1d65a8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D65A8u;
    SET_GPR_U32(ctx, 31, 0x1D65B0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D65A8u, 0x1D65B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65B0u;
label_1d65b0:
    // 0x1d65b0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d65b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d65b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d65b8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d65b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d65bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d65bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d65c0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D65C0u;
    SET_GPR_U32(ctx, 31, 0x1D65C8u);
    ctx->pc = 0x1D65C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65C0u;
    // 0x1d65c4: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D65C0u, 0x1D65C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65C8u;
label_1d65c8:
    // 0x1d65c8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d65c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d65cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d65ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d65d0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d65d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d65d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d65d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d65d8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D65D8u;
    SET_GPR_U32(ctx, 31, 0x1D65E0u);
    ctx->pc = 0x1D65DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65D8u;
    // 0x1d65dc: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D65D8u, 0x1D65E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65E0u;
label_1d65e0:
    // 0x1d65e0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d65e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d65e4: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x1d65e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1d65e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d65e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d65ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d65ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d65f0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d65f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d65f4: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d65f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d65f8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D65F8u;
    SET_GPR_U32(ctx, 31, 0x1D6600u);
    ctx->pc = 0x1D65FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65F8u;
    // 0x1d65fc: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D65F8u, 0x1D6600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6600u;
label_1d6600:
    // 0x1d6600: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6600u;
    SET_GPR_U32(ctx, 31, 0x1D6608u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6600u, 0x1D6608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6608u;
label_1d6608:
    // 0x1d6608: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d660c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d660cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6610: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6610u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6614: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6614u;
    SET_GPR_U32(ctx, 31, 0x1D661Cu);
    ctx->pc = 0x1D6618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6614u;
    // 0x1d6618: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6614u, 0x1D661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D661Cu;
label_1d661c:
    // 0x1d661c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d661cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6620: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6624: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6624u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d6628: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d662c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D662Cu;
    SET_GPR_U32(ctx, 31, 0x1D6634u);
    ctx->pc = 0x1D6630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D662Cu;
    // 0x1d6630: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D662Cu, 0x1D6634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6634u;
label_1d6634:
    // 0x1d6634: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6638: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x1d6638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1d663c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6640: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6640u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d6644: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6648: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d6648u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d664c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d664cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d6650: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D6650u;
    SET_GPR_U32(ctx, 31, 0x1D6658u);
    ctx->pc = 0x1D6654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6650u;
    // 0x1d6654: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D6650u, 0x1D6658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6658u;
label_1d6658:
    // 0x1d6658: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6658u;
    SET_GPR_U32(ctx, 31, 0x1D6660u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6658u, 0x1D6660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6660u;
label_1d6660:
    // 0x1d6660: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6664: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6668: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6668u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d666c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d666cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6670: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6670u;
    SET_GPR_U32(ctx, 31, 0x1D6678u);
    ctx->pc = 0x1D6674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6670u;
    // 0x1d6674: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6670u, 0x1D6678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6678u;
label_1d6678:
    // 0x1d6678: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d667c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d667cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6680: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d6680u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d6684: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6684u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6688: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D6688u;
    SET_GPR_U32(ctx, 31, 0x1D6690u);
    ctx->pc = 0x1D668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6688u;
    // 0x1d668c: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D6688u, 0x1D6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6690u;
label_1d6690:
    // 0x1d6690: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d6690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d6694: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1d6694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1d6698: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d669c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d669cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d66a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d66a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d66a4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d66a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d66a8: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d66a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d66ac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D66ACu;
    SET_GPR_U32(ctx, 31, 0x1D66B4u);
    ctx->pc = 0x1D66B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D66ACu;
    // 0x1d66b0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D66ACu, 0x1D66B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D66B4u;
label_1d66b4:
    // 0x1d66b4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1d66b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1d66b8: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x1d66b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1d66bc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d66bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d66c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d66c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d66c4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D66C4u;
    SET_GPR_U32(ctx, 31, 0x1D66CCu);
    ctx->pc = 0x1D66C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D66C4u;
    // 0x1d66c8: 0x26050040  addiu       $a1, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D66C4u, 0x1D66CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D66CCu;
label_1d66cc:
    // 0x1d66cc: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1d66ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1d66d0: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x1d66d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x1d66d4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d66d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d66d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d66d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d66dc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D66DCu;
    SET_GPR_U32(ctx, 31, 0x1D66E4u);
    ctx->pc = 0x1D66E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D66DCu;
    // 0x1d66e0: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D66DCu, 0x1D66E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D66E4u;
label_1d66e4:
    // 0x1d66e4: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1d66e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1d66e8: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x1d66e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x1d66ec: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d66ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d66f0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d66f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d66f4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D66F4u;
    SET_GPR_U32(ctx, 31, 0x1D66FCu);
    ctx->pc = 0x1D66F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D66F4u;
    // 0x1d66f8: 0x26050060  addiu       $a1, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D66F4u, 0x1D66FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D66FCu;
label_1d66fc:
    // 0x1d66fc: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1d66fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1d6700: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x1d6700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x1d6704: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d6704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d6708: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6708u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d670c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D670Cu;
    SET_GPR_U32(ctx, 31, 0x1D6714u);
    ctx->pc = 0x1D6710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D670Cu;
    // 0x1d6710: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D670Cu, 0x1D6714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6714u;
label_1d6714:
    // 0x1d6714: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1d6714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1d6718: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x1d6718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1d671c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d671cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6720: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6724: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D6724u;
    SET_GPR_U32(ctx, 31, 0x1D672Cu);
    ctx->pc = 0x1D6728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6724u;
    // 0x1d6728: 0x26050080  addiu       $a1, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D6724u, 0x1D672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D672Cu;
label_1d672c:
    // 0x1d672c: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1d672cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1d6730: 0x260400d0  addiu       $a0, $s0, 0xD0
    ctx->pc = 0x1d6730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x1d6734: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d6734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6738: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d673c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D673Cu;
    SET_GPR_U32(ctx, 31, 0x1D6744u);
    ctx->pc = 0x1D6740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D673Cu;
    // 0x1d6740: 0x26050090  addiu       $a1, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D673Cu, 0x1D6744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6744u;
label_1d6744:
    // 0x1d6744: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1d6744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1d6748: 0x260400e0  addiu       $a0, $s0, 0xE0
    ctx->pc = 0x1d6748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x1d674c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d674cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6750: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6754: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D6754u;
    SET_GPR_U32(ctx, 31, 0x1D675Cu);
    ctx->pc = 0x1D6758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6754u;
    // 0x1d6758: 0x260500a0  addiu       $a1, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D6754u, 0x1D675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D675Cu;
label_1d675c:
    // 0x1d675c: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1d675cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1d6760: 0x260400f0  addiu       $a0, $s0, 0xF0
    ctx->pc = 0x1d6760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x1d6764: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1d6764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1d6768: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d676c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D676Cu;
    SET_GPR_U32(ctx, 31, 0x1D6774u);
    ctx->pc = 0x1D6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D676Cu;
    // 0x1d6770: 0x260500b0  addiu       $a1, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D676Cu, 0x1D6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6774u;
label_1d6774:
    // 0x1d6774: 0xc60000c4  lwc1        $f0, 0xC4($s0)
    ctx->pc = 0x1d6774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6778: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d6778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d677c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d677cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d6780: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1d6780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d6784: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6784u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6788: 0x3c02bf4c  lui         $v0, 0xBF4C
    ctx->pc = 0x1d6788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48972 << 16));
    // 0x1d678c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d678cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d6790: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d6790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6794: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d6794u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d6798: 0xe60000c4  swc1        $f0, 0xC4($s0)
    ctx->pc = 0x1d6798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
    // 0x1d679c: 0xc60000d4  lwc1        $f0, 0xD4($s0)
    ctx->pc = 0x1d679cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d67a0: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d67a0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d67a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d67a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d67a8: 0xe60000d4  swc1        $f0, 0xD4($s0)
    ctx->pc = 0x1d67a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x1d67ac: 0xc60000e4  lwc1        $f0, 0xE4($s0)
    ctx->pc = 0x1d67acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d67b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d67b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d67b4: 0xe60000e4  swc1        $f0, 0xE4($s0)
    ctx->pc = 0x1d67b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 228), bits); }
    // 0x1d67b8: 0xc60000f4  lwc1        $f0, 0xF4($s0)
    ctx->pc = 0x1d67b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d67bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d67bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d67c0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D67C0u;
    SET_GPR_U32(ctx, 31, 0x1D67C8u);
    ctx->pc = 0x1D67C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D67C0u;
    // 0x1d67c4: 0xe60000f4  swc1        $f0, 0xF4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 244), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D67C0u, 0x1D67C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D67C8u;
label_1d67c8:
    // 0x1d67c8: 0x3c023c83  lui         $v0, 0x3C83
    ctx->pc = 0x1d67c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15491 << 16));
    // 0x1d67cc: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x1d67ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1d67d0: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1d67d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1d67d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d67d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d67d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d67d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d67dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D67DCu;
    SET_GPR_U32(ctx, 31, 0x1D67E4u);
    ctx->pc = 0x1D67E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D67DCu;
    // 0x1d67e0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D67DCu, 0x1D67E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D67E4u;
label_1d67e4:
    // 0x1d67e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d67e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d67e8: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d67e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d67ec: 0xae020208  sw          $v0, 0x208($s0)
    ctx->pc = 0x1d67ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 2));
    // 0x1d67f0: 0x24846820  addiu       $a0, $a0, 0x6820
    ctx->pc = 0x1d67f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26656));
    // 0x1d67f4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1D67F4u;
    SET_GPR_U32(ctx, 31, 0x1D67FCu);
    ctx->pc = 0x1D67F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D67F4u;
    // 0x1d67f8: 0xae00020c  sw          $zero, 0x20C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1D67F4u, 0x1D67FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D67FCu;
label_1d67fc:
    // 0x1d67fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d67fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6800: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d6800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d6804: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d6804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6808: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d6808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d680c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d680cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6810: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6810u;
        // 0x1d6814: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6818u;
    // 0x1d6818: 0x0  nop
    ctx->pc = 0x1d6818u;
    // NOP
    // 0x1d681c: 0x0  nop
    ctx->pc = 0x1d681cu;
    // NOP
    ctx->pc = 0x1d6820u;
}
