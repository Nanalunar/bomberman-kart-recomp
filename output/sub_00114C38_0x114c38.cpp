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

// Function: sub_00114C38
// Address: 0x114c38 - 0x114cd8
void sub_00114C38_0x114c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114C38_0x114c38");
#endif

    switch (ctx->pc) {
        case 0x114c80u: goto label_114c80;
        case 0x114c8cu: goto label_114c8c;
        case 0x114cb4u: goto label_114cb4;
        case 0x114cbcu: goto label_114cbc;
        default: break;
    }

    ctx->pc = 0x114c38u;

    // 0x114c38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x114c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x114c3c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x114c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x114c40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x114c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x114c48: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x114c48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x114c4c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x114c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x114c50: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x114c50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x114c54: 0xae037794  sw          $v1, 0x7794($s0)
    ctx->pc = 0x114c54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x257794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x257794u, _value); } while (0);
    // 0x114c58: 0x8e027794  lw          $v0, 0x7794($s0)
    ctx->pc = 0x114c58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x257794u));
    // 0x114c5c: 0xac827798  sw          $v0, 0x7798($a0)
    ctx->pc = 0x114c5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x257798u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x257798u, _value); } while (0);
    // 0x114c60: 0x8e037794  lw          $v1, 0x7794($s0)
    ctx->pc = 0x114c60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x257794u));
    // 0x114c64: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x114C64u;
    {
        const bool branch_taken_0x114c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x114C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C64u;
        // 0x114c68: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c64) {
            ctx->pc = 0x114C80u;
            goto label_114c80;
        }
    }
    ctx->pc = 0x114C6Cu;
    // 0x114c6c: 0xae007794  sw          $zero, 0x7794($s0)
    ctx->pc = 0x114c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 30612), GPR_U32(ctx, 0));
    // 0x114c70: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x114c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x114c74: 0xac407770  sw          $zero, 0x7770($v0)
    ctx->pc = 0x114c74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x257770u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x257770u, _value); } while (0);
    // 0x114c78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x114C78u;
    {
        const bool branch_taken_0x114c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C78u;
        // 0x114c7c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c78) {
            ctx->pc = 0x114CCCu;
            goto label_114ccc;
        }
    }
    ctx->pc = 0x114C80u;
label_114c80:
    // 0x114c80: 0x8c447768  lw          $a0, 0x7768($v0)
    ctx->pc = 0x114c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30568)));
    // 0x114c84: 0xc040734  jal         func_101CD0
    ctx->pc = 0x114C84u;
    SET_GPR_U32(ctx, 31, 0x114C8Cu);
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x114C84u, 0x114C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114C8Cu;
label_114c8c:
    // 0x114c8c: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x114c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x114c90: 0x8c627754  lw          $v0, 0x7754($v1)
    ctx->pc = 0x114c90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x257754u));
    // 0x114c94: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x114C94u;
    {
        const bool branch_taken_0x114c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C94u;
        // 0x114c98: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c94) {
            ctx->pc = 0x114CBCu;
            goto label_114cbc;
        }
    }
    ctx->pc = 0x114C9Cu;
    // 0x114c9c: 0x8c43e0c0  lw          $v1, -0x1F40($v0)
    ctx->pc = 0x114c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959296)));
    // 0x114ca0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x114CA0u;
    {
        const bool branch_taken_0x114ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x114CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CA0u;
        // 0x114ca4: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ca0) {
            ctx->pc = 0x114CBCu;
            goto label_114cbc;
        }
    }
    ctx->pc = 0x114CA8u;
    // 0x114ca8: 0x8c447760  lw          $a0, 0x7760($v0)
    ctx->pc = 0x114ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30560)));
    // 0x114cac: 0xc040734  jal         func_101CD0
    ctx->pc = 0x114CACu;
    SET_GPR_U32(ctx, 31, 0x114CB4u);
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x114CACu, 0x114CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114CB4u;
label_114cb4:
    // 0x114cb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x114CB4u;
    {
        const bool branch_taken_0x114cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x114cb4) {
            ctx->pc = 0x114CC4u;
            goto label_114cc4;
        }
    }
    ctx->pc = 0x114CBCu;
label_114cbc:
    // 0x114cbc: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x114cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x114cc0: 0xac407770  sw          $zero, 0x7770($v0)
    ctx->pc = 0x114cc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x257770u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x257770u, _value); } while (0);
label_114cc4:
    // 0x114cc4: 0xae007794  sw          $zero, 0x7794($s0)
    ctx->pc = 0x114cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 30612), GPR_U32(ctx, 0));
    // 0x114cc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x114cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_114ccc:
    // 0x114ccc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114cccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x114CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114CD0u;
        // 0x114cd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114CD8u;
}
