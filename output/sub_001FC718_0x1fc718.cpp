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

// Function: sub_001FC718
// Address: 0x1fc718 - 0x1fc7c0
void sub_001FC718_0x1fc718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC718_0x1fc718");
#endif

    switch (ctx->pc) {
        case 0x1fc744u: goto label_1fc744;
        case 0x1fc770u: goto label_1fc770;
        case 0x1fc788u: goto label_1fc788;
        default: break;
    }

    ctx->pc = 0x1fc718u;

    // 0x1fc718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fc718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fc71c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fc71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fc720: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fc720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc724: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fc724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fc728: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fc728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc72c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fc72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fc730: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x1fc730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1fc734: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC734u;
    {
        const bool branch_taken_0x1fc734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC734u;
        // 0x1fc738: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc734) {
            ctx->pc = 0x1FC750u;
            goto label_1fc750;
        }
    }
    ctx->pc = 0x1FC73Cu;
    // 0x1fc73c: 0xc07e480  jal         func_1F9200
    ctx->pc = 0x1FC73Cu;
    SET_GPR_U32(ctx, 31, 0x1FC744u);
    ctx->pc = 0x1FC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC73Cu;
    // 0x1fc740: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9200u, 0x1FC73Cu, 0x1FC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC744u;
label_1fc744:
    // 0x1fc744: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fc744u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc748: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FC748u;
    {
        const bool branch_taken_0x1fc748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC748u;
        // 0x1fc74c: 0xae03004c  sw          $v1, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc748) {
            ctx->pc = 0x1FC7A8u;
            goto label_1fc7a8;
        }
    }
    ctx->pc = 0x1FC750u;
label_1fc750:
    // 0x1fc750: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1fc750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1fc754: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1fc754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fc758: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1fc758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fc75c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC75Cu;
    {
        const bool branch_taken_0x1fc75c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC75Cu;
        // 0x1fc760: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc75c) {
            ctx->pc = 0x1FC770u;
            goto label_1fc770;
        }
    }
    ctx->pc = 0x1FC764u;
    // 0x1fc764: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1fc764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fc768: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FC768u;
    {
        const bool branch_taken_0x1fc768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC768u;
        // 0x1fc76c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc768) {
            ctx->pc = 0x1FC79Cu;
            goto label_1fc79c;
        }
    }
    ctx->pc = 0x1FC770u;
label_1fc770:
    // 0x1fc770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fc770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc774: 0x2228004  sllv        $s0, $v0, $s1
    ctx->pc = 0x1fc774u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1fc778: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fc778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc77c: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x1fc77cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fc780: 0xc07e480  jal         func_1F9200
    ctx->pc = 0x1FC780u;
    SET_GPR_U32(ctx, 31, 0x1FC788u);
    ctx->pc = 0x1FC784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC780u;
    // 0x1fc784: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9200u, 0x1FC780u, 0x1FC788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC788u;
label_1fc788:
    // 0x1fc788: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fc788u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc78c: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FC78Cu;
    {
        const bool branch_taken_0x1fc78c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc78c) {
            ctx->pc = 0x1FC790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC78Cu;
            // 0x1fc790: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC7ACu;
            goto label_1fc7ac;
        }
    }
    ctx->pc = 0x1FC794u;
    // 0x1fc794: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x1fc794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x1fc798: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x1fc798u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
label_1fc79c:
    // 0x1fc79c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1fc79cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1fc7a0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fc7a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc7a4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1fc7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_1fc7a8:
    // 0x1fc7a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fc7a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fc7ac:
    // 0x1fc7ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fc7acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fc7b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fc7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC7B4u;
        // 0x1fc7b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC7BCu;
    // 0x1fc7bc: 0x0  nop
    ctx->pc = 0x1fc7bcu;
    // NOP
    ctx->pc = 0x1fc7c0u;
}
