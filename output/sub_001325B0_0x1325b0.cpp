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

// Function: sub_001325B0
// Address: 0x1325b0 - 0x1326f0
void sub_001325B0_0x1325b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001325B0_0x1325b0");
#endif

    switch (ctx->pc) {
        case 0x1325d0u: goto label_1325d0;
        case 0x132638u: goto label_132638;
        case 0x132640u: goto label_132640;
        case 0x13265cu: goto label_13265c;
        case 0x132664u: goto label_132664;
        case 0x13269cu: goto label_13269c;
        case 0x1326b0u: goto label_1326b0;
        case 0x1326bcu: goto label_1326bc;
        case 0x1326c4u: goto label_1326c4;
        case 0x1326d4u: goto label_1326d4;
        case 0x1326dcu: goto label_1326dc;
        default: break;
    }

    ctx->pc = 0x1325b0u;

    // 0x1325b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1325b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1325b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1325b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1325b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1325b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1325bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1325bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1325c0: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x1325c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1325c4: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x1325c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1325c8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1325C8u;
    SET_GPR_U32(ctx, 31, 0x1325D0u);
    ctx->pc = 0x1325CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1325C8u;
    // 0x1325cc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1325C8u, 0x1325D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1325D0u;
label_1325d0:
    // 0x1325d0: 0x3c024090  lui         $v0, 0x4090
    ctx->pc = 0x1325d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16528 << 16));
    // 0x1325d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1325d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1325d8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1325d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1325dc: 0x0  nop
    ctx->pc = 0x1325dcu;
    // NOP
    // 0x1325e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1325e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1325e4: 0x0  nop
    ctx->pc = 0x1325e4u;
    // NOP
    // 0x1325e8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x1325E8u;
    {
        const bool branch_taken_0x1325e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1325ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325E8u;
        // 0x1325ec: 0x46006501  sub.s       $f20, $f12, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1325e8) {
            ctx->pc = 0x132640u;
            goto label_132640;
        }
    }
    ctx->pc = 0x1325F0u;
    // 0x1325f0: 0x82030b60  lb          $v1, 0xB60($s0)
    ctx->pc = 0x1325f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2912)));
    // 0x1325f4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1325f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1325f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1325f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1325fc: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x1325fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x132600: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x132600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x132604: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x132604u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x132608: 0x0  nop
    ctx->pc = 0x132608u;
    // NOP
    // 0x13260c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x13260cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x132610: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x132610u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x132614: 0x0  nop
    ctx->pc = 0x132614u;
    // NOP
    // 0x132618: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x132618u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x13261c: 0x46026034  c.lt.s      $f12, $f2
    ctx->pc = 0x13261cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x132620: 0x0  nop
    ctx->pc = 0x132620u;
    // NOP
    // 0x132624: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x132624u;
    {
        const bool branch_taken_0x132624 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x132628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132624u;
        // 0x132628: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132624) {
            ctx->pc = 0x132630u;
            goto label_132630;
        }
    }
    ctx->pc = 0x13262Cu;
    // 0x13262c: 0x46001306  mov.s       $f12, $f2
    ctx->pc = 0x13262cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
label_132630:
    // 0x132630: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x132630u;
    SET_GPR_U32(ctx, 31, 0x132638u);
    ctx->pc = 0x132634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132630u;
    // 0x132634: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x132630u, 0x132638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132638u;
label_132638:
    // 0x132638: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x132638u;
    {
        const bool branch_taken_0x132638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132638u;
        // 0x13263c: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132638) {
            ctx->pc = 0x1326B4u;
            goto label_1326b4;
        }
    }
    ctx->pc = 0x132640u;
label_132640:
    // 0x132640: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x132640u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x132644: 0x0  nop
    ctx->pc = 0x132644u;
    // NOP
    // 0x132648: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x132648u;
    {
        const bool branch_taken_0x132648 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x13264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132648u;
        // 0x13264c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x132648) {
            ctx->pc = 0x132664u;
            goto label_132664;
        }
    }
    ctx->pc = 0x132650u;
    // 0x132650: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x132650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x132654: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x132654u;
    SET_GPR_U32(ctx, 31, 0x13265Cu);
    ctx->pc = 0x132658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132654u;
    // 0x132658: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x132654u, 0x13265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13265Cu;
label_13265c:
    // 0x13265c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x13265Cu;
    {
        const bool branch_taken_0x13265c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13265c) {
            ctx->pc = 0x1326B0u;
            goto label_1326b0;
        }
    }
    ctx->pc = 0x132664u;
label_132664:
    // 0x132664: 0x82030b60  lb          $v1, 0xB60($s0)
    ctx->pc = 0x132664u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2912)));
    // 0x132668: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x132668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x13266c: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x13266cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x132670: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x132670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x132674: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x132674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x132678: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x132678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13267c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13267cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x132680: 0x0  nop
    ctx->pc = 0x132680u;
    // NOP
    // 0x132684: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x132684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x132688: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x132688u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13268c: 0x0  nop
    ctx->pc = 0x13268cu;
    // NOP
    // 0x132690: 0x0  nop
    ctx->pc = 0x132690u;
    // NOP
    // 0x132694: 0xc04611a  jal         func_118468
    ctx->pc = 0x132694u;
    SET_GPR_U32(ctx, 31, 0x13269Cu);
    ctx->pc = 0x132698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132694u;
    // 0x132698: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x132694u, 0x13269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13269Cu;
label_13269c:
    // 0x13269c: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x13269cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1326a0: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x1326a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1326a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1326a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1326a8: 0xc04608c  jal         func_118230
    ctx->pc = 0x1326A8u;
    SET_GPR_U32(ctx, 31, 0x1326B0u);
    ctx->pc = 0x1326ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1326A8u;
    // 0x1326ac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1326A8u, 0x1326B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326B0u;
label_1326b0:
    // 0x1326b0: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x1326b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
label_1326b4:
    // 0x1326b4: 0xc046112  jal         func_118448
    ctx->pc = 0x1326B4u;
    SET_GPR_U32(ctx, 31, 0x1326BCu);
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1326B4u, 0x1326BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326BCu;
label_1326bc:
    // 0x1326bc: 0xc049944  jal         func_126510
    ctx->pc = 0x1326BCu;
    SET_GPR_U32(ctx, 31, 0x1326C4u);
    ctx->pc = 0x1326C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1326BCu;
    // 0x1326c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1326BCu, 0x1326C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326C4u;
label_1326c4:
    // 0x1326c4: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x1326c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1326c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1326c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1326cc: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1326CCu;
    SET_GPR_U32(ctx, 31, 0x1326D4u);
    ctx->pc = 0x1326D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1326CCu;
    // 0x1326d0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1326CCu, 0x1326D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326D4u;
label_1326d4:
    // 0x1326d4: 0xc0605dc  jal         func_181770
    ctx->pc = 0x1326D4u;
    SET_GPR_U32(ctx, 31, 0x1326DCu);
    ctx->pc = 0x1326D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1326D4u;
    // 0x1326d8: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181770u, 0x1326D4u, 0x1326DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326DCu;
label_1326dc:
    // 0x1326dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1326dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1326e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1326e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1326e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1326e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1326e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1326E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1326ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1326E8u;
        // 0x1326ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1326E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1326F0u;
}
