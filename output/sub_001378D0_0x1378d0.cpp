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

// Function: sub_001378D0
// Address: 0x1378d0 - 0x1379a0
void sub_001378D0_0x1378d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001378D0_0x1378d0");
#endif

    switch (ctx->pc) {
        case 0x13791cu: goto label_13791c;
        case 0x137944u: goto label_137944;
        case 0x137954u: goto label_137954;
        default: break;
    }

    ctx->pc = 0x1378d0u;

    // 0x1378d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1378d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1378d4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1378d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1378d8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1378d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1378dc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1378dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1378e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1378e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1378e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1378e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1378e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1378e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1378ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1378ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1378f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1378f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1378f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1378f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1378f8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1378f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1378fc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1378fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x137900: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x137900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137904: 0x16600002  bnez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x137904u;
    {
        const bool branch_taken_0x137904 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x137908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137904u;
        // 0x137908: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x137904) {
            ctx->pc = 0x137910u;
            goto label_137910;
        }
    }
    ctx->pc = 0x13790Cu;
    // 0x13790c: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x13790cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_137910:
    // 0x137910: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x137910u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137914: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x137914u;
    {
        const bool branch_taken_0x137914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137914u;
        // 0x137918: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137914) {
            ctx->pc = 0x13795Cu;
            goto label_13795c;
        }
    }
    ctx->pc = 0x13791Cu;
label_13791c:
    // 0x13791c: 0x8f8290b8  lw          $v0, -0x6F48($gp)
    ctx->pc = 0x13791cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x137920: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x137920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137924: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x137924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137928: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x137928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13792c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x13792cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137930: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x137930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x137934: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x137934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137938: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x137938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13793c: 0xc051454  jal         func_145150
    ctx->pc = 0x13793Cu;
    SET_GPR_U32(ctx, 31, 0x137944u);
    ctx->pc = 0x137940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13793Cu;
    // 0x137940: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145150u, 0x13793Cu, 0x137944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137944u;
label_137944:
    // 0x137944: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x137944u;
    {
        const bool branch_taken_0x137944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x137944) {
            ctx->pc = 0x137954u;
            goto label_137954;
        }
    }
    ctx->pc = 0x13794Cu;
    // 0x13794c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x13794Cu;
    {
        const bool branch_taken_0x13794c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13794Cu;
        // 0x137950: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13794c) {
            ctx->pc = 0x137974u;
            goto label_137974;
        }
    }
    ctx->pc = 0x137954u;
label_137954:
    // 0x137954: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x137954u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x137958: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x137958u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_13795c:
    // 0x13795c: 0x0  nop
    ctx->pc = 0x13795cu;
    // NOP
    // 0x137960: 0x8f8290b0  lw          $v0, -0x6F50($gp)
    ctx->pc = 0x137960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
    // 0x137964: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x137964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x137968: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x137968u;
    {
        const bool branch_taken_0x137968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137968u;
        // 0x13796c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137968) {
            ctx->pc = 0x13791Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13791c;
        }
    }
    ctx->pc = 0x137970u;
    // 0x137970: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x137970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_137974:
    // 0x137974: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x137974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x137978: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x137978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13797c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x13797cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x137980: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x137980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137984: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x137984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137988: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x137988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13798c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13798cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137990: 0x3e00008  jr          $ra
    ctx->pc = 0x137990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137990u;
        // 0x137994: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137998u;
    // 0x137998: 0x0  nop
    ctx->pc = 0x137998u;
    // NOP
    // 0x13799c: 0x0  nop
    ctx->pc = 0x13799cu;
    // NOP
    ctx->pc = 0x1379a0u;
}
