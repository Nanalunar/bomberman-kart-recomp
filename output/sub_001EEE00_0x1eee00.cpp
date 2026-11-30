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

// Function: sub_001EEE00
// Address: 0x1eee00 - 0x1eeed0
void sub_001EEE00_0x1eee00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEE00_0x1eee00");
#endif

    switch (ctx->pc) {
        case 0x1eee14u: goto label_1eee14;
        case 0x1eee58u: goto label_1eee58;
        case 0x1eee74u: goto label_1eee74;
        case 0x1eee90u: goto label_1eee90;
        case 0x1eeeacu: goto label_1eeeac;
        case 0x1eeeb8u: goto label_1eeeb8;
        default: break;
    }

    ctx->pc = 0x1eee00u;

    // 0x1eee00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eee00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eee04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eee04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eee08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eee0c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EEE0Cu;
    SET_GPR_U32(ctx, 31, 0x1EEE14u);
    ctx->pc = 0x1EEE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEE0Cu;
    // 0x1eee10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EEE0Cu, 0x1EEE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEE14u;
label_1eee14:
    // 0x1eee14: 0x3043001f  andi        $v1, $v0, 0x1F
    ctx->pc = 0x1eee14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1eee18: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1eee18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x1eee1c: 0xae0302e8  sw          $v1, 0x2E8($s0)
    ctx->pc = 0x1eee1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 3));
    // 0x1eee20: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eee20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eee24: 0xae0202bc  sw          $v0, 0x2BC($s0)
    ctx->pc = 0x1eee24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 700), GPR_U32(ctx, 2));
    // 0x1eee28: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x1eee28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x1eee2c: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x1eee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
    // 0x1eee30: 0xae040220  sw          $a0, 0x220($s0)
    ctx->pc = 0x1eee30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 4));
    // 0x1eee34: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eee34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eee38: 0xae040224  sw          $a0, 0x224($s0)
    ctx->pc = 0x1eee38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 548), GPR_U32(ctx, 4));
    // 0x1eee3c: 0xae040228  sw          $a0, 0x228($s0)
    ctx->pc = 0x1eee3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 552), GPR_U32(ctx, 4));
    // 0x1eee40: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1eee40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eee44: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1eee44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1eee48: 0xae03022c  sw          $v1, 0x22C($s0)
    ctx->pc = 0x1eee48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 3));
    // 0x1eee4c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1eee4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eee50: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EEE50u;
    SET_GPR_U32(ctx, 31, 0x1EEE58u);
    ctx->pc = 0x1EEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEE50u;
    // 0x1eee54: 0x26040230  addiu       $a0, $s0, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EEE50u, 0x1EEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEE58u;
label_1eee58:
    // 0x1eee58: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x1eee58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x1eee5c: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1eee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1eee60: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1eee60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eee64: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1eee64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eee68: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1eee68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eee6c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EEE6Cu;
    SET_GPR_U32(ctx, 31, 0x1EEE74u);
    ctx->pc = 0x1EEE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEE6Cu;
    // 0x1eee70: 0x26040240  addiu       $a0, $s0, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EEE6Cu, 0x1EEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEE74u;
label_1eee74:
    // 0x1eee74: 0x3c03c170  lui         $v1, 0xC170
    ctx->pc = 0x1eee74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49520 << 16));
    // 0x1eee78: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1eee78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1eee7c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1eee7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eee80: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1eee80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eee84: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1eee84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eee88: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EEE88u;
    SET_GPR_U32(ctx, 31, 0x1EEE90u);
    ctx->pc = 0x1EEE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEE88u;
    // 0x1eee8c: 0x26040250  addiu       $a0, $s0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EEE88u, 0x1EEE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEE90u;
label_1eee90:
    // 0x1eee90: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1eee90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1eee94: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eee94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eee98: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1eee98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1eee9c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1eee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1eeea0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1eeea0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1eeea4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EEEA4u;
    SET_GPR_U32(ctx, 31, 0x1EEEACu);
    ctx->pc = 0x1EEEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEEA4u;
    // 0x1eeea8: 0x26040260  addiu       $a0, $s0, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EEEA4u, 0x1EEEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEEACu;
label_1eeeac:
    // 0x1eeeac: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1eeeacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1eeeb0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EEEB0u;
    SET_GPR_U32(ctx, 31, 0x1EEEB8u);
    ctx->pc = 0x1EEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEEB0u;
    // 0x1eeeb4: 0x2484eed0  addiu       $a0, $a0, -0x1130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EEEB0u, 0x1EEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEEB8u;
label_1eeeb8:
    // 0x1eeeb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eeeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eeebc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eeebcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeec0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eeec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eeec4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEC4u;
        // 0x1eeec8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEECCu;
    // 0x1eeecc: 0x0  nop
    ctx->pc = 0x1eeeccu;
    // NOP
    ctx->pc = 0x1eeed0u;
}
