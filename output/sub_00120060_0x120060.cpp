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

// Function: sub_00120060
// Address: 0x120060 - 0x1200c0
void sub_00120060_0x120060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120060_0x120060");
#endif

    switch (ctx->pc) {
        case 0x120074u: goto label_120074;
        case 0x120084u: goto label_120084;
        case 0x120094u: goto label_120094;
        default: break;
    }

    ctx->pc = 0x120060u;

    // 0x120060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x120060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x120064: 0x3c0201a0  lui         $v0, 0x1A0
    ctx->pc = 0x120064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)416 << 16));
    // 0x120068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x120068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12006c: 0xc07ee00  jal         func_1FB800
    ctx->pc = 0x12006Cu;
    SET_GPR_U32(ctx, 31, 0x120074u);
    ctx->pc = 0x120070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12006Cu;
    // 0x120070: 0x34448000  ori         $a0, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB800u, 0x12006Cu, 0x120074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120074u;
label_120074:
    // 0x120074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x120074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120078: 0x3c0201a0  lui         $v0, 0x1A0
    ctx->pc = 0x120078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)416 << 16));
    // 0x12007c: 0xc04472a  jal         func_111CA8
    ctx->pc = 0x12007Cu;
    SET_GPR_U32(ctx, 31, 0x120084u);
    ctx->pc = 0x120080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12007Cu;
    // 0x120080: 0x34458000  ori         $a1, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x111CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111CA8u, 0x12007Cu, 0x120084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120084u;
label_120084:
    // 0x120084: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x120084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x120088: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x120088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x12008c: 0xc048030  jal         func_1200C0
    ctx->pc = 0x12008Cu;
    SET_GPR_U32(ctx, 31, 0x120094u);
    ctx->pc = 0x120090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12008Cu;
    // 0x120090: 0xac222888  sw          $v0, 0x2888($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 10376), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x12008Cu, 0x120094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120094u;
label_120094:
    // 0x120094: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x120094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x120098: 0xac222880  sw          $v0, 0x2880($at)
    ctx->pc = 0x120098u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A2880u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A2880u, _value); } while (0);
    // 0x12009c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12009cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1200a0: 0xac202878  sw          $zero, 0x2878($at)
    ctx->pc = 0x1200a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A2878u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A2878u, _value); } while (0);
    // 0x1200a4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1200a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1200a8: 0x8c232880  lw          $v1, 0x2880($at)
    ctx->pc = 0x1200a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A2880u));
    // 0x1200ac: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1200acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1200b0: 0xac232870  sw          $v1, 0x2870($at)
    ctx->pc = 0x1200b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A2870u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A2870u, _value); } while (0);
    // 0x1200b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1200b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1200b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1200B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1200BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1200B8u;
        // 0x1200bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1200B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1200C0u;
}
