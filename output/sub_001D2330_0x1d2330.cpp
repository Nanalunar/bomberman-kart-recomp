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

// Function: sub_001D2330
// Address: 0x1d2330 - 0x1d2420
void sub_001D2330_0x1d2330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2330_0x1d2330");
#endif

    switch (ctx->pc) {
        case 0x1d2344u: goto label_1d2344;
        case 0x1d236cu: goto label_1d236c;
        case 0x1d2374u: goto label_1d2374;
        case 0x1d2390u: goto label_1d2390;
        case 0x1d2398u: goto label_1d2398;
        case 0x1d23a0u: goto label_1d23a0;
        case 0x1d23d8u: goto label_1d23d8;
        case 0x1d23e0u: goto label_1d23e0;
        case 0x1d23e8u: goto label_1d23e8;
        case 0x1d23f0u: goto label_1d23f0;
        default: break;
    }

    ctx->pc = 0x1d2330u;

    // 0x1d2330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d2330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d2334: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d2334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d2338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d2338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d233c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D233Cu;
    SET_GPR_U32(ctx, 31, 0x1D2344u);
    ctx->pc = 0x1D2340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D233Cu;
    // 0x1d2340: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D233Cu, 0x1D2344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2344u;
label_1d2344:
    // 0x1d2344: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d2344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d2348: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d2348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d234c: 0x2442a6c0  addiu       $v0, $v0, -0x5940
    ctx->pc = 0x1d234cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944448));
    // 0x1d2350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d2350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d2354: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d2354u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d2358: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2358u;
    {
        const bool branch_taken_0x1d2358 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2358) {
            ctx->pc = 0x1D236Cu;
            goto label_1d236c;
        }
    }
    ctx->pc = 0x1D2360u;
    // 0x1d2360: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d2360u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2364: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1D2364u;
    {
        const bool branch_taken_0x1d2364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2364u;
        // 0x1d2368: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2364) {
            ctx->pc = 0x1D2404u;
            goto label_1d2404;
        }
    }
    ctx->pc = 0x1D236Cu;
label_1d236c:
    // 0x1d236c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D236Cu;
    SET_GPR_U32(ctx, 31, 0x1D2374u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D236Cu, 0x1D2374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2374u;
label_1d2374:
    // 0x1d2374: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1d2374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d2378: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2378u;
    {
        const bool branch_taken_0x1d2378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d2378) {
            ctx->pc = 0x1D2390u;
            goto label_1d2390;
        }
    }
    ctx->pc = 0x1D2380u;
    // 0x1d2380: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2380u;
    {
        const bool branch_taken_0x1d2380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2380) {
            ctx->pc = 0x1D2390u;
            goto label_1d2390;
        }
    }
    ctx->pc = 0x1D2388u;
    // 0x1d2388: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1D2388u;
    {
        const bool branch_taken_0x1d2388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2388) {
            ctx->pc = 0x1D23E8u;
            goto label_1d23e8;
        }
    }
    ctx->pc = 0x1D2390u;
label_1d2390:
    // 0x1d2390: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1D2390u;
    SET_GPR_U32(ctx, 31, 0x1D2398u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1D2390u, 0x1D2398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2398u;
label_1d2398:
    // 0x1d2398: 0xc05208c  jal         func_148230
    ctx->pc = 0x1D2398u;
    SET_GPR_U32(ctx, 31, 0x1D23A0u);
    ctx->pc = 0x1D239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2398u;
    // 0x1d239c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1D2398u, 0x1D23A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D23A0u;
label_1d23a0:
    // 0x1d23a0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d23a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d23a4: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x1d23a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x1d23a8: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1d23a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1d23ac: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1d23acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d23b0: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x1d23b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x1d23b4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1d23b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d23b8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1d23b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1d23bc: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x1d23bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d23c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d23c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d23c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d23c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d23c8: 0x0  nop
    ctx->pc = 0x1d23c8u;
    // NOP
    // 0x1d23cc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1d23ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1d23d0: 0xc074910  jal         func_1D2440
    ctx->pc = 0x1D23D0u;
    SET_GPR_U32(ctx, 31, 0x1D23D8u);
    ctx->pc = 0x1D23D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D23D0u;
    // 0x1d23d4: 0x46000b00  add.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2440u, 0x1D23D0u, 0x1D23D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D23D8u;
label_1d23d8:
    // 0x1d23d8: 0xc074908  jal         func_1D2420
    ctx->pc = 0x1D23D8u;
    SET_GPR_U32(ctx, 31, 0x1D23E0u);
    ctx->pc = 0x1D23DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D23D8u;
    // 0x1d23dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2420u, 0x1D23D8u, 0x1D23E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D23E0u;
label_1d23e0:
    // 0x1d23e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D23E0u;
    {
        const bool branch_taken_0x1d23e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d23e0) {
            ctx->pc = 0x1D2400u;
            goto label_1d2400;
        }
    }
    ctx->pc = 0x1D23E8u;
label_1d23e8:
    // 0x1d23e8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1D23E8u;
    SET_GPR_U32(ctx, 31, 0x1D23F0u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1D23E8u, 0x1D23F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D23F0u;
label_1d23f0:
    // 0x1d23f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d23f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d23f4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1d23f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d23f8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d23f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d23fc: 0x0  nop
    ctx->pc = 0x1d23fcu;
    // NOP
label_1d2400:
    // 0x1d2400: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d2400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d2404:
    // 0x1d2404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d2404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d240c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D240Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D240Cu;
        // 0x1d2410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D240Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2414u;
    // 0x1d2414: 0x0  nop
    ctx->pc = 0x1d2414u;
    // NOP
    // 0x1d2418: 0x0  nop
    ctx->pc = 0x1d2418u;
    // NOP
    // 0x1d241c: 0x0  nop
    ctx->pc = 0x1d241cu;
    // NOP
    ctx->pc = 0x1d2420u;
}
