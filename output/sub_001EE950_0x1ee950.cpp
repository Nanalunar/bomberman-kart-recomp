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

// Function: sub_001EE950
// Address: 0x1ee950 - 0x1eea50
void sub_001EE950_0x1ee950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE950_0x1ee950");
#endif

    switch (ctx->pc) {
        case 0x1ee97cu: goto label_1ee97c;
        case 0x1ee988u: goto label_1ee988;
        case 0x1ee994u: goto label_1ee994;
        case 0x1ee9b0u: goto label_1ee9b0;
        case 0x1ee9d8u: goto label_1ee9d8;
        case 0x1ee9e4u: goto label_1ee9e4;
        case 0x1eea1cu: goto label_1eea1c;
        default: break;
    }

    ctx->pc = 0x1ee950u;

    // 0x1ee950: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ee950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ee954: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1ee954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ee958: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ee958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ee95c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ee95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ee960: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ee960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ee964: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ee964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ee968: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ee968u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee96c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ee96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ee970: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee974: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EE974u;
    SET_GPR_U32(ctx, 31, 0x1EE97Cu);
    ctx->pc = 0x1EE978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE974u;
    // 0x1ee978: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EE974u, 0x1EE97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE97Cu;
label_1ee97c:
    // 0x1ee97c: 0xae8202ec  sw          $v0, 0x2EC($s4)
    ctx->pc = 0x1ee97cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 748), GPR_U32(ctx, 2));
    // 0x1ee980: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EE980u;
    SET_GPR_U32(ctx, 31, 0x1EE988u);
    ctx->pc = 0x1EE984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE980u;
    // 0x1ee984: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EE980u, 0x1EE988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE988u;
label_1ee988:
    // 0x1ee988: 0xae8202f0  sw          $v0, 0x2F0($s4)
    ctx->pc = 0x1ee988u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 752), GPR_U32(ctx, 2));
    // 0x1ee98c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EE98Cu;
    SET_GPR_U32(ctx, 31, 0x1EE994u);
    ctx->pc = 0x1EE990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE98Cu;
    // 0x1ee990: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EE98Cu, 0x1EE994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE994u;
label_1ee994:
    // 0x1ee994: 0xae8202f4  sw          $v0, 0x2F4($s4)
    ctx->pc = 0x1ee994u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 756), GPR_U32(ctx, 2));
    // 0x1ee998: 0x8e820278  lw          $v0, 0x278($s4)
    ctx->pc = 0x1ee998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 632)));
    // 0x1ee99c: 0x8e8402f4  lw          $a0, 0x2F4($s4)
    ctx->pc = 0x1ee99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 756)));
    // 0x1ee9a0: 0x8e9102ec  lw          $s1, 0x2EC($s4)
    ctx->pc = 0x1ee9a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 748)));
    // 0x1ee9a4: 0x8e9202f0  lw          $s2, 0x2F0($s4)
    ctx->pc = 0x1ee9a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 752)));
    // 0x1ee9a8: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EE9A8u;
    SET_GPR_U32(ctx, 31, 0x1EE9B0u);
    ctx->pc = 0x1EE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE9A8u;
    // 0x1ee9ac: 0x24550010  addiu       $s5, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EE9A8u, 0x1EE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE9B0u;
label_1ee9b0:
    // 0x1ee9b0: 0xc6a00030  lwc1        $f0, 0x30($s5)
    ctx->pc = 0x1ee9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee9b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ee9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee9b8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ee9b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee9bc: 0xe6800290  swc1        $f0, 0x290($s4)
    ctx->pc = 0x1ee9bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 656), bits); }
    // 0x1ee9c0: 0xc6a00034  lwc1        $f0, 0x34($s5)
    ctx->pc = 0x1ee9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee9c4: 0xe6800294  swc1        $f0, 0x294($s4)
    ctx->pc = 0x1ee9c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 660), bits); }
    // 0x1ee9c8: 0xc6a00038  lwc1        $f0, 0x38($s5)
    ctx->pc = 0x1ee9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee9cc: 0xe6800298  swc1        $f0, 0x298($s4)
    ctx->pc = 0x1ee9ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 664), bits); }
    // 0x1ee9d0: 0xc6a0003c  lwc1        $f0, 0x3C($s5)
    ctx->pc = 0x1ee9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee9d4: 0xe680029c  swc1        $f0, 0x29C($s4)
    ctx->pc = 0x1ee9d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 668), bits); }
label_1ee9d8:
    // 0x1ee9d8: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x1ee9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1ee9dc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EE9DCu;
    SET_GPR_U32(ctx, 31, 0x1EE9E4u);
    ctx->pc = 0x1EE9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE9DCu;
    // 0x1ee9e0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EE9DCu, 0x1EE9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE9E4u;
label_1ee9e4:
    // 0x1ee9e4: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1ee9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1ee9e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ee9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ee9ec: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x1ee9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1ee9f0: 0x2463001f  addiu       $v1, $v1, 0x1F
    ctx->pc = 0x1ee9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x1ee9f4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ee9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1ee9f8: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x1ee9f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ee9fc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1EE9FCu;
    {
        const bool branch_taken_0x1ee9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9FCu;
        // 0x1eea00: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9fc) {
            ctx->pc = 0x1EE9D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee9d8;
        }
    }
    ctx->pc = 0x1EEA04u;
    // 0x1eea04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eea04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eea08: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1eea08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1eea0c: 0xae8202e8  sw          $v0, 0x2E8($s4)
    ctx->pc = 0x1eea0cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 744), GPR_U32(ctx, 2));
    // 0x1eea10: 0x2484ea50  addiu       $a0, $a0, -0x15B0
    ctx->pc = 0x1eea10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961744));
    // 0x1eea14: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EEA14u;
    SET_GPR_U32(ctx, 31, 0x1EEA1Cu);
    ctx->pc = 0x1EEA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEA14u;
    // 0x1eea18: 0xa68202e6  sh          $v0, 0x2E6($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 742), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EEA14u, 0x1EEA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEA1Cu;
label_1eea1c:
    // 0x1eea1c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1eea1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eea20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eea20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eea24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1eea24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eea28: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1eea28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eea2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eea2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eea30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eea30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eea34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eea34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eea38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eea38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eea3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA3Cu;
        // 0x1eea40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEA44u;
    // 0x1eea44: 0x0  nop
    ctx->pc = 0x1eea44u;
    // NOP
    // 0x1eea48: 0x0  nop
    ctx->pc = 0x1eea48u;
    // NOP
    // 0x1eea4c: 0x0  nop
    ctx->pc = 0x1eea4cu;
    // NOP
    ctx->pc = 0x1eea50u;
}
