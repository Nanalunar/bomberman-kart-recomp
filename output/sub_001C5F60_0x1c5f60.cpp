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

// Function: sub_001C5F60
// Address: 0x1c5f60 - 0x1c6020
void sub_001C5F60_0x1c5f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5F60_0x1c5f60");
#endif

    switch (ctx->pc) {
        case 0x1c5f78u: goto label_1c5f78;
        case 0x1c5f84u: goto label_1c5f84;
        case 0x1c5fc8u: goto label_1c5fc8;
        case 0x1c5fe0u: goto label_1c5fe0;
        case 0x1c5ff8u: goto label_1c5ff8;
        case 0x1c6004u: goto label_1c6004;
        default: break;
    }

    ctx->pc = 0x1c5f60u;

    // 0x1c5f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c5f64: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x1c5f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c5f68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c5f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c5f6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c5f70: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C5F70u;
    SET_GPR_U32(ctx, 31, 0x1C5F78u);
    ctx->pc = 0x1C5F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5F70u;
    // 0x1c5f74: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C5F70u, 0x1C5F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F78u;
label_1c5f78:
    // 0x1c5f78: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c5f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c5f7c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C5F7Cu;
    SET_GPR_U32(ctx, 31, 0x1C5F84u);
    ctx->pc = 0x1C5F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5F7Cu;
    // 0x1c5f80: 0x240400f0  addiu       $a0, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C5F7Cu, 0x1C5F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F84u;
label_1c5f84:
    // 0x1c5f84: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c5f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c5f88: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c5f88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c5f8c: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1c5f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1c5f90: 0xae020288  sw          $v0, 0x288($s0)
    ctx->pc = 0x1c5f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 648), GPR_U32(ctx, 2));
    // 0x1c5f94: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1c5f94u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1c5f98: 0x8e0302f0  lw          $v1, 0x2F0($s0)
    ctx->pc = 0x1c5f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1c5f9c: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1c5f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1c5fa0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c5fa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c5fa4: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x1c5fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x1c5fa8: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x1c5fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x1c5fac: 0xac600080  sw          $zero, 0x80($v1)
    ctx->pc = 0x1c5facu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 0));
    // 0x1c5fb0: 0xac600084  sw          $zero, 0x84($v1)
    ctx->pc = 0x1c5fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 0));
    // 0x1c5fb4: 0xac6000d0  sw          $zero, 0xD0($v1)
    ctx->pc = 0x1c5fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 208), GPR_U32(ctx, 0));
    // 0x1c5fb8: 0xac6000d4  sw          $zero, 0xD4($v1)
    ctx->pc = 0x1c5fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 0));
    // 0x1c5fbc: 0x8e1002ec  lw          $s0, 0x2EC($s0)
    ctx->pc = 0x1c5fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1c5fc0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C5FC0u;
    SET_GPR_U32(ctx, 31, 0x1C5FC8u);
    ctx->pc = 0x1C5FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5FC0u;
    // 0x1c5fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C5FC0u, 0x1C5FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5FC8u;
label_1c5fc8:
    // 0x1c5fc8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c5fc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c5fcc: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1c5fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1c5fd0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c5fd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c5fd4: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1c5fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1c5fd8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C5FD8u;
    SET_GPR_U32(ctx, 31, 0x1C5FE0u);
    ctx->pc = 0x1C5FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5FD8u;
    // 0x1c5fdc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C5FD8u, 0x1C5FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5FE0u;
label_1c5fe0:
    // 0x1c5fe0: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1c5fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1c5fe4: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1c5fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1c5fe8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c5fe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c5fec: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c5fecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c5ff0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C5FF0u;
    SET_GPR_U32(ctx, 31, 0x1C5FF8u);
    ctx->pc = 0x1C5FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5FF0u;
    // 0x1c5ff4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C5FF0u, 0x1C5FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5FF8u;
label_1c5ff8:
    // 0x1c5ff8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c5ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c5ffc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C5FFCu;
    SET_GPR_U32(ctx, 31, 0x1C6004u);
    ctx->pc = 0x1C6000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5FFCu;
    // 0x1c6000: 0x24846020  addiu       $a0, $a0, 0x6020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C5FFCu, 0x1C6004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6004u;
label_1c6004:
    // 0x1c6004: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c6004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6008: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c6008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c600c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c600cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6010: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6010u;
        // 0x1c6014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6018u;
    // 0x1c6018: 0x0  nop
    ctx->pc = 0x1c6018u;
    // NOP
    // 0x1c601c: 0x0  nop
    ctx->pc = 0x1c601cu;
    // NOP
    ctx->pc = 0x1c6020u;
}
