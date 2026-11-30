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

// Function: sub_001D9380
// Address: 0x1d9380 - 0x1d97e0
void sub_001D9380_0x1d9380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9380_0x1d9380");
#endif

    switch (ctx->pc) {
        case 0x1d93c4u: goto label_1d93c4;
        case 0x1d93d0u: goto label_1d93d0;
        case 0x1d93d8u: goto label_1d93d8;
        case 0x1d93e0u: goto label_1d93e0;
        case 0x1d93f8u: goto label_1d93f8;
        case 0x1d9410u: goto label_1d9410;
        case 0x1d9434u: goto label_1d9434;
        case 0x1d944cu: goto label_1d944c;
        case 0x1d9458u: goto label_1d9458;
        case 0x1d9478u: goto label_1d9478;
        case 0x1d9488u: goto label_1d9488;
        case 0x1d949cu: goto label_1d949c;
        case 0x1d9560u: goto label_1d9560;
        case 0x1d9598u: goto label_1d9598;
        case 0x1d95e4u: goto label_1d95e4;
        case 0x1d9600u: goto label_1d9600;
        case 0x1d961cu: goto label_1d961c;
        case 0x1d9634u: goto label_1d9634;
        case 0x1d9648u: goto label_1d9648;
        case 0x1d9650u: goto label_1d9650;
        case 0x1d965cu: goto label_1d965c;
        case 0x1d9674u: goto label_1d9674;
        case 0x1d9688u: goto label_1d9688;
        case 0x1d969cu: goto label_1d969c;
        case 0x1d96b0u: goto label_1d96b0;
        case 0x1d96b8u: goto label_1d96b8;
        case 0x1d96c4u: goto label_1d96c4;
        case 0x1d96ccu: goto label_1d96cc;
        case 0x1d96d8u: goto label_1d96d8;
        case 0x1d96e4u: goto label_1d96e4;
        case 0x1d96fcu: goto label_1d96fc;
        case 0x1d9704u: goto label_1d9704;
        case 0x1d9710u: goto label_1d9710;
        case 0x1d9718u: goto label_1d9718;
        case 0x1d9720u: goto label_1d9720;
        case 0x1d9738u: goto label_1d9738;
        case 0x1d9748u: goto label_1d9748;
        case 0x1d9768u: goto label_1d9768;
        case 0x1d9788u: goto label_1d9788;
        case 0x1d9790u: goto label_1d9790;
        case 0x1d97acu: goto label_1d97ac;
        default: break;
    }

    ctx->pc = 0x1d9380u;

    // 0x1d9380: 0x27bdf770  addiu       $sp, $sp, -0x890
    ctx->pc = 0x1d9380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965104));
    // 0x1d9384: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d9384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d9388: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d9388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d938c: 0x2442af80  addiu       $v0, $v0, -0x5080
    ctx->pc = 0x1d938cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946688));
    // 0x1d9390: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d9390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d9394: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d9394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d9398: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d9398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d939c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d939cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d93a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d93a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93a4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d93a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d93a8: 0x27a50860  addiu       $a1, $sp, 0x860
    ctx->pc = 0x1d93a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2144));
    // 0x1d93ac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d93acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d93b0: 0x78430000  lq          $v1, 0x0($v0)
    ctx->pc = 0x1d93b0u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26AF80u));
    // 0x1d93b4: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x1d93b4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26AF90u));
    // 0x1d93b8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1d93b8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1d93bc: 0xc049240  jal         func_124900
    ctx->pc = 0x1D93BCu;
    SET_GPR_U32(ctx, 31, 0x1D93C4u);
    ctx->pc = 0x1D93C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93BCu;
    // 0x1d93c0: 0x7ca20010  sq          $v0, 0x10($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1D93BCu, 0x1D93C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93C4u;
label_1d93c4:
    // 0x1d93c4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1d93c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1d93c8: 0xc07539c  jal         func_1D4E70
    ctx->pc = 0x1D93C8u;
    SET_GPR_U32(ctx, 31, 0x1D93D0u);
    ctx->pc = 0x1D93CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93C8u;
    // 0x1d93cc: 0x262401c0  addiu       $a0, $s1, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E70u, 0x1D93C8u, 0x1D93D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93D0u;
label_1d93d0:
    // 0x1d93d0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D93D0u;
    {
        const bool branch_taken_0x1d93d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93D0u;
        // 0x1d93d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93d0) {
            ctx->pc = 0x1D9450u;
            goto label_1d9450;
        }
    }
    ctx->pc = 0x1D93D8u;
label_1d93d8:
    // 0x1d93d8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D93D8u;
    SET_GPR_U32(ctx, 31, 0x1D93E0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D93D8u, 0x1D93E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93E0u;
label_1d93e0:
    // 0x1d93e0: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1d93e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1d93e4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1d93e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d93e8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d93e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d93ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d93ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d93f0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D93F0u;
    SET_GPR_U32(ctx, 31, 0x1D93F8u);
    ctx->pc = 0x1D93F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93F0u;
    // 0x1d93f4: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D93F0u, 0x1D93F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93F8u;
label_1d93f8:
    // 0x1d93f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d93f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d93fc: 0x2402ff00  addiu       $v0, $zero, -0x100
    ctx->pc = 0x1d93fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1d9400: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d9400u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9404: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9408: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D9408u;
    SET_GPR_U32(ctx, 31, 0x1D9410u);
    ctx->pc = 0x1D940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9408u;
    // 0x1d940c: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D9408u, 0x1D9410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9410u;
label_1d9410:
    // 0x1d9410: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1d9410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1d9414: 0x27a40880  addiu       $a0, $sp, 0x880
    ctx->pc = 0x1d9414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2176));
    // 0x1d9418: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1d9418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d941c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d941cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d9420: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d9420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9424: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d9424u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d9428: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1d9428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1d942c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D942Cu;
    SET_GPR_U32(ctx, 31, 0x1D9434u);
    ctx->pc = 0x1D9430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D942Cu;
    // 0x1d9430: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D942Cu, 0x1D9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9434u;
label_1d9434:
    // 0x1d9434: 0x262401c0  addiu       $a0, $s1, 0x1C0
    ctx->pc = 0x1d9434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    // 0x1d9438: 0x27a50880  addiu       $a1, $sp, 0x880
    ctx->pc = 0x1d9438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2176));
    // 0x1d943c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d943cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9440: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d9440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9444: 0xc0753c4  jal         func_1D4F10
    ctx->pc = 0x1D9444u;
    SET_GPR_U32(ctx, 31, 0x1D944Cu);
    ctx->pc = 0x1D9448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9444u;
    // 0x1d9448: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F10u, 0x1D9444u, 0x1D944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D944Cu;
label_1d944c:
    // 0x1d944c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d944cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1d9450:
    // 0x1d9450: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1D9450u;
    SET_GPR_U32(ctx, 31, 0x1D9458u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1D9450u, 0x1D9458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9458u;
label_1d9458:
    // 0x1d9458: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d9458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d945c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d945cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d9460: 0x8c420860  lw          $v0, 0x860($v0)
    ctx->pc = 0x1d9460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2144)));
    // 0x1d9464: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d9464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9468: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1D9468u;
    {
        const bool branch_taken_0x1d9468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9468u;
        // 0x1d946c: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9468) {
            ctx->pc = 0x1D93D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d93d8;
        }
    }
    ctx->pc = 0x1D9470u;
    // 0x1d9470: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1D9470u;
    SET_GPR_U32(ctx, 31, 0x1D9478u);
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1D9470u, 0x1D9478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9478u;
label_1d9478:
    // 0x1d9478: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x1d9478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x1d947c: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x1d947cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1d9480: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1D9480u;
    SET_GPR_U32(ctx, 31, 0x1D9488u);
    ctx->pc = 0x1D9484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9480u;
    // 0x1d9484: 0xc62c000c  lwc1        $f12, 0xC($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1D9480u, 0x1D9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9488u;
label_1d9488:
    // 0x1d9488: 0xa22000bc  sb          $zero, 0xBC($s1)
    ctx->pc = 0x1d9488u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 188), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d948c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d948cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9490: 0xa22000bd  sb          $zero, 0xBD($s1)
    ctx->pc = 0x1d9490u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 189), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9494: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d9494u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9498: 0xa22000be  sb          $zero, 0xBE($s1)
    ctx->pc = 0x1d9498u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 190), (uint8_t)GPR_U32(ctx, 0));
label_1d949c:
    // 0x1d949c: 0x2262021  addu        $a0, $s1, $a2
    ctx->pc = 0x1d949cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x1d94a0: 0x2232821  addu        $a1, $s1, $v1
    ctx->pc = 0x1d94a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d94a4: 0xa0800020  sb          $zero, 0x20($a0)
    ctx->pc = 0x1d94a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d94a8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1d94a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1d94ac: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x1d94acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d94b0: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x1d94b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d94b4: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x1d94b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x1d94b8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d94b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d94bc: 0xaca0005c  sw          $zero, 0x5C($a1)
    ctx->pc = 0x1d94bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 0));
    // 0x1d94c0: 0xaca0008c  sw          $zero, 0x8C($a1)
    ctx->pc = 0x1d94c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 140), GPR_U32(ctx, 0));
    // 0x1d94c4: 0xa0800021  sb          $zero, 0x21($a0)
    ctx->pc = 0x1d94c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d94c8: 0xa0800015  sb          $zero, 0x15($a0)
    ctx->pc = 0x1d94c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d94cc: 0xaca00030  sw          $zero, 0x30($a1)
    ctx->pc = 0x1d94ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
    // 0x1d94d0: 0xaca00060  sw          $zero, 0x60($a1)
    ctx->pc = 0x1d94d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 96), GPR_U32(ctx, 0));
    // 0x1d94d4: 0xaca00090  sw          $zero, 0x90($a1)
    ctx->pc = 0x1d94d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 144), GPR_U32(ctx, 0));
    // 0x1d94d8: 0xa0800022  sb          $zero, 0x22($a0)
    ctx->pc = 0x1d94d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d94dc: 0xa0800016  sb          $zero, 0x16($a0)
    ctx->pc = 0x1d94dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d94e0: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x1d94e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
    // 0x1d94e4: 0xaca00064  sw          $zero, 0x64($a1)
    ctx->pc = 0x1d94e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 100), GPR_U32(ctx, 0));
    // 0x1d94e8: 0xaca00094  sw          $zero, 0x94($a1)
    ctx->pc = 0x1d94e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 148), GPR_U32(ctx, 0));
    // 0x1d94ec: 0xa0800023  sb          $zero, 0x23($a0)
    ctx->pc = 0x1d94ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d94f0: 0xa0800017  sb          $zero, 0x17($a0)
    ctx->pc = 0x1d94f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d94f4: 0xaca00038  sw          $zero, 0x38($a1)
    ctx->pc = 0x1d94f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 0));
    // 0x1d94f8: 0xaca00068  sw          $zero, 0x68($a1)
    ctx->pc = 0x1d94f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 0));
    // 0x1d94fc: 0xaca00098  sw          $zero, 0x98($a1)
    ctx->pc = 0x1d94fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 152), GPR_U32(ctx, 0));
    // 0x1d9500: 0xa0800024  sb          $zero, 0x24($a0)
    ctx->pc = 0x1d9500u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9504: 0xa0800018  sb          $zero, 0x18($a0)
    ctx->pc = 0x1d9504u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9508: 0xaca0003c  sw          $zero, 0x3C($a1)
    ctx->pc = 0x1d9508u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 0));
    // 0x1d950c: 0xaca0006c  sw          $zero, 0x6C($a1)
    ctx->pc = 0x1d950cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 0));
    // 0x1d9510: 0xaca0009c  sw          $zero, 0x9C($a1)
    ctx->pc = 0x1d9510u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 156), GPR_U32(ctx, 0));
    // 0x1d9514: 0xa0800025  sb          $zero, 0x25($a0)
    ctx->pc = 0x1d9514u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9518: 0xa0800019  sb          $zero, 0x19($a0)
    ctx->pc = 0x1d9518u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d951c: 0xaca00040  sw          $zero, 0x40($a1)
    ctx->pc = 0x1d951cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 0));
    // 0x1d9520: 0xaca00070  sw          $zero, 0x70($a1)
    ctx->pc = 0x1d9520u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 112), GPR_U32(ctx, 0));
    // 0x1d9524: 0xaca000a0  sw          $zero, 0xA0($a1)
    ctx->pc = 0x1d9524u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 160), GPR_U32(ctx, 0));
    // 0x1d9528: 0xa0800026  sb          $zero, 0x26($a0)
    ctx->pc = 0x1d9528u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d952c: 0xa080001a  sb          $zero, 0x1A($a0)
    ctx->pc = 0x1d952cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9530: 0xaca00044  sw          $zero, 0x44($a1)
    ctx->pc = 0x1d9530u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 68), GPR_U32(ctx, 0));
    // 0x1d9534: 0xaca00074  sw          $zero, 0x74($a1)
    ctx->pc = 0x1d9534u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 116), GPR_U32(ctx, 0));
    // 0x1d9538: 0xaca000a4  sw          $zero, 0xA4($a1)
    ctx->pc = 0x1d9538u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 164), GPR_U32(ctx, 0));
    // 0x1d953c: 0xa0800027  sb          $zero, 0x27($a0)
    ctx->pc = 0x1d953cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9540: 0xa080001b  sb          $zero, 0x1B($a0)
    ctx->pc = 0x1d9540u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9544: 0xaca00048  sw          $zero, 0x48($a1)
    ctx->pc = 0x1d9544u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 72), GPR_U32(ctx, 0));
    // 0x1d9548: 0xaca00078  sw          $zero, 0x78($a1)
    ctx->pc = 0x1d9548u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 120), GPR_U32(ctx, 0));
    // 0x1d954c: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1D954Cu;
    {
        const bool branch_taken_0x1d954c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D954Cu;
        // 0x1d9550: 0xaca000a8  sw          $zero, 0xA8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d954c) {
            ctx->pc = 0x1D949Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d949c;
        }
    }
    ctx->pc = 0x1D9554u;
    // 0x1d9554: 0x28c1000c  slti        $at, $a2, 0xC
    ctx->pc = 0x1d9554u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d9558: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1D9558u;
    {
        const bool branch_taken_0x1d9558 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9558u;
        // 0x1d955c: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9558) {
            ctx->pc = 0x1D958Cu;
            goto label_1d958c;
        }
    }
    ctx->pc = 0x1D9560u;
label_1d9560:
    // 0x1d9560: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x1d9560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x1d9564: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x1d9564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d9568: 0xa0400020  sb          $zero, 0x20($v0)
    ctx->pc = 0x1d9568u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d956c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1d956cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d9570: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x1d9570u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9574: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d9574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d9578: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x1d9578u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x1d957c: 0x28c2000c  slti        $v0, $a2, 0xC
    ctx->pc = 0x1d957cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d9580: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x1d9580u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x1d9584: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D9584u;
    {
        const bool branch_taken_0x1d9584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9584u;
        // 0x1d9588: 0xac80008c  sw          $zero, 0x8C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9584) {
            ctx->pc = 0x1D9560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9560;
        }
    }
    ctx->pc = 0x1D958Cu;
label_1d958c:
    // 0x1d958c: 0x0  nop
    ctx->pc = 0x1d958cu;
    // NOP
    // 0x1d9590: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1D9590u;
    SET_GPR_U32(ctx, 31, 0x1D9598u);
    ctx->pc = 0x1D9594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9590u;
    // 0x1d9594: 0x26240420  addiu       $a0, $s1, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1D9590u, 0x1D9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9598u;
label_1d9598:
    // 0x1d9598: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d9598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d959c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1d959cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1d95a0: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1d95a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1d95a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d95a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d95a8: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x1d95a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x1d95ac: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d95acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d95b0: 0xae2000c0  sw          $zero, 0xC0($s1)
    ctx->pc = 0x1d95b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 0));
    // 0x1d95b4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d95b4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d95b8: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x1d95b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x1d95bc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d95bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d95c0: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x1d95c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x1d95c4: 0xae2000c4  sw          $zero, 0xC4($s1)
    ctx->pc = 0x1d95c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 0));
    // 0x1d95c8: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1d95c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1d95cc: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x1d95ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x1d95d0: 0xae2000c8  sw          $zero, 0xC8($s1)
    ctx->pc = 0x1d95d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 0));
    // 0x1d95d4: 0xafa300d4  sw          $v1, 0xD4($sp)
    ctx->pc = 0x1d95d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
    // 0x1d95d8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1d95d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1d95dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D95DCu;
    SET_GPR_U32(ctx, 31, 0x1D95E4u);
    ctx->pc = 0x1D95E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D95DCu;
    // 0x1d95e0: 0xae2000cc  sw          $zero, 0xCC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D95DCu, 0x1D95E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D95E4u;
label_1d95e4:
    // 0x1d95e4: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1d95e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1d95e8: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1d95e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1d95ec: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1d95ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d95f0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d95f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d95f4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d95f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d95f8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D95F8u;
    SET_GPR_U32(ctx, 31, 0x1D9600u);
    ctx->pc = 0x1D95FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D95F8u;
    // 0x1d95fc: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D95F8u, 0x1D9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9600u;
label_1d9600:
    // 0x1d9600: 0x3c03c2c8  lui         $v1, 0xC2C8
    ctx->pc = 0x1d9600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49864 << 16));
    // 0x1d9604: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1d9604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1d9608: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1d9608u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d960c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d960cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d9610: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d9610u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d9614: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D9614u;
    SET_GPR_U32(ctx, 31, 0x1D961Cu);
    ctx->pc = 0x1D9618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9614u;
    // 0x1d9618: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D9614u, 0x1D961Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D961Cu;
label_1d961c:
    // 0x1d961c: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1d961cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1d9620: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d9620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d9624: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d9624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d9628: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d9628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d962c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D962Cu;
    SET_GPR_U32(ctx, 31, 0x1D9634u);
    ctx->pc = 0x1D9630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D962Cu;
    // 0x1d9630: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D962Cu, 0x1D9634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9634u;
label_1d9634:
    // 0x1d9634: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d9634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d9638: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d9638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d963c: 0xae220460  sw          $v0, 0x460($s1)
    ctx->pc = 0x1d963cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1120), GPR_U32(ctx, 2));
    // 0x1d9640: 0xc05cec8  jal         func_173B20
    ctx->pc = 0x1D9640u;
    SET_GPR_U32(ctx, 31, 0x1D9648u);
    ctx->pc = 0x1D9644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9640u;
    // 0x1d9644: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173B20u, 0x1D9640u, 0x1D9648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9648u;
label_1d9648:
    // 0x1d9648: 0xc05cf74  jal         func_173DD0
    ctx->pc = 0x1D9648u;
    SET_GPR_U32(ctx, 31, 0x1D9650u);
    ctx->pc = 0x173DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173DD0u, 0x1D9648u, 0x1D9650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9650u;
label_1d9650:
    // 0x1d9650: 0xc62c0460  lwc1        $f12, 0x460($s1)
    ctx->pc = 0x1d9650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d9654: 0xc075284  jal         func_1D4A10
    ctx->pc = 0x1D9654u;
    SET_GPR_U32(ctx, 31, 0x1D965Cu);
    ctx->pc = 0x1D9658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9654u;
    // 0x1d9658: 0x26240420  addiu       $a0, $s1, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4A10u, 0x1D9654u, 0x1D965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D965Cu;
label_1d965c:
    // 0x1d965c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d965cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d9660: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d9660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d9664: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d9664u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d9668: 0x26240470  addiu       $a0, $s1, 0x470
    ctx->pc = 0x1d9668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1136));
    // 0x1d966c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D966Cu;
    SET_GPR_U32(ctx, 31, 0x1D9674u);
    ctx->pc = 0x1D9670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D966Cu;
    // 0x1d9670: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D966Cu, 0x1D9674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9674u;
label_1d9674:
    // 0x1d9674: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d9674u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d9678: 0x26240480  addiu       $a0, $s1, 0x480
    ctx->pc = 0x1d9678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1152));
    // 0x1d967c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d967cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d9680: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D9680u;
    SET_GPR_U32(ctx, 31, 0x1D9688u);
    ctx->pc = 0x1D9684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9680u;
    // 0x1d9684: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D9680u, 0x1D9688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9688u;
label_1d9688:
    // 0x1d9688: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d9688u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d968c: 0x26240490  addiu       $a0, $s1, 0x490
    ctx->pc = 0x1d968cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1168));
    // 0x1d9690: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d9690u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d9694: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D9694u;
    SET_GPR_U32(ctx, 31, 0x1D969Cu);
    ctx->pc = 0x1D9698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9694u;
    // 0x1d9698: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D9694u, 0x1D969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D969Cu;
label_1d969c:
    // 0x1d969c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d969cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d96a0: 0x262404a0  addiu       $a0, $s1, 0x4A0
    ctx->pc = 0x1d96a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1184));
    // 0x1d96a4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d96a4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d96a8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D96A8u;
    SET_GPR_U32(ctx, 31, 0x1D96B0u);
    ctx->pc = 0x1D96ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96A8u;
    // 0x1d96ac: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D96A8u, 0x1D96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96B0u;
label_1d96b0:
    // 0x1d96b0: 0xc074d3c  jal         func_1D34F0
    ctx->pc = 0x1D96B0u;
    SET_GPR_U32(ctx, 31, 0x1D96B8u);
    ctx->pc = 0x1D34F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D34F0u, 0x1D96B0u, 0x1D96B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96B8u;
label_1d96b8:
    // 0x1d96b8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d96b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d96bc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1D96BCu;
    SET_GPR_U32(ctx, 31, 0x1D96C4u);
    ctx->pc = 0x1D96C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96BCu;
    // 0x1d96c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1D96BCu, 0x1D96C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96C4u;
label_1d96c4:
    // 0x1d96c4: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1D96C4u;
    SET_GPR_U32(ctx, 31, 0x1D96CCu);
    ctx->pc = 0x1D96C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96C4u;
    // 0x1d96c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1D96C4u, 0x1D96CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96CCu;
label_1d96cc:
    // 0x1d96cc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1d96ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d96d0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D96D0u;
    SET_GPR_U32(ctx, 31, 0x1D96D8u);
    ctx->pc = 0x1D96D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96D0u;
    // 0x1d96d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D96D0u, 0x1D96D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96D8u;
label_1d96d8:
    // 0x1d96d8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1d96d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d96dc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1D96DCu;
    SET_GPR_U32(ctx, 31, 0x1D96E4u);
    ctx->pc = 0x1D96E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96DCu;
    // 0x1d96e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1D96DCu, 0x1D96E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96E4u;
label_1d96e4:
    // 0x1d96e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d96e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d96e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d96e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d96ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d96ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d96f0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1d96f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d96f4: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1D96F4u;
    SET_GPR_U32(ctx, 31, 0x1D96FCu);
    ctx->pc = 0x1D96F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96F4u;
    // 0x1d96f8: 0x262404b0  addiu       $a0, $s1, 0x4B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1D96F4u, 0x1D96FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96FCu;
label_1d96fc:
    // 0x1d96fc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D96FCu;
    SET_GPR_U32(ctx, 31, 0x1D9704u);
    ctx->pc = 0x1D9700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96FCu;
    // 0x1d9700: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D96FCu, 0x1D9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9704u;
label_1d9704:
    // 0x1d9704: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9708: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9708u;
    {
        const bool branch_taken_0x1d9708 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9708) {
            ctx->pc = 0x1D972Cu;
            goto label_1d972c;
        }
    }
    ctx->pc = 0x1D9710u;
label_1d9710:
    // 0x1d9710: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1D9710u;
    SET_GPR_U32(ctx, 31, 0x1D9718u);
    ctx->pc = 0x1D9714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9710u;
    // 0x1d9714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1D9710u, 0x1D9718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9718u;
label_1d9718:
    // 0x1d9718: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9718u;
    SET_GPR_U32(ctx, 31, 0x1D9720u);
    ctx->pc = 0x1D971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9718u;
    // 0x1d971c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9718u, 0x1D9720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9720u;
label_1d9720:
    // 0x1d9720: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d9720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9724: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D9724u;
    {
        const bool branch_taken_0x1d9724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d9724) {
            ctx->pc = 0x1D9710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9710;
        }
    }
    ctx->pc = 0x1D972Cu;
label_1d972c:
    // 0x1d972c: 0x0  nop
    ctx->pc = 0x1d972cu;
    // NOP
    // 0x1d9730: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9730u;
    SET_GPR_U32(ctx, 31, 0x1D9738u);
    ctx->pc = 0x1D9734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9730u;
    // 0x1d9734: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9730u, 0x1D9738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9738u;
label_1d9738:
    // 0x1d9738: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d9738u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d973c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D973Cu;
    {
        const bool branch_taken_0x1d973c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d973c) {
            ctx->pc = 0x1D979Cu;
            goto label_1d979c;
        }
    }
    ctx->pc = 0x1D9744u;
    // 0x1d9744: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1d9744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1d9748:
    // 0x1d9748: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1d9748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1d974c: 0xa0430020  sb          $v1, 0x20($v0)
    ctx->pc = 0x1d974cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d9750: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x1d9750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1d9754: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9754u;
    {
        const bool branch_taken_0x1d9754 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9754u;
        // 0x1d9758: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9754) {
            ctx->pc = 0x1D9768u;
            goto label_1d9768;
        }
    }
    ctx->pc = 0x1D975Cu;
    // 0x1d975c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d975cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9760: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9760u;
    {
        const bool branch_taken_0x1d9760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9760u;
        // 0x1d9764: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9760) {
            ctx->pc = 0x1D9780u;
            goto label_1d9780;
        }
    }
    ctx->pc = 0x1D9768u;
label_1d9768:
    // 0x1d9768: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d9768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d976c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d976cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d9770: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d9770u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9774: 0x0  nop
    ctx->pc = 0x1d9774u;
    // NOP
    // 0x1d9778: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1d9778u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1d977c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1d977cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1d9780:
    // 0x1d9780: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1D9780u;
    SET_GPR_U32(ctx, 31, 0x1D9788u);
    ctx->pc = 0x1D9784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9780u;
    // 0x1d9784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1D9780u, 0x1D9788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9788u;
label_1d9788:
    // 0x1d9788: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D9788u;
    SET_GPR_U32(ctx, 31, 0x1D9790u);
    ctx->pc = 0x1D978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9788u;
    // 0x1d978c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D9788u, 0x1D9790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9790u;
label_1d9790:
    // 0x1d9790: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d9790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9794: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D9794u;
    {
        const bool branch_taken_0x1d9794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9794u;
        // 0x1d9798: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9794) {
            ctx->pc = 0x1D9748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9748;
        }
    }
    ctx->pc = 0x1D979Cu;
label_1d979c:
    // 0x1d979c: 0x0  nop
    ctx->pc = 0x1d979cu;
    // NOP
    // 0x1d97a0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1d97a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1d97a4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1D97A4u;
    SET_GPR_U32(ctx, 31, 0x1D97ACu);
    ctx->pc = 0x1D97A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D97A4u;
    // 0x1d97a8: 0x248497e0  addiu       $a0, $a0, -0x6820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1D97A4u, 0x1D97ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D97ACu;
label_1d97ac:
    // 0x1d97ac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d97acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d97b0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d97b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d97b4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d97b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d97b8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d97b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d97bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d97bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d97c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d97c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d97c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d97c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d97c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d97c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d97cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D97CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D97CCu;
        // 0x1d97d0: 0x27bd0890  addiu       $sp, $sp, 0x890 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D97CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D97D4u;
    // 0x1d97d4: 0x0  nop
    ctx->pc = 0x1d97d4u;
    // NOP
    // 0x1d97d8: 0x0  nop
    ctx->pc = 0x1d97d8u;
    // NOP
    // 0x1d97dc: 0x0  nop
    ctx->pc = 0x1d97dcu;
    // NOP
    ctx->pc = 0x1d97e0u;
}
