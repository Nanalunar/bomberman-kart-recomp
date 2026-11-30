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

// Function: sub_001C5B80
// Address: 0x1c5b80 - 0x1c5c40
void sub_001C5B80_0x1c5b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5B80_0x1c5b80");
#endif

    switch (ctx->pc) {
        case 0x1c5c2cu: goto label_1c5c2c;
        default: break;
    }

    ctx->pc = 0x1c5b80u;

    // 0x1c5b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c5b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c5b84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c5b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c5b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c5b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c5b8c: 0xc4a102e8  lwc1        $f1, 0x2E8($a1)
    ctx->pc = 0x1c5b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5b90: 0xc4a002bc  lwc1        $f0, 0x2BC($a1)
    ctx->pc = 0x1c5b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 700)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5b94: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1c5b94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c5b98: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c5b98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c5b9c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c5b9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c5ba0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1c5ba0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1c5ba4: 0x0  nop
    ctx->pc = 0x1c5ba4u;
    // NOP
    // 0x1c5ba8: 0xaca302e8  sw          $v1, 0x2E8($a1)
    ctx->pc = 0x1c5ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 3));
    // 0x1c5bac: 0x8ca302e8  lw          $v1, 0x2E8($a1)
    ctx->pc = 0x1c5bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c5bb0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5BB0u;
    {
        const bool branch_taken_0x1c5bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c5bb0) {
            ctx->pc = 0x1C5BC0u;
            goto label_1c5bc0;
        }
    }
    ctx->pc = 0x1C5BB8u;
    // 0x1c5bb8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5BB8u;
    {
        const bool branch_taken_0x1c5bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5bb8) {
            ctx->pc = 0x1C5BCCu;
            goto label_1c5bcc;
        }
    }
    ctx->pc = 0x1C5BC0u;
label_1c5bc0:
    // 0x1c5bc0: 0xc4a002bc  lwc1        $f0, 0x2BC($a1)
    ctx->pc = 0x1c5bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 700)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5bc4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c5bc4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c5bc8: 0xe4a002bc  swc1        $f0, 0x2BC($a1)
    ctx->pc = 0x1c5bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 700), bits); }
label_1c5bcc:
    // 0x1c5bcc: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x1c5bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x1c5bd0: 0x3c023b80  lui         $v0, 0x3B80
    ctx->pc = 0x1c5bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15232 << 16));
    // 0x1c5bd4: 0xaca30220  sw          $v1, 0x220($a1)
    ctx->pc = 0x1c5bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 544), GPR_U32(ctx, 3));
    // 0x1c5bd8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c5bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c5bdc: 0xaca30224  sw          $v1, 0x224($a1)
    ctx->pc = 0x1c5bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 548), GPR_U32(ctx, 3));
    // 0x1c5be0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c5be0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c5be4: 0xaca30228  sw          $v1, 0x228($a1)
    ctx->pc = 0x1c5be4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 552), GPR_U32(ctx, 3));
    // 0x1c5be8: 0x24844610  addiu       $a0, $a0, 0x4610
    ctx->pc = 0x1c5be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17936));
    // 0x1c5bec: 0xc4a002e8  lwc1        $f0, 0x2E8($a1)
    ctx->pc = 0x1c5becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5bf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c5bf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c5bf4: 0xe4a0022c  swc1        $f0, 0x22C($a1)
    ctx->pc = 0x1c5bf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 556), bits); }
    // 0x1c5bf8: 0xc4a00220  lwc1        $f0, 0x220($a1)
    ctx->pc = 0x1c5bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5bfc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1c5bfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c5c00: 0xe4a00220  swc1        $f0, 0x220($a1)
    ctx->pc = 0x1c5c00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 544), bits); }
    // 0x1c5c04: 0xc4a00224  lwc1        $f0, 0x224($a1)
    ctx->pc = 0x1c5c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5c08: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1c5c08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c5c0c: 0xe4a00224  swc1        $f0, 0x224($a1)
    ctx->pc = 0x1c5c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 548), bits); }
    // 0x1c5c10: 0xc4a00228  lwc1        $f0, 0x228($a1)
    ctx->pc = 0x1c5c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5c14: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1c5c14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c5c18: 0xe4a00228  swc1        $f0, 0x228($a1)
    ctx->pc = 0x1c5c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 552), bits); }
    // 0x1c5c1c: 0xc4a0022c  lwc1        $f0, 0x22C($a1)
    ctx->pc = 0x1c5c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5c20: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1c5c20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c5c24: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C5C24u;
    SET_GPR_U32(ctx, 31, 0x1C5C2Cu);
    ctx->pc = 0x1C5C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C24u;
    // 0x1c5c28: 0xe4a0022c  swc1        $f0, 0x22C($a1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 556), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C5C24u, 0x1C5C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C2Cu;
label_1c5c2c:
    // 0x1c5c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c5c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5c30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c5c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5c34: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5C34u;
        // 0x1c5c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5C3Cu;
    // 0x1c5c3c: 0x0  nop
    ctx->pc = 0x1c5c3cu;
    // NOP
    ctx->pc = 0x1c5c40u;
}
