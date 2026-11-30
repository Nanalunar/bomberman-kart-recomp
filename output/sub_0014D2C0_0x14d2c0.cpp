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

// Function: sub_0014D2C0
// Address: 0x14d2c0 - 0x14d390
void sub_0014D2C0_0x14d2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D2C0_0x14d2c0");
#endif

    switch (ctx->pc) {
        case 0x14d2fcu: goto label_14d2fc;
        case 0x14d320u: goto label_14d320;
        case 0x14d33cu: goto label_14d33c;
        default: break;
    }

    ctx->pc = 0x14d2c0u;

    // 0x14d2c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14d2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14d2c4: 0x24060630  addiu       $a2, $zero, 0x630
    ctx->pc = 0x14d2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
    // 0x14d2c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14d2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14d2cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14d2ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d2d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d2d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14d2d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d2d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d2dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14d2dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d2e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14d2e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d2e4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14d2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14d2e8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x14d2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x14d2ec: 0x2484d2b0  addiu       $a0, $a0, -0x2D50
    ctx->pc = 0x14d2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955696));
    // 0x14d2f0: 0x24a5d190  addiu       $a1, $a1, -0x2E70
    ctx->pc = 0x14d2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955408));
    // 0x14d2f4: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x14D2F4u;
    SET_GPR_U32(ctx, 31, 0x14D2FCu);
    ctx->pc = 0x14D2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D2F4u;
    // 0x14d2f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x14D2F4u, 0x14D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D2FCu;
label_14d2fc:
    // 0x14d2fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14d2fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d300: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x14D300u;
    {
        const bool branch_taken_0x14d300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d300) {
            ctx->pc = 0x14D36Cu;
            goto label_14d36c;
        }
    }
    ctx->pc = 0x14D308u;
    // 0x14d308: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x14d308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x14d30c: 0x260405e0  addiu       $a0, $s0, 0x5E0
    ctx->pc = 0x14d30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1504));
    // 0x14d310: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x14d310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x14d314: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14d314u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d318: 0xc045d8e  jal         func_117638
    ctx->pc = 0x14D318u;
    SET_GPR_U32(ctx, 31, 0x14D320u);
    ctx->pc = 0x14D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D318u;
    // 0x14d31c: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x14D318u, 0x14D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D320u;
label_14d320:
    // 0x14d320: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x14d320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x14d324: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14d324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14d328: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14d328u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d32c: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x14d32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x14d330: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14d330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d334: 0xc046384  jal         func_118E10
    ctx->pc = 0x14D334u;
    SET_GPR_U32(ctx, 31, 0x14D33Cu);
    ctx->pc = 0x14D338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D334u;
    // 0x14d338: 0x26040610  addiu       $a0, $s0, 0x610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x14D334u, 0x14D33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D33Cu;
label_14d33c:
    // 0x14d33c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x14d33cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x14d340: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x14d340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14d344: 0xae00047c  sw          $zero, 0x47C($s0)
    ctx->pc = 0x14d344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1148), GPR_U32(ctx, 0));
    // 0x14d348: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x14d348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x14d34c: 0xae000478  sw          $zero, 0x478($s0)
    ctx->pc = 0x14d34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1144), GPR_U32(ctx, 0));
    // 0x14d350: 0xae000624  sw          $zero, 0x624($s0)
    ctx->pc = 0x14d350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1572), GPR_U32(ctx, 0));
    // 0x14d354: 0xae120464  sw          $s2, 0x464($s0)
    ctx->pc = 0x14d354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1124), GPR_U32(ctx, 18));
    // 0x14d358: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x14d358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14d35c: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x14d35cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x14d360: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x14d360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x14d364: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x14d364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x14d368: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x14d368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_14d36c:
    // 0x14d36c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14d36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d370: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14d370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d37c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D37Cu;
        // 0x14d380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D384u;
    // 0x14d384: 0x0  nop
    ctx->pc = 0x14d384u;
    // NOP
    // 0x14d388: 0x0  nop
    ctx->pc = 0x14d388u;
    // NOP
    // 0x14d38c: 0x0  nop
    ctx->pc = 0x14d38cu;
    // NOP
    ctx->pc = 0x14d390u;
}
