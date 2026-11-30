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

// Function: sub_00138F40
// Address: 0x138f40 - 0x138fe0
void sub_00138F40_0x138f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138F40_0x138f40");
#endif

    switch (ctx->pc) {
        case 0x138f98u: goto label_138f98;
        case 0x138fb0u: goto label_138fb0;
        case 0x138fccu: goto label_138fcc;
        default: break;
    }

    ctx->pc = 0x138f40u;

    // 0x138f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138f44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138f4c: 0x8f8390c0  lw          $v1, -0x6F40($gp)
    ctx->pc = 0x138f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x138f50: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x138F50u;
    {
        const bool branch_taken_0x138f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x138F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F50u;
        // 0x138f54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138f50) {
            ctx->pc = 0x138F90u;
            goto label_138f90;
        }
    }
    ctx->pc = 0x138F58u;
    // 0x138f58: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f5c: 0x2462197b  addiu       $v0, $v1, 0x197B
    ctx->pc = 0x138f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 6523));
    // 0x138f60: 0xac205164  sw          $zero, 0x5164($at)
    ctx->pc = 0x138f60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5164u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5164u, _value); } while (0);
    // 0x138f64: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f68: 0xac225160  sw          $v0, 0x5160($at)
    ctx->pc = 0x138f68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5160u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5160u, _value); } while (0);
    // 0x138f6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x138f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138f70: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f74: 0xac22517c  sw          $v0, 0x517C($at)
    ctx->pc = 0x138f74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A517Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A517Cu, _value); } while (0);
    // 0x138f78: 0x2462000b  addiu       $v0, $v1, 0xB
    ctx->pc = 0x138f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 11));
    // 0x138f7c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f80: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x138f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x138f84: 0xac235168  sw          $v1, 0x5168($at)
    ctx->pc = 0x138f84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A5168u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5168u, _value); } while (0);
    // 0x138f88: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f8c: 0xac22516c  sw          $v0, 0x516C($at)
    ctx->pc = 0x138f8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A516Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A516Cu, _value); } while (0);
label_138f90:
    // 0x138f90: 0xc048030  jal         func_1200C0
    ctx->pc = 0x138F90u;
    SET_GPR_U32(ctx, 31, 0x138F98u);
    ctx->pc = 0x138F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F90u;
    // 0x138f94: 0x24047e90  addiu       $a0, $zero, 0x7E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x138F90u, 0x138F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F98u;
label_138f98:
    // 0x138f98: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138f9c: 0x24041970  addiu       $a0, $zero, 0x1970
    ctx->pc = 0x138f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    // 0x138fa0: 0xac225170  sw          $v0, 0x5170($at)
    ctx->pc = 0x138fa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5170u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5170u, _value); } while (0);
    // 0x138fa4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138fa8: 0xc048030  jal         func_1200C0
    ctx->pc = 0x138FA8u;
    SET_GPR_U32(ctx, 31, 0x138FB0u);
    ctx->pc = 0x138FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138FA8u;
    // 0x138fac: 0xac205174  sw          $zero, 0x5174($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 20852), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x138FA8u, 0x138FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138FB0u;
label_138fb0:
    // 0x138fb0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138fb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x138fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138fb8: 0xac225178  sw          $v0, 0x5178($at)
    ctx->pc = 0x138fb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5178u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5178u, _value); } while (0);
    // 0x138fbc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x138fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x138fc0: 0x8c245178  lw          $a0, 0x5178($at)
    ctx->pc = 0x138fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2A5178u));
    // 0x138fc4: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x138FC4u;
    SET_GPR_U32(ctx, 31, 0x138FCCu);
    ctx->pc = 0x138FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138FC4u;
    // 0x138fc8: 0x24061970  addiu       $a2, $zero, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x138FC4u, 0x138FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138FCCu;
label_138fcc:
    // 0x138fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138fd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x138FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138FD4u;
        // 0x138fd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138FDCu;
    // 0x138fdc: 0x0  nop
    ctx->pc = 0x138fdcu;
    // NOP
    ctx->pc = 0x138fe0u;
}
