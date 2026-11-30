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

// Function: sub_0016FD80
// Address: 0x16fd80 - 0x16fdf0
void sub_0016FD80_0x16fd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FD80_0x16fd80");
#endif

    switch (ctx->pc) {
        case 0x16fdc8u: goto label_16fdc8;
        default: break;
    }

    ctx->pc = 0x16fd80u;

    // 0x16fd80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16fd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x16fd84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16fd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x16fd88: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x16fd88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x16fd8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x16fd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x16fd90: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x16fd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16fd94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16fd94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fd98: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x16fd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x16fd9c: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x16fd9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x16fda0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x16fda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x16fda4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x16fda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x16fda8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x16fda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x16fdac: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x16fdacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16fdb0: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x16fdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x16fdb4: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x16fdb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x16fdb8: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x16fdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x16fdbc: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x16fdbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16fdc0: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x16FDC0u;
    SET_GPR_U32(ctx, 31, 0x16FDC8u);
    ctx->pc = 0x16FDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FDC0u;
    // 0x16fdc4: 0xffa20030  sd          $v0, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x16FDC0u, 0x16FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FDC8u;
label_16fdc8:
    // 0x16fdc8: 0x96030028  lhu         $v1, 0x28($s0)
    ctx->pc = 0x16fdc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16fdcc: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x16fdccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x16fdd0: 0xa6030028  sh          $v1, 0x28($s0)
    ctx->pc = 0x16fdd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x16fdd4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16fdd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16fdd8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x16fdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16fddc: 0x3e00008  jr          $ra
    ctx->pc = 0x16FDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FDDCu;
        // 0x16fde0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FDE4u;
    // 0x16fde4: 0x0  nop
    ctx->pc = 0x16fde4u;
    // NOP
    // 0x16fde8: 0x0  nop
    ctx->pc = 0x16fde8u;
    // NOP
    // 0x16fdec: 0x0  nop
    ctx->pc = 0x16fdecu;
    // NOP
    ctx->pc = 0x16fdf0u;
}
