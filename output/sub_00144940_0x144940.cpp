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

// Function: sub_00144940
// Address: 0x144940 - 0x1449d0
void sub_00144940_0x144940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144940_0x144940");
#endif

    switch (ctx->pc) {
        case 0x14496cu: goto label_14496c;
        case 0x144978u: goto label_144978;
        case 0x144998u: goto label_144998;
        case 0x1449acu: goto label_1449ac;
        default: break;
    }

    ctx->pc = 0x144940u;

    // 0x144940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x144940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x144944: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x144944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x144948: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x144948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x14494c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14494cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x144950: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x144950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144954: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x144954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144958: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x144958u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14495c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x14495cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144960: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x144960u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x144964: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144964u;
    SET_GPR_U32(ctx, 31, 0x14496Cu);
    ctx->pc = 0x144968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144964u;
    // 0x144968: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144964u, 0x14496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14496Cu;
label_14496c:
    // 0x14496c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14496cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144970: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144970u;
    SET_GPR_U32(ctx, 31, 0x144978u);
    ctx->pc = 0x144974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144970u;
    // 0x144974: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144970u, 0x144978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144978u;
label_144978:
    // 0x144978: 0x4614a042  mul.s       $f1, $f20, $f20
    ctx->pc = 0x144978u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x14497c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x14497cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144980: 0x0  nop
    ctx->pc = 0x144980u;
    // NOP
    // 0x144984: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x144984u;
    {
        const bool branch_taken_0x144984 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144984u;
        // 0x144988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144984) {
            ctx->pc = 0x1449B0u;
            goto label_1449b0;
        }
    }
    ctx->pc = 0x14498Cu;
    // 0x14498c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14498cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144990: 0xc046102  jal         func_118408
    ctx->pc = 0x144990u;
    SET_GPR_U32(ctx, 31, 0x144998u);
    ctx->pc = 0x144994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144990u;
    // 0x144994: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x144990u, 0x144998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144998u;
label_144998:
    // 0x144998: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x144998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14499c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14499cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1449a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1449a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1449a4: 0xc04608c  jal         func_118230
    ctx->pc = 0x1449A4u;
    SET_GPR_U32(ctx, 31, 0x1449ACu);
    ctx->pc = 0x1449A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1449A4u;
    // 0x1449a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1449A4u, 0x1449ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1449ACu;
label_1449ac:
    // 0x1449ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1449acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1449b0:
    // 0x1449b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1449b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1449b4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1449b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1449b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1449b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1449bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1449bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1449c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1449C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1449C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1449C0u;
        // 0x1449c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1449C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1449C8u;
    // 0x1449c8: 0x0  nop
    ctx->pc = 0x1449c8u;
    // NOP
    // 0x1449cc: 0x0  nop
    ctx->pc = 0x1449ccu;
    // NOP
    ctx->pc = 0x1449d0u;
}
