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

// Function: sub_0016E8B0
// Address: 0x16e8b0 - 0x16e9c0
void sub_0016E8B0_0x16e8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E8B0_0x16e8b0");
#endif

    switch (ctx->pc) {
        case 0x16e910u: goto label_16e910;
        case 0x16e91cu: goto label_16e91c;
        case 0x16e924u: goto label_16e924;
        case 0x16e984u: goto label_16e984;
        default: break;
    }

    ctx->pc = 0x16e8b0u;

    // 0x16e8b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x16e8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x16e8b4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x16e8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x16e8b8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x16e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x16e8bc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x16e8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x16e8c0: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x16e8c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8c4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x16e8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x16e8c8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x16e8c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8cc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x16e8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x16e8d0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x16e8d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8d4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x16e8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x16e8d8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x16e8d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x16e8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x16e8e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16e8e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16e8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x16e8e8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16e8e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16e8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16e8f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16e8f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e8f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16e8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x16e8f8: 0x8f9091e0  lw          $s0, -0x6E20($gp)
    ctx->pc = 0x16e8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x16e8fc: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x16E8FCu;
    {
        const bool branch_taken_0x16e8fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E8FCu;
        // 0x16e900: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e8fc) {
            ctx->pc = 0x16E928u;
            goto label_16e928;
        }
    }
    ctx->pc = 0x16E904u;
    // 0x16e904: 0x87a500b8  lh          $a1, 0xB8($sp)
    ctx->pc = 0x16e904u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x16e908: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16E908u;
    SET_GPR_U32(ctx, 31, 0x16E910u);
    ctx->pc = 0x16E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E908u;
    // 0x16e90c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16E908u, 0x16E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E910u;
label_16e910:
    // 0x16e910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e914: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16E914u;
    SET_GPR_U32(ctx, 31, 0x16E91Cu);
    ctx->pc = 0x16E918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E914u;
    // 0x16e918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16E914u, 0x16E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E91Cu;
label_16e91c:
    // 0x16e91c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16E91Cu;
    SET_GPR_U32(ctx, 31, 0x16E924u);
    ctx->pc = 0x16E920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E91Cu;
    // 0x16e920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16E91Cu, 0x16E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E924u;
label_16e924:
    // 0x16e924: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x16e924u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
label_16e928:
    // 0x16e928: 0x87a600b0  lh          $a2, 0xB0($sp)
    ctx->pc = 0x16e928u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16e92c: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x16e92cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x16e930: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x16e930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16e934: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16e934u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16e938: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16e938u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16e93c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16e93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e940: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16e940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e944: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x16e944u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e948: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x16e948u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e94c: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x16e94cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e950: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x16e950u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e954: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x16e954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x16e958: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x16e958u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16e95c: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x16e95cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16e960: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x16e960u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
    // 0x16e964: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x16e964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x16e968: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x16e968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16e96c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16e96cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16e970: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x16e970u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x16e974: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16e974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16e978: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x16e978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16e97c: 0xc05b958  jal         func_16E560
    ctx->pc = 0x16E97Cu;
    SET_GPR_U32(ctx, 31, 0x16E984u);
    ctx->pc = 0x16E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E97Cu;
    // 0x16e980: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E560u, 0x16E97Cu, 0x16E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E984u;
label_16e984:
    // 0x16e984: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x16e984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x16e988: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x16e988u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16e98c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x16e98cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16e990: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x16e990u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16e994: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x16e994u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e998: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x16e998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16e99c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16e99cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e9a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16e9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e9a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16e9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e9a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16e9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x16E9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E9ACu;
        // 0x16e9b0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E9B4u;
    // 0x16e9b4: 0x0  nop
    ctx->pc = 0x16e9b4u;
    // NOP
    // 0x16e9b8: 0x0  nop
    ctx->pc = 0x16e9b8u;
    // NOP
    // 0x16e9bc: 0x0  nop
    ctx->pc = 0x16e9bcu;
    // NOP
    ctx->pc = 0x16e9c0u;
}
