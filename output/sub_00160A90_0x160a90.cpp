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

// Function: sub_00160A90
// Address: 0x160a90 - 0x160b30
void sub_00160A90_0x160a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160A90_0x160a90");
#endif

    switch (ctx->pc) {
        case 0x160aa8u: goto label_160aa8;
        case 0x160afcu: goto label_160afc;
        case 0x160b08u: goto label_160b08;
        case 0x160b10u: goto label_160b10;
        case 0x160b1cu: goto label_160b1c;
        default: break;
    }

    ctx->pc = 0x160a90u;

    // 0x160a90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160a94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160a98: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x160a9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160aa0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160AA0u;
    SET_GPR_U32(ctx, 31, 0x160AA8u);
    ctx->pc = 0x160AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160AA0u;
    // 0x160aa4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160AA0u, 0x160AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160AA8u;
label_160aa8:
    // 0x160aa8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x160aac: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x160AACu;
    {
        const bool branch_taken_0x160aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x160aac) {
            ctx->pc = 0x160B1Cu;
            goto label_160b1c;
        }
    }
    ctx->pc = 0x160AB4u;
    // 0x160ab4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160ab8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x160abc: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x160ABCu;
    {
        const bool branch_taken_0x160abc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x160abc) {
            ctx->pc = 0x160B1Cu;
            goto label_160b1c;
        }
    }
    ctx->pc = 0x160AC4u;
    // 0x160ac4: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x160AC4u;
    {
        const bool branch_taken_0x160ac4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x160ac4) {
            ctx->pc = 0x160B10u;
            goto label_160b10;
        }
    }
    ctx->pc = 0x160ACCu;
    // 0x160acc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160ad0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x160ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x160ad4: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x160ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x160ad8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x160AD8u;
    {
        const bool branch_taken_0x160ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x160ad8) {
            ctx->pc = 0x160AF4u;
            goto label_160af4;
        }
    }
    ctx->pc = 0x160AE0u;
    // 0x160ae0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x160AE0u;
    {
        const bool branch_taken_0x160ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x160ae0) {
            ctx->pc = 0x160AF4u;
            goto label_160af4;
        }
    }
    ctx->pc = 0x160AE8u;
    // 0x160ae8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x160ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160aec: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x160aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x160af0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x160af0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_160af4:
    // 0x160af4: 0xc04ada8  jal         func_12B6A0
    ctx->pc = 0x160AF4u;
    SET_GPR_U32(ctx, 31, 0x160AFCu);
    ctx->pc = 0x160AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160AF4u;
    // 0x160af8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B6A0u, 0x160AF4u, 0x160AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160AFCu;
label_160afc:
    // 0x160afc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160b00: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x160B00u;
    SET_GPR_U32(ctx, 31, 0x160B08u);
    ctx->pc = 0x160B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B00u;
    // 0x160b04: 0x24840a30  addiu       $a0, $a0, 0xA30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x160B00u, 0x160B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B08u;
label_160b08:
    // 0x160b08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x160B08u;
    {
        const bool branch_taken_0x160b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B08u;
        // 0x160b0c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160b08) {
            ctx->pc = 0x160B20u;
            goto label_160b20;
        }
    }
    ctx->pc = 0x160B10u;
label_160b10:
    // 0x160b10: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160b14: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160B14u;
    SET_GPR_U32(ctx, 31, 0x160B1Cu);
    ctx->pc = 0x160B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B14u;
    // 0x160b18: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160B14u, 0x160B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B1Cu;
label_160b1c:
    // 0x160b1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160b20:
    // 0x160b20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160b24: 0x3e00008  jr          $ra
    ctx->pc = 0x160B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B24u;
        // 0x160b28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160B2Cu;
    // 0x160b2c: 0x0  nop
    ctx->pc = 0x160b2cu;
    // NOP
    ctx->pc = 0x160b30u;
}
