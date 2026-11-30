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

// Function: sub_001FDBE0
// Address: 0x1fdbe0 - 0x1fdc48
void sub_001FDBE0_0x1fdbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDBE0_0x1fdbe0");
#endif

    switch (ctx->pc) {
        case 0x1fdc04u: goto label_1fdc04;
        default: break;
    }

    ctx->pc = 0x1fdbe0u;

    // 0x1fdbe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fdbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fdbe4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1fdbe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdbe8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fdbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fdbec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fdbecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdbf0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1fdbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1fdbf4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1fdbf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdbf8: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fdbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fdbfc: 0xc07f620  jal         func_1FD880
    ctx->pc = 0x1FDBFCu;
    SET_GPR_U32(ctx, 31, 0x1FDC04u);
    ctx->pc = 0x1FDC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBFCu;
    // 0x1fdc00: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD880u, 0x1FDBFCu, 0x1FDC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC04u;
label_1fdc04:
    // 0x1fdc04: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1fdc04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fdc08: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1fdc08u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1fdc0c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDC0Cu;
    {
        const bool branch_taken_0x1fdc0c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1FDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC0Cu;
        // 0x1fdc10: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc0c) {
            ctx->pc = 0x1FDC28u;
            goto label_1fdc28;
        }
    }
    ctx->pc = 0x1FDC14u;
    // 0x1fdc14: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1fdc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1fdc18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fdc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fdc1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDC1Cu;
    {
        const bool branch_taken_0x1fdc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC1Cu;
        // 0x1fdc20: 0xae030050  sw          $v1, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc1c) {
            ctx->pc = 0x1FDC34u;
            goto label_1fdc34;
        }
    }
    ctx->pc = 0x1FDC24u;
    // 0x1fdc24: 0x0  nop
    ctx->pc = 0x1fdc24u;
    // NOP
label_1fdc28:
    // 0x1fdc28: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1fdc28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fdc2c: 0x3063efff  andi        $v1, $v1, 0xEFFF
    ctx->pc = 0x1fdc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)61439);
    // 0x1fdc30: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x1fdc30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
label_1fdc34:
    // 0x1fdc34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fdc34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdc38: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fdc38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fdc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC3Cu;
        // 0x1fdc40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDC44u;
    // 0x1fdc44: 0x0  nop
    ctx->pc = 0x1fdc44u;
    // NOP
    ctx->pc = 0x1fdc48u;
}
