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

// Function: sub_00189530
// Address: 0x189530 - 0x1895f0
void sub_00189530_0x189530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189530_0x189530");
#endif

    switch (ctx->pc) {
        case 0x189550u: goto label_189550;
        case 0x189558u: goto label_189558;
        case 0x189574u: goto label_189574;
        case 0x1895bcu: goto label_1895bc;
        case 0x1895d0u: goto label_1895d0;
        default: break;
    }

    ctx->pc = 0x189530u;

    // 0x189530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x189530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x189534: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x189534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x189538: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x189538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18953c: 0x90a20013  lbu         $v0, 0x13($a1)
    ctx->pc = 0x18953cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
    // 0x189540: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x189540u;
    {
        const bool branch_taken_0x189540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x189544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189540u;
        // 0x189544: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189540) {
            ctx->pc = 0x189558u;
            goto label_189558;
        }
    }
    ctx->pc = 0x189548u;
    // 0x189548: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x189548u;
    SET_GPR_U32(ctx, 31, 0x189550u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x189548u, 0x189550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189550u;
label_189550:
    // 0x189550: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x189550u;
    {
        const bool branch_taken_0x189550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189550u;
        // 0x189554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189550) {
            ctx->pc = 0x1895D4u;
            goto label_1895d4;
        }
    }
    ctx->pc = 0x189558u;
label_189558:
    // 0x189558: 0x96020052  lhu         $v0, 0x52($s0)
    ctx->pc = 0x189558u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x18955c: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x18955cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x189560: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x189560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189564: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x189564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x189568: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x189568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18956c: 0xc04604a  jal         func_118128
    ctx->pc = 0x18956Cu;
    SET_GPR_U32(ctx, 31, 0x189574u);
    ctx->pc = 0x189570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18956Cu;
    // 0x189570: 0xa6020052  sh          $v0, 0x52($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x18956Cu, 0x189574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189574u;
label_189574:
    // 0x189574: 0xc6010044  lwc1        $f1, 0x44($s0)
    ctx->pc = 0x189574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189578: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x189578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x18957c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18957cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x189580: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189580u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189584: 0x0  nop
    ctx->pc = 0x189584u;
    // NOP
    // 0x189588: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x189588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18958c: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x18958cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x189590: 0x96020052  lhu         $v0, 0x52($s0)
    ctx->pc = 0x189590u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x189594: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x189594u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x189598: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x189598u;
    {
        const bool branch_taken_0x189598 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x189598) {
            ctx->pc = 0x1895C0u;
            goto label_1895c0;
        }
    }
    ctx->pc = 0x1895A0u;
    // 0x1895a0: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x1895a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x1895a4: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x1895a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1895a8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1895A8u;
    {
        const bool branch_taken_0x1895a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1895a8) {
            ctx->pc = 0x1895BCu;
            goto label_1895bc;
        }
    }
    ctx->pc = 0x1895B0u;
    // 0x1895b0: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1895b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1895b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1895B4u;
    {
        const bool branch_taken_0x1895b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1895B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1895B4u;
        // 0x1895b8: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1895b4) {
            ctx->pc = 0x1895C0u;
            goto label_1895c0;
        }
    }
    ctx->pc = 0x1895BCu;
label_1895bc:
    // 0x1895bc: 0xa2000013  sb          $zero, 0x13($s0)
    ctx->pc = 0x1895bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 0));
label_1895c0:
    // 0x1895c0: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x1895c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1895c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1895c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1895c8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1895C8u;
    SET_GPR_U32(ctx, 31, 0x1895D0u);
    ctx->pc = 0x1895CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1895C8u;
    // 0x1895cc: 0x248492a0  addiu       $a0, $a0, -0x6D60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1895C8u, 0x1895D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1895D0u;
label_1895d0:
    // 0x1895d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1895d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1895d4:
    // 0x1895d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1895d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1895d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1895d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1895dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1895DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1895E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1895DCu;
        // 0x1895e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1895DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1895E4u;
    // 0x1895e4: 0x0  nop
    ctx->pc = 0x1895e4u;
    // NOP
    // 0x1895e8: 0x0  nop
    ctx->pc = 0x1895e8u;
    // NOP
    // 0x1895ec: 0x0  nop
    ctx->pc = 0x1895ecu;
    // NOP
    ctx->pc = 0x1895f0u;
}
