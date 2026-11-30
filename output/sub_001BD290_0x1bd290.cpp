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

// Function: sub_001BD290
// Address: 0x1bd290 - 0x1bd380
void sub_001BD290_0x1bd290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD290_0x1bd290");
#endif

    switch (ctx->pc) {
        case 0x1bd2a4u: goto label_1bd2a4;
        case 0x1bd2d4u: goto label_1bd2d4;
        case 0x1bd2dcu: goto label_1bd2dc;
        case 0x1bd2e8u: goto label_1bd2e8;
        case 0x1bd2fcu: goto label_1bd2fc;
        case 0x1bd304u: goto label_1bd304;
        case 0x1bd314u: goto label_1bd314;
        default: break;
    }

    ctx->pc = 0x1bd290u;

    // 0x1bd290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bd290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bd294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bd294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bd298: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bd298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bd29c: 0xc049240  jal         func_124900
    ctx->pc = 0x1BD29Cu;
    SET_GPR_U32(ctx, 31, 0x1BD2A4u);
    ctx->pc = 0x1BD2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD29Cu;
    // 0x1bd2a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BD29Cu, 0x1BD2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD2A4u;
label_1bd2a4:
    // 0x1bd2a4: 0xae020190  sw          $v0, 0x190($s0)
    ctx->pc = 0x1bd2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 2));
    // 0x1bd2a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bd2a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bd2ac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1bd2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1bd2b0: 0x3c02c1f0  lui         $v0, 0xC1F0
    ctx->pc = 0x1bd2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49648 << 16));
    // 0x1bd2b4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1bd2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1bd2b8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1bd2b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1bd2bc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1bd2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1bd2c0: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1bd2c0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1bd2c4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1bd2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1bd2c8: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1bd2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1bd2cc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1BD2CCu;
    SET_GPR_U32(ctx, 31, 0x1BD2D4u);
    ctx->pc = 0x1BD2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD2CCu;
    // 0x1bd2d0: 0xae000194  sw          $zero, 0x194($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1BD2CCu, 0x1BD2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD2D4u;
label_1bd2d4:
    // 0x1bd2d4: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1BD2D4u;
    SET_GPR_U32(ctx, 31, 0x1BD2DCu);
    ctx->pc = 0x1BD2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD2D4u;
    // 0x1bd2d8: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1BD2D4u, 0x1BD2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD2DCu;
label_1bd2dc:
    // 0x1bd2dc: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bd2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bd2e0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BD2E0u;
    SET_GPR_U32(ctx, 31, 0x1BD2E8u);
    ctx->pc = 0x1BD2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD2E0u;
    // 0x1bd2e4: 0x2484d380  addiu       $a0, $a0, -0x2C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BD2E0u, 0x1BD2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD2E8u;
label_1bd2e8:
    // 0x1bd2e8: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x1bd2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x1bd2ec: 0x8e050190  lw          $a1, 0x190($s0)
    ctx->pc = 0x1bd2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x1bd2f0: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x1bd2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1bd2f4: 0xc04a648  jal         func_129920
    ctx->pc = 0x1BD2F4u;
    SET_GPR_U32(ctx, 31, 0x1BD2FCu);
    ctx->pc = 0x1BD2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD2F4u;
    // 0x1bd2f8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x1BD2F4u, 0x1BD2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD2FCu;
label_1bd2fc:
    // 0x1bd2fc: 0xc05208c  jal         func_148230
    ctx->pc = 0x1BD2FCu;
    SET_GPR_U32(ctx, 31, 0x1BD304u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1BD2FCu, 0x1BD304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD304u;
label_1bd304:
    // 0x1bd304: 0xae02019c  sw          $v0, 0x19C($s0)
    ctx->pc = 0x1bd304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 2));
    // 0x1bd308: 0x8e040190  lw          $a0, 0x190($s0)
    ctx->pc = 0x1bd308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x1bd30c: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BD30Cu;
    SET_GPR_U32(ctx, 31, 0x1BD314u);
    ctx->pc = 0x1BD310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD30Cu;
    // 0x1bd310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BD30Cu, 0x1BD314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD314u;
label_1bd314:
    // 0x1bd314: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x1bd314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x1bd318: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1bd318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1bd31c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1bd31cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1bd320: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bd320u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bd324: 0x0  nop
    ctx->pc = 0x1bd324u;
    // NOP
    // 0x1bd328: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1bd328u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1bd32c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1bd32cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1bd330: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bd330u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bd334: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1bd334u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1bd338: 0x0  nop
    ctx->pc = 0x1bd338u;
    // NOP
    // 0x1bd33c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1bd33cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1bd340: 0x8e02019c  lw          $v0, 0x19C($s0)
    ctx->pc = 0x1bd340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 412)));
    // 0x1bd344: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD344u;
    {
        const bool branch_taken_0x1bd344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd344) {
            ctx->pc = 0x1BD358u;
            goto label_1bd358;
        }
    }
    ctx->pc = 0x1BD34Cu;
    // 0x1bd34c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1bd34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bd350: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x1bd350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x1bd354: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1bd354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1bd358:
    // 0x1bd358: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1bd358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bd35c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bd35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd360: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x1bd360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1bd364: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1bd364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x1bd368: 0xae000198  sw          $zero, 0x198($s0)
    ctx->pc = 0x1bd368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 0));
    // 0x1bd36c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd370: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bd370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd374: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD374u;
        // 0x1bd378: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD37Cu;
    // 0x1bd37c: 0x0  nop
    ctx->pc = 0x1bd37cu;
    // NOP
    ctx->pc = 0x1bd380u;
}
