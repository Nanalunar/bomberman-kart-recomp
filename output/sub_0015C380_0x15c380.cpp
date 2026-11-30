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

// Function: sub_0015C380
// Address: 0x15c380 - 0x15c460
void sub_0015C380_0x15c380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C380_0x15c380");
#endif

    switch (ctx->pc) {
        case 0x15c394u: goto label_15c394;
        case 0x15c3b0u: goto label_15c3b0;
        case 0x15c408u: goto label_15c408;
        case 0x15c410u: goto label_15c410;
        case 0x15c428u: goto label_15c428;
        default: break;
    }

    ctx->pc = 0x15c380u;

    // 0x15c380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15c384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15c388: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c38c: 0xc0520a4  jal         func_148290
    ctx->pc = 0x15C38Cu;
    SET_GPR_U32(ctx, 31, 0x15C394u);
    ctx->pc = 0x15C390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C38Cu;
    // 0x15c390: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x15C38Cu, 0x15C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C394u;
label_15c394:
    // 0x15c394: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x15C394u;
    {
        const bool branch_taken_0x15c394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c394) {
            ctx->pc = 0x15C444u;
            goto label_15c444;
        }
    }
    ctx->pc = 0x15C39Cu;
    // 0x15c39c: 0x87829124  lh          $v0, -0x6EDC($gp)
    ctx->pc = 0x15c39cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c3a0: 0x1450001b  bne         $v0, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x15C3A0u;
    {
        const bool branch_taken_0x15c3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x15C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C3A0u;
        // 0x15c3a4: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c3a0) {
            ctx->pc = 0x15C410u;
            goto label_15c410;
        }
    }
    ctx->pc = 0x15C3A8u;
    // 0x15c3a8: 0xc051fd0  jal         func_147F40
    ctx->pc = 0x15C3A8u;
    SET_GPR_U32(ctx, 31, 0x15C3B0u);
    ctx->pc = 0x147F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F40u, 0x15C3A8u, 0x15C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C3B0u;
label_15c3b0:
    // 0x15c3b0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x15c3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x15c3b4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x15c3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x15c3b8: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x15c3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c3bc: 0x2484be60  addiu       $a0, $a0, -0x41A0
    ctx->pc = 0x15c3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950496));
    // 0x15c3c0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x15c3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15c3c4: 0x3c038102  lui         $v1, 0x8102
    ctx->pc = 0x15c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33026 << 16));
    // 0x15c3c8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x15c3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15c3cc: 0x34630409  ori         $v1, $v1, 0x409
    ctx->pc = 0x15c3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1033);
    // 0x15c3d0: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x15c3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15c3d4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x15c3d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x15c3d8: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x15c3d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x15c3dc: 0x0  nop
    ctx->pc = 0x15c3dcu;
    // NOP
    // 0x15c3e0: 0x0  nop
    ctx->pc = 0x15c3e0u;
    // NOP
    // 0x15c3e4: 0x1010  mfhi        $v0
    ctx->pc = 0x15c3e4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x15c3e8: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x15c3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x15c3ec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15c3f0: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x15c3f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x15c3f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c3f8: 0xa782911c  sh          $v0, -0x6EE4($gp)
    ctx->pc = 0x15c3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938908), (uint16_t)GPR_U32(ctx, 2));
    // 0x15c3fc: 0x9785911c  lhu         $a1, -0x6EE4($gp)
    ctx->pc = 0x15c3fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938908)));
    // 0x15c400: 0xc050468  jal         func_1411A0
    ctx->pc = 0x15C400u;
    SET_GPR_U32(ctx, 31, 0x15C408u);
    ctx->pc = 0x15C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C400u;
    // 0x15c404: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1411A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411A0u, 0x15C400u, 0x15C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C408u;
label_15c408:
    // 0x15c408: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x15C408u;
    {
        const bool branch_taken_0x15c408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C408u;
        // 0x15c40c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c408) {
            ctx->pc = 0x15C448u;
            goto label_15c448;
        }
    }
    ctx->pc = 0x15C410u;
label_15c410:
    // 0x15c410: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c414: 0x2484c1c0  addiu       $a0, $a0, -0x3E40
    ctx->pc = 0x15c414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951360));
    // 0x15c418: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x15c418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x15c41c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15c41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c420: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x15C420u;
    SET_GPR_U32(ctx, 31, 0x15C428u);
    ctx->pc = 0x15C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C420u;
    // 0x15c424: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x15C420u, 0x15C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C428u;
label_15c428:
    // 0x15c428: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15c428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c42c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15C42Cu;
    {
        const bool branch_taken_0x15c42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C42Cu;
        // 0x15c430: 0xa7839128  sh          $v1, -0x6ED8($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294938920), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c42c) {
            ctx->pc = 0x15C444u;
            goto label_15c444;
        }
    }
    ctx->pc = 0x15C434u;
    // 0x15c434: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x15c434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x15c438: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15c438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15c43c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x15c43cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x15c440: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x15c440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_15c444:
    // 0x15c444: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15c444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15c448:
    // 0x15c448: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c44c: 0x3e00008  jr          $ra
    ctx->pc = 0x15C44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C44Cu;
        // 0x15c450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C454u;
    // 0x15c454: 0x0  nop
    ctx->pc = 0x15c454u;
    // NOP
    // 0x15c458: 0x0  nop
    ctx->pc = 0x15c458u;
    // NOP
    // 0x15c45c: 0x0  nop
    ctx->pc = 0x15c45cu;
    // NOP
    ctx->pc = 0x15c460u;
}
