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

// Function: sub_00189C20
// Address: 0x189c20 - 0x189d20
void sub_00189C20_0x189c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189C20_0x189c20");
#endif

    switch (ctx->pc) {
        case 0x189c3cu: goto label_189c3c;
        case 0x189c74u: goto label_189c74;
        case 0x189c8cu: goto label_189c8c;
        case 0x189c9cu: goto label_189c9c;
        case 0x189cd0u: goto label_189cd0;
        case 0x189cfcu: goto label_189cfc;
        default: break;
    }

    ctx->pc = 0x189c20u;

    // 0x189c20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x189c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x189c24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x189c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x189c28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x189c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x189c2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x189c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x189c30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x189c30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c34: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x189C34u;
    SET_GPR_U32(ctx, 31, 0x189C3Cu);
    ctx->pc = 0x189C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189C34u;
    // 0x189c38: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x189C34u, 0x189C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C3Cu;
label_189c3c:
    // 0x189c3c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x189c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x189c40: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x189c40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189c44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x189c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c48: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x189c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x189c4c: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x189c4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x189c50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x189c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c54: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x189c54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x189c58: 0x26080010  addiu       $t0, $s0, 0x10
    ctx->pc = 0x189c58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x189c5c: 0x26090018  addiu       $t1, $s0, 0x18
    ctx->pc = 0x189c5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x189c60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x189c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x189c64: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x189c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x189c68: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x189c68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x189c6c: 0xc056a24  jal         func_15A890
    ctx->pc = 0x189C6Cu;
    SET_GPR_U32(ctx, 31, 0x189C74u);
    ctx->pc = 0x189C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189C6Cu;
    // 0x189c70: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x189C6Cu, 0x189C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C74u;
label_189c74:
    // 0x189c74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x189c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c78: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x189c78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x189c7c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x189C7Cu;
    {
        const bool branch_taken_0x189c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189C7Cu;
        // 0x189c80: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189c7c) {
            ctx->pc = 0x189D00u;
            goto label_189d00;
        }
    }
    ctx->pc = 0x189C84u;
    // 0x189c84: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x189C84u;
    SET_GPR_U32(ctx, 31, 0x189C8Cu);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x189C84u, 0x189C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C8Cu;
label_189c8c:
    // 0x189c8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x189c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c90: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x189c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x189c94: 0xc0460c2  jal         func_118308
    ctx->pc = 0x189C94u;
    SET_GPR_U32(ctx, 31, 0x189C9Cu);
    ctx->pc = 0x189C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189C94u;
    // 0x189c98: 0x26050030  addiu       $a1, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x189C94u, 0x189C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C9Cu;
label_189c9c:
    // 0x189c9c: 0xc6030020  lwc1        $f3, 0x20($s0)
    ctx->pc = 0x189c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x189ca0: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x189ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189ca4: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x189ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189ca8: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x189ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189cac: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x189cacu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x189cb0: 0xe7a20040  swc1        $f2, 0x40($sp)
    ctx->pc = 0x189cb0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x189cb4: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x189cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189cb8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x189cb8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x189cbc: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x189cbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x189cc0: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x189cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189cc4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x189cc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x189cc8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x189CC8u;
    SET_GPR_U32(ctx, 31, 0x189CD0u);
    ctx->pc = 0x189CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189CC8u;
    // 0x189ccc: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x189CC8u, 0x189CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189CD0u;
label_189cd0:
    // 0x189cd0: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x189cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x189cd4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x189cd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189cd8: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x189cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x189cdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x189cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189ce0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x189ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x189ce4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x189ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189ce8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x189ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x189cec: 0x26080014  addiu       $t0, $s0, 0x14
    ctx->pc = 0x189cecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x189cf0: 0x26090018  addiu       $t1, $s0, 0x18
    ctx->pc = 0x189cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x189cf4: 0xc056a24  jal         func_15A890
    ctx->pc = 0x189CF4u;
    SET_GPR_U32(ctx, 31, 0x189CFCu);
    ctx->pc = 0x189CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189CF4u;
    // 0x189cf8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x189CF4u, 0x189CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189CFCu;
label_189cfc:
    // 0x189cfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x189cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_189d00:
    // 0x189d00: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x189d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189d04: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x189d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189d08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x189d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189d0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x189d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189d10: 0x3e00008  jr          $ra
    ctx->pc = 0x189D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D10u;
        // 0x189d14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189D18u;
    // 0x189d18: 0x0  nop
    ctx->pc = 0x189d18u;
    // NOP
    // 0x189d1c: 0x0  nop
    ctx->pc = 0x189d1cu;
    // NOP
    ctx->pc = 0x189d20u;
}
