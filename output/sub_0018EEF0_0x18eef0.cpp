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

// Function: sub_0018EEF0
// Address: 0x18eef0 - 0x18efc0
void sub_0018EEF0_0x18eef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EEF0_0x18eef0");
#endif

    switch (ctx->pc) {
        case 0x18ef2cu: goto label_18ef2c;
        case 0x18ef3cu: goto label_18ef3c;
        case 0x18ef78u: goto label_18ef78;
        default: break;
    }

    ctx->pc = 0x18eef0u;

    // 0x18eef0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18eef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18eef4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18eef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18eef8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18eef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18eefc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18eefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18ef00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18ef00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18ef04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18ef08: 0x264a0330  addiu       $t2, $s2, 0x330
    ctx->pc = 0x18ef08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
    // 0x18ef0c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x18ef0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x18ef10: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x18ef10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18ef14: 0x8e4603f4  lw          $a2, 0x3F4($s2)
    ctx->pc = 0x18ef14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1012)));
    // 0x18ef18: 0x264703e0  addiu       $a3, $s2, 0x3E0
    ctx->pc = 0x18ef18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 992));
    // 0x18ef1c: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x18ef1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x18ef20: 0x25480080  addiu       $t0, $t2, 0x80
    ctx->pc = 0x18ef20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 128));
    // 0x18ef24: 0xc064330  jal         func_190CC0
    ctx->pc = 0x18EF24u;
    SET_GPR_U32(ctx, 31, 0x18EF2Cu);
    ctx->pc = 0x18EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EF24u;
    // 0x18ef28: 0x254b0040  addiu       $t3, $t2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x18EF24u, 0x18EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF2Cu;
label_18ef2c:
    // 0x18ef2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18ef2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef30: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x18ef30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x18ef34: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18EF34u;
    {
        const bool branch_taken_0x18ef34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF34u;
        // 0x18ef38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef34) {
            ctx->pc = 0x18EF90u;
            goto label_18ef90;
        }
    }
    ctx->pc = 0x18EF3Cu;
label_18ef3c:
    // 0x18ef3c: 0x96220094  lhu         $v0, 0x94($s1)
    ctx->pc = 0x18ef3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x18ef40: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18EF40u;
    {
        const bool branch_taken_0x18ef40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EF40u;
        // 0x18ef44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ef40) {
            ctx->pc = 0x18EF7Cu;
            goto label_18ef7c;
        }
    }
    ctx->pc = 0x18EF48u;
    // 0x18ef48: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x18ef48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18ef4c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x18ef4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x18ef50: 0x264703e0  addiu       $a3, $s2, 0x3E0
    ctx->pc = 0x18ef50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 992));
    // 0x18ef54: 0x86220090  lh          $v0, 0x90($s1)
    ctx->pc = 0x18ef54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x18ef58: 0x26280080  addiu       $t0, $s1, 0x80
    ctx->pc = 0x18ef58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x18ef5c: 0x8e4603f4  lw          $a2, 0x3F4($s2)
    ctx->pc = 0x18ef5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1012)));
    // 0x18ef60: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x18ef60u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18ef68: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x18ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x18ef6c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x18ef6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18ef70: 0xc064330  jal         func_190CC0
    ctx->pc = 0x18EF70u;
    SET_GPR_U32(ctx, 31, 0x18EF78u);
    ctx->pc = 0x18EF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EF70u;
    // 0x18ef74: 0x262b0040  addiu       $t3, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CC0u, 0x18EF70u, 0x18EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF78u;
label_18ef78:
    // 0x18ef78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18ef78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18ef7c:
    // 0x18ef7c: 0x0  nop
    ctx->pc = 0x18ef7cu;
    // NOP
    // 0x18ef80: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x18ef80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18ef84: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x18ef84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18ef88: 0x263100a0  addiu       $s1, $s1, 0xA0
    ctx->pc = 0x18ef88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x18ef8c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x18ef8cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_18ef90:
    // 0x18ef90: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x18ef90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x18ef94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18ef94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18ef98: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x18ef98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x18ef9c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x18EF9Cu;
    {
        const bool branch_taken_0x18ef9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ef9c) {
            ctx->pc = 0x18EF3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ef3c;
        }
    }
    ctx->pc = 0x18EFA4u;
    // 0x18efa4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18efa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18efa8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x18efa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18efac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18efacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18efb0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18efb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18efb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18efb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18efb8: 0x3e00008  jr          $ra
    ctx->pc = 0x18EFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFB8u;
        // 0x18efbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EFC0u;
}
