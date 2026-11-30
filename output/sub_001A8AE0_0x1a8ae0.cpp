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

// Function: sub_001A8AE0
// Address: 0x1a8ae0 - 0x1a9bc0
void sub_001A8AE0_0x1a8ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8AE0_0x1a8ae0");
#endif

    switch (ctx->pc) {
        case 0x1a8b1cu: goto label_1a8b1c;
        case 0x1a8b2cu: goto label_1a8b2c;
        case 0x1a8b3cu: goto label_1a8b3c;
        case 0x1a8b4cu: goto label_1a8b4c;
        case 0x1a8bdcu: goto label_1a8bdc;
        case 0x1a8be4u: goto label_1a8be4;
        case 0x1a8bf0u: goto label_1a8bf0;
        case 0x1a8c10u: goto label_1a8c10;
        case 0x1a8c20u: goto label_1a8c20;
        case 0x1a8c78u: goto label_1a8c78;
        case 0x1a8c80u: goto label_1a8c80;
        case 0x1a8c88u: goto label_1a8c88;
        case 0x1a8c90u: goto label_1a8c90;
        case 0x1a8c98u: goto label_1a8c98;
        case 0x1a8cacu: goto label_1a8cac;
        case 0x1a8cb8u: goto label_1a8cb8;
        case 0x1a8cd8u: goto label_1a8cd8;
        case 0x1a8ce8u: goto label_1a8ce8;
        case 0x1a8d40u: goto label_1a8d40;
        case 0x1a8d48u: goto label_1a8d48;
        case 0x1a8d50u: goto label_1a8d50;
        case 0x1a8d60u: goto label_1a8d60;
        case 0x1a8d8cu: goto label_1a8d8c;
        case 0x1a8e30u: goto label_1a8e30;
        case 0x1a8e38u: goto label_1a8e38;
        case 0x1a8e40u: goto label_1a8e40;
        case 0x1a8e4cu: goto label_1a8e4c;
        case 0x1a8e70u: goto label_1a8e70;
        case 0x1a8ef8u: goto label_1a8ef8;
        case 0x1a8f00u: goto label_1a8f00;
        case 0x1a8f08u: goto label_1a8f08;
        case 0x1a8f18u: goto label_1a8f18;
        case 0x1a8f58u: goto label_1a8f58;
        case 0x1a8f78u: goto label_1a8f78;
        case 0x1a9028u: goto label_1a9028;
        case 0x1a903cu: goto label_1a903c;
        case 0x1a9044u: goto label_1a9044;
        case 0x1a904cu: goto label_1a904c;
        case 0x1a9054u: goto label_1a9054;
        case 0x1a9060u: goto label_1a9060;
        case 0x1a90a0u: goto label_1a90a0;
        case 0x1a90c0u: goto label_1a90c0;
        case 0x1a9178u: goto label_1a9178;
        case 0x1a917cu: goto label_1a917c;
        case 0x1a9184u: goto label_1a9184;
        case 0x1a9190u: goto label_1a9190;
        case 0x1a9198u: goto label_1a9198;
        case 0x1a91a4u: goto label_1a91a4;
        case 0x1a91d0u: goto label_1a91d0;
        case 0x1a91f0u: goto label_1a91f0;
        case 0x1a9280u: goto label_1a9280;
        case 0x1a9288u: goto label_1a9288;
        case 0x1a9290u: goto label_1a9290;
        case 0x1a92a0u: goto label_1a92a0;
        case 0x1a92d0u: goto label_1a92d0;
        case 0x1a92f0u: goto label_1a92f0;
        case 0x1a9398u: goto label_1a9398;
        case 0x1a93a8u: goto label_1a93a8;
        case 0x1a93b0u: goto label_1a93b0;
        case 0x1a93b8u: goto label_1a93b8;
        case 0x1a93c8u: goto label_1a93c8;
        case 0x1a93f8u: goto label_1a93f8;
        case 0x1a9418u: goto label_1a9418;
        case 0x1a94c0u: goto label_1a94c0;
        case 0x1a94d4u: goto label_1a94d4;
        case 0x1a94dcu: goto label_1a94dc;
        case 0x1a94e4u: goto label_1a94e4;
        case 0x1a94f4u: goto label_1a94f4;
        case 0x1a9528u: goto label_1a9528;
        case 0x1a9548u: goto label_1a9548;
        case 0x1a95f0u: goto label_1a95f0;
        case 0x1a95f8u: goto label_1a95f8;
        case 0x1a9600u: goto label_1a9600;
        case 0x1a960cu: goto label_1a960c;
        case 0x1a9630u: goto label_1a9630;
        case 0x1a96e0u: goto label_1a96e0;
        case 0x1a9720u: goto label_1a9720;
        case 0x1a9734u: goto label_1a9734;
        case 0x1a9744u: goto label_1a9744;
        case 0x1a9758u: goto label_1a9758;
        case 0x1a9768u: goto label_1a9768;
        case 0x1a97c8u: goto label_1a97c8;
        case 0x1a97d0u: goto label_1a97d0;
        case 0x1a97f0u: goto label_1a97f0;
        case 0x1a9820u: goto label_1a9820;
        case 0x1a9828u: goto label_1a9828;
        case 0x1a9850u: goto label_1a9850;
        case 0x1a9858u: goto label_1a9858;
        case 0x1a9860u: goto label_1a9860;
        case 0x1a9874u: goto label_1a9874;
        case 0x1a9880u: goto label_1a9880;
        case 0x1a9888u: goto label_1a9888;
        case 0x1a9894u: goto label_1a9894;
        case 0x1a989cu: goto label_1a989c;
        case 0x1a98b8u: goto label_1a98b8;
        case 0x1a98c0u: goto label_1a98c0;
        case 0x1a98f0u: goto label_1a98f0;
        case 0x1a98f8u: goto label_1a98f8;
        case 0x1a9900u: goto label_1a9900;
        case 0x1a9914u: goto label_1a9914;
        case 0x1a9928u: goto label_1a9928;
        case 0x1a9930u: goto label_1a9930;
        case 0x1a9944u: goto label_1a9944;
        case 0x1a9958u: goto label_1a9958;
        case 0x1a9960u: goto label_1a9960;
        case 0x1a9974u: goto label_1a9974;
        case 0x1a9988u: goto label_1a9988;
        case 0x1a9990u: goto label_1a9990;
        case 0x1a99a4u: goto label_1a99a4;
        case 0x1a99bcu: goto label_1a99bc;
        case 0x1a99c4u: goto label_1a99c4;
        case 0x1a99d8u: goto label_1a99d8;
        case 0x1a99e4u: goto label_1a99e4;
        case 0x1a99ecu: goto label_1a99ec;
        case 0x1a99f8u: goto label_1a99f8;
        case 0x1a9a00u: goto label_1a9a00;
        case 0x1a9a1cu: goto label_1a9a1c;
        case 0x1a9a30u: goto label_1a9a30;
        case 0x1a9a38u: goto label_1a9a38;
        case 0x1a9a54u: goto label_1a9a54;
        case 0x1a9aa4u: goto label_1a9aa4;
        case 0x1a9aacu: goto label_1a9aac;
        case 0x1a9ab8u: goto label_1a9ab8;
        case 0x1a9ad0u: goto label_1a9ad0;
        case 0x1a9ad8u: goto label_1a9ad8;
        case 0x1a9aecu: goto label_1a9aec;
        case 0x1a9af4u: goto label_1a9af4;
        case 0x1a9b04u: goto label_1a9b04;
        case 0x1a9b1cu: goto label_1a9b1c;
        case 0x1a9b28u: goto label_1a9b28;
        case 0x1a9b30u: goto label_1a9b30;
        case 0x1a9b40u: goto label_1a9b40;
        case 0x1a9b50u: goto label_1a9b50;
        default: break;
    }

    ctx->pc = 0x1a8ae0u;

    // 0x1a8ae0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a8ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a8ae4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a8ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a8ae8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a8ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a8aec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a8aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a8af0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1a8af0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8af4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a8af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a8af8: 0x3c04006d  lui         $a0, 0x6D
    ctx->pc = 0x1a8af8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)109 << 16));
    // 0x1a8afc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a8afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a8b00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a8b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a8b04: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a8b04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8b08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a8b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a8b0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a8b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a8b10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a8b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8b14: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1A8B14u;
    SET_GPR_U32(ctx, 31, 0x1A8B1Cu);
    ctx->pc = 0x1A8B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8B14u;
    // 0x1a8b18: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1A8B14u, 0x1A8B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B1Cu;
label_1a8b1c:
    // 0x1a8b1c: 0x10400418  beqz        $v0, . + 4 + (0x418 << 2)
    ctx->pc = 0x1A8B1Cu;
    {
        const bool branch_taken_0x1a8b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B1Cu;
        // 0x1a8b20: 0x3c041008  lui         $a0, 0x1008 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4104 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b1c) {
            ctx->pc = 0x1A9B80u;
            goto label_1a9b80;
        }
    }
    ctx->pc = 0x1A8B24u;
    // 0x1a8b24: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1A8B24u;
    SET_GPR_U32(ctx, 31, 0x1A8B2Cu);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1A8B24u, 0x1A8B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B2Cu;
label_1a8b2c:
    // 0x1a8b2c: 0x10400414  beqz        $v0, . + 4 + (0x414 << 2)
    ctx->pc = 0x1A8B2Cu;
    {
        const bool branch_taken_0x1a8b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B2Cu;
        // 0x1a8b30: 0x3c04006c  lui         $a0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b2c) {
            ctx->pc = 0x1A9B80u;
            goto label_1a9b80;
        }
    }
    ctx->pc = 0x1A8B34u;
    // 0x1a8b34: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1A8B34u;
    SET_GPR_U32(ctx, 31, 0x1A8B3Cu);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1A8B34u, 0x1A8B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B3Cu;
label_1a8b3c:
    // 0x1a8b3c: 0x10400410  beqz        $v0, . + 4 + (0x410 << 2)
    ctx->pc = 0x1A8B3Cu;
    {
        const bool branch_taken_0x1a8b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B3Cu;
        // 0x1a8b40: 0x3c041009  lui         $a0, 0x1009 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4105 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b3c) {
            ctx->pc = 0x1A9B80u;
            goto label_1a9b80;
        }
    }
    ctx->pc = 0x1A8B44u;
    // 0x1a8b44: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1A8B44u;
    SET_GPR_U32(ctx, 31, 0x1A8B4Cu);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1A8B44u, 0x1A8B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B4Cu;
label_1a8b4c:
    // 0x1a8b4c: 0x1040040c  beqz        $v0, . + 4 + (0x40C << 2)
    ctx->pc = 0x1A8B4Cu;
    {
        const bool branch_taken_0x1a8b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B4Cu;
        // 0x1a8b50: 0x3c010007  lui         $at, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b4c) {
            ctx->pc = 0x1A9B80u;
            goto label_1a9b80;
        }
    }
    ctx->pc = 0x1A8B54u;
    // 0x1a8b54: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x1a8b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x1a8b58: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a8b58u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a8b5c: 0x3443d39c  ori         $v1, $v0, 0xD39C
    ctx->pc = 0x1a8b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54172);
    // 0x1a8b60: 0xac20d380  sw          $zero, -0x2C80($at)
    ctx->pc = 0x1a8b60u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955904), GPR_U32(ctx, 0));
    // 0x1a8b64: 0x3442d3a0  ori         $v0, $v0, 0xD3A0
    ctx->pc = 0x1a8b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54176);
    // 0x1a8b68: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a8b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a8b6c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1a8b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8b70: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a8b70u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a8b74: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1a8b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1a8b78: 0xac20d384  sw          $zero, -0x2C7C($at)
    ctx->pc = 0x1a8b78u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955908), GPR_U32(ctx, 0));
    // 0x1a8b7c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1a8b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1a8b80: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a8b80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a8b84: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a8b84u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a8b88: 0xac20d388  sw          $zero, -0x2C78($at)
    ctx->pc = 0x1a8b88u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955912), GPR_U32(ctx, 0));
    // 0x1a8b8c: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a8b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a8b90: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a8b90u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a8b94: 0xac20d38c  sw          $zero, -0x2C74($at)
    ctx->pc = 0x1a8b94u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955916), GPR_U32(ctx, 0));
    // 0x1a8b98: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a8b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a8b9c: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a8b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a8ba0: 0xac20d390  sw          $zero, -0x2C70($at)
    ctx->pc = 0x1a8ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955920), GPR_U32(ctx, 0));
    // 0x1a8ba4: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a8ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a8ba8: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a8ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a8bac: 0xac20d394  sw          $zero, -0x2C6C($at)
    ctx->pc = 0x1a8bacu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955924), GPR_U32(ctx, 0));
    // 0x1a8bb0: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a8bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a8bb4: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a8bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a8bb8: 0xac20d398  sw          $zero, -0x2C68($at)
    ctx->pc = 0x1a8bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955928), GPR_U32(ctx, 0));
    // 0x1a8bbc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1a8bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1a8bc0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1a8bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1a8bc4: 0xaea01348  sw          $zero, 0x1348($s5)
    ctx->pc = 0x1a8bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4936), GPR_U32(ctx, 0));
    // 0x1a8bc8: 0x8ea2130c  lw          $v0, 0x130C($s5)
    ctx->pc = 0x1a8bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4876)));
    // 0x1a8bcc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A8BCCu;
    {
        const bool branch_taken_0x1a8bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8BCCu;
        // 0x1a8bd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8bcc) {
            ctx->pc = 0x1A8C78u;
            goto label_1a8c78;
        }
    }
    ctx->pc = 0x1A8BD4u;
    // 0x1a8bd4: 0xc074d40  jal         func_1D3500
    ctx->pc = 0x1A8BD4u;
    SET_GPR_U32(ctx, 31, 0x1A8BDCu);
    ctx->pc = 0x1A8BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8BD4u;
    // 0x1a8bd8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3500u, 0x1A8BD4u, 0x1A8BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8BDCu;
label_1a8bdc:
    // 0x1a8bdc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A8BDCu;
    SET_GPR_U32(ctx, 31, 0x1A8BE4u);
    ctx->pc = 0x1A8BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8BDCu;
    // 0x1a8be0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A8BDCu, 0x1A8BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8BE4u;
label_1a8be4:
    // 0x1a8be4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a8be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8be8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a8be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8bec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a8becu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8bf0:
    // 0x1a8bf0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8BF0u;
    {
        const bool branch_taken_0x1a8bf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8bf0) {
            ctx->pc = 0x1A8C00u;
            goto label_1a8c00;
        }
    }
    ctx->pc = 0x1A8BF8u;
    // 0x1a8bf8: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8BF8u;
    {
        const bool branch_taken_0x1a8bf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8bf8) {
            ctx->pc = 0x1A8C20u;
            goto label_1a8c20;
        }
    }
    ctx->pc = 0x1A8C00u;
label_1a8c00:
    // 0x1a8c00: 0x2b3a021  addu        $s4, $s5, $s3
    ctx->pc = 0x1a8c00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1a8c04: 0x26841360  addiu       $a0, $s4, 0x1360
    ctx->pc = 0x1a8c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4960));
    // 0x1a8c08: 0xc046112  jal         func_118448
    ctx->pc = 0x1A8C08u;
    SET_GPR_U32(ctx, 31, 0x1A8C10u);
    ctx->pc = 0x1A8C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C08u;
    // 0x1a8c0c: 0xae801350  sw          $zero, 0x1350($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4944), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A8C08u, 0x1A8C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C10u;
label_1a8c10:
    // 0x1a8c10: 0xae801358  sw          $zero, 0x1358($s4)
    ctx->pc = 0x1a8c10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4952), GPR_U32(ctx, 0));
    // 0x1a8c14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8c18: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A8C18u;
    {
        const bool branch_taken_0x1a8c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C18u;
        // 0x1a8c1c: 0xae821370  sw          $v0, 0x1370($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4976), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c18) {
            ctx->pc = 0x1A8C48u;
            goto label_1a8c48;
        }
    }
    ctx->pc = 0x1A8C20u;
label_1a8c20:
    // 0x1a8c20: 0x2331821  addu        $v1, $s1, $s3
    ctx->pc = 0x1a8c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1a8c24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a8c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a8c28: 0x2b32021  addu        $a0, $s5, $s3
    ctx->pc = 0x1a8c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1a8c2c: 0xac821350  sw          $v0, 0x1350($a0)
    ctx->pc = 0x1a8c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4944), GPR_U32(ctx, 2));
    // 0x1a8c30: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x1a8c30u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1a8c34: 0x7c821360  sq          $v0, 0x1360($a0)
    ctx->pc = 0x1a8c34u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 4960), GPR_VEC(ctx, 2));
    // 0x1a8c38: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1a8c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a8c3c: 0xac821358  sw          $v0, 0x1358($a0)
    ctx->pc = 0x1a8c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4952), GPR_U32(ctx, 2));
    // 0x1a8c40: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1a8c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1a8c44: 0xac821370  sw          $v0, 0x1370($a0)
    ctx->pc = 0x1a8c44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4976), GPR_U32(ctx, 2));
label_1a8c48:
    // 0x1a8c48: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1a8c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1a8c4c: 0x8c431370  lw          $v1, 0x1370($v0)
    ctx->pc = 0x1a8c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4976)));
    // 0x1a8c50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8c54: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8C54u;
    {
        const bool branch_taken_0x1a8c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8c54) {
            ctx->pc = 0x1A8C60u;
            goto label_1a8c60;
        }
    }
    ctx->pc = 0x1A8C5Cu;
    // 0x1a8c5c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1a8c5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a8c60:
    // 0x1a8c60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a8c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a8c64: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x1a8c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8c68: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1A8C68u;
    {
        const bool branch_taken_0x1a8c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C68u;
        // 0x1a8c6c: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c68) {
            ctx->pc = 0x1A8BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8bf0;
        }
    }
    ctx->pc = 0x1A8C70u;
    // 0x1a8c70: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1A8C70u;
    {
        const bool branch_taken_0x1a8c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8c70) {
            ctx->pc = 0x1A8D38u;
            goto label_1a8d38;
        }
    }
    ctx->pc = 0x1A8C78u;
label_1a8c78:
    // 0x1a8c78: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1A8C78u;
    SET_GPR_U32(ctx, 31, 0x1A8C80u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1A8C78u, 0x1A8C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C80u;
label_1a8c80:
    // 0x1a8c80: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A8C80u;
    SET_GPR_U32(ctx, 31, 0x1A8C88u);
    ctx->pc = 0x1A8C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C80u;
    // 0x1a8c84: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A8C80u, 0x1A8C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C88u;
label_1a8c88:
    // 0x1a8c88: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1A8C88u;
    SET_GPR_U32(ctx, 31, 0x1A8C90u);
    ctx->pc = 0x1A8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C88u;
    // 0x1a8c8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1A8C88u, 0x1A8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C90u;
label_1a8c90:
    // 0x1a8c90: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1A8C90u;
    SET_GPR_U32(ctx, 31, 0x1A8C98u);
    ctx->pc = 0x1A8C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C90u;
    // 0x1a8c94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1A8C90u, 0x1A8C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C98u;
label_1a8c98:
    // 0x1a8c98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a8c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a8c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ca0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a8ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ca4: 0xc05c618  jal         func_171860
    ctx->pc = 0x1A8CA4u;
    SET_GPR_U32(ctx, 31, 0x1A8CACu);
    ctx->pc = 0x1A8CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8CA4u;
    // 0x1a8ca8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171860u, 0x1A8CA4u, 0x1A8CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8CACu;
label_1a8cac:
    // 0x1a8cac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a8cacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8cb0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a8cb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8cb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a8cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8cb8:
    // 0x1a8cb8: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8CB8u;
    {
        const bool branch_taken_0x1a8cb8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8cb8) {
            ctx->pc = 0x1A8CC8u;
            goto label_1a8cc8;
        }
    }
    ctx->pc = 0x1A8CC0u;
    // 0x1a8cc0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8CC0u;
    {
        const bool branch_taken_0x1a8cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8cc0) {
            ctx->pc = 0x1A8CE8u;
            goto label_1a8ce8;
        }
    }
    ctx->pc = 0x1A8CC8u;
label_1a8cc8:
    // 0x1a8cc8: 0x2b19021  addu        $s2, $s5, $s1
    ctx->pc = 0x1a8cc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a8ccc: 0x26441360  addiu       $a0, $s2, 0x1360
    ctx->pc = 0x1a8cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4960));
    // 0x1a8cd0: 0xc046112  jal         func_118448
    ctx->pc = 0x1A8CD0u;
    SET_GPR_U32(ctx, 31, 0x1A8CD8u);
    ctx->pc = 0x1A8CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8CD0u;
    // 0x1a8cd4: 0xae401350  sw          $zero, 0x1350($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4944), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A8CD0u, 0x1A8CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8CD8u;
label_1a8cd8:
    // 0x1a8cd8: 0xae401358  sw          $zero, 0x1358($s2)
    ctx->pc = 0x1a8cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4952), GPR_U32(ctx, 0));
    // 0x1a8cdc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8ce0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A8CE0u;
    {
        const bool branch_taken_0x1a8ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8CE0u;
        // 0x1a8ce4: 0xae421370  sw          $v0, 0x1370($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4976), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8ce0) {
            ctx->pc = 0x1A8D10u;
            goto label_1a8d10;
        }
    }
    ctx->pc = 0x1A8CE8u;
label_1a8ce8:
    // 0x1a8ce8: 0x2711821  addu        $v1, $s3, $s1
    ctx->pc = 0x1a8ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1a8cec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a8cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a8cf0: 0x2b12021  addu        $a0, $s5, $s1
    ctx->pc = 0x1a8cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a8cf4: 0xac821350  sw          $v0, 0x1350($a0)
    ctx->pc = 0x1a8cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4944), GPR_U32(ctx, 2));
    // 0x1a8cf8: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x1a8cf8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1a8cfc: 0x7c821360  sq          $v0, 0x1360($a0)
    ctx->pc = 0x1a8cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 4960), GPR_VEC(ctx, 2));
    // 0x1a8d00: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1a8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a8d04: 0xac821358  sw          $v0, 0x1358($a0)
    ctx->pc = 0x1a8d04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4952), GPR_U32(ctx, 2));
    // 0x1a8d08: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1a8d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1a8d0c: 0xac821370  sw          $v0, 0x1370($a0)
    ctx->pc = 0x1a8d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4976), GPR_U32(ctx, 2));
label_1a8d10:
    // 0x1a8d10: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1a8d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a8d14: 0x8c431370  lw          $v1, 0x1370($v0)
    ctx->pc = 0x1a8d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4976)));
    // 0x1a8d18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8d1c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8D1Cu;
    {
        const bool branch_taken_0x1a8d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8d1c) {
            ctx->pc = 0x1A8D28u;
            goto label_1a8d28;
        }
    }
    ctx->pc = 0x1A8D24u;
    // 0x1a8d24: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a8d24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a8d28:
    // 0x1a8d28: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a8d28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a8d2c: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1a8d2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8d30: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1A8D30u;
    {
        const bool branch_taken_0x1a8d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8D30u;
        // 0x1a8d34: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8d30) {
            ctx->pc = 0x1A8CB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8cb8;
        }
    }
    ctx->pc = 0x1A8D38u;
label_1a8d38:
    // 0x1a8d38: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1A8D38u;
    SET_GPR_U32(ctx, 31, 0x1A8D40u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1A8D38u, 0x1A8D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D40u;
label_1a8d40:
    // 0x1a8d40: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1A8D40u;
    SET_GPR_U32(ctx, 31, 0x1A8D48u);
    ctx->pc = 0x1A8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D40u;
    // 0x1a8d44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1A8D40u, 0x1A8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D48u;
label_1a8d48:
    // 0x1a8d48: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A8D48u;
    SET_GPR_U32(ctx, 31, 0x1A8D50u);
    ctx->pc = 0x1A8D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D48u;
    // 0x1a8d4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A8D48u, 0x1A8D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D50u;
label_1a8d50:
    // 0x1a8d50: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a8d50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a8d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d58: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a8d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8d5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a8d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8d60:
    // 0x1a8d60: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8D60u;
    {
        const bool branch_taken_0x1a8d60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8d60) {
            ctx->pc = 0x1A8D70u;
            goto label_1a8d70;
        }
    }
    ctx->pc = 0x1A8D68u;
    // 0x1a8d68: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A8D68u;
    {
        const bool branch_taken_0x1a8d68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8d68) {
            ctx->pc = 0x1A8DACu;
            goto label_1a8dac;
        }
    }
    ctx->pc = 0x1A8D70u;
label_1a8d70:
    // 0x1a8d70: 0x2b19021  addu        $s2, $s5, $s1
    ctx->pc = 0x1a8d70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a8d74: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8d78: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a8d78u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a8d7c: 0xac20d350  sw          $zero, -0x2CB0($at)
    ctx->pc = 0x1a8d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955856), GPR_U32(ctx, 0));
    // 0x1a8d80: 0x3401d360  ori         $at, $zero, 0xD360
    ctx->pc = 0x1a8d80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54112);
    // 0x1a8d84: 0xc046112  jal         func_118448
    ctx->pc = 0x1A8D84u;
    SET_GPR_U32(ctx, 31, 0x1A8D8Cu);
    ctx->pc = 0x1A8D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8D84u;
    // 0x1a8d88: 0x2412021  addu        $a0, $s2, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A8D84u, 0x1A8D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D8Cu;
label_1a8d8c:
    // 0x1a8d8c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8d8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8d90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8d94: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a8d94u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a8d98: 0xac22d370  sw          $v0, -0x2C90($at)
    ctx->pc = 0x1a8d98u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955888), GPR_U32(ctx, 2));
    // 0x1a8d9c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8da0: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a8da0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a8da4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1A8DA4u;
    {
        const bool branch_taken_0x1a8da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8DA4u;
        // 0x1a8da8: 0xac20d358  sw          $zero, -0x2CA8($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294955864), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8da4) {
            ctx->pc = 0x1A8DF8u;
            goto label_1a8df8;
        }
    }
    ctx->pc = 0x1A8DACu;
label_1a8dac:
    // 0x1a8dac: 0x0  nop
    ctx->pc = 0x1a8dacu;
    // NOP
    // 0x1a8db0: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x1a8db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1a8db4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a8db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a8db8: 0x2b12821  addu        $a1, $s5, $s1
    ctx->pc = 0x1a8db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a8dbc: 0x3401d360  ori         $at, $zero, 0xD360
    ctx->pc = 0x1a8dbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54112);
    // 0x1a8dc0: 0xa11821  addu        $v1, $a1, $at
    ctx->pc = 0x1a8dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a8dc4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8dc8: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a8dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a8dcc: 0xac22d350  sw          $v0, -0x2CB0($at)
    ctx->pc = 0x1a8dccu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955856), GPR_U32(ctx, 2));
    // 0x1a8dd0: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1a8dd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a8dd4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8dd8: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a8dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a8ddc: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a8ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a8de0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1a8de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a8de4: 0xac22d358  sw          $v0, -0x2CA8($at)
    ctx->pc = 0x1a8de4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955864), GPR_U32(ctx, 2));
    // 0x1a8de8: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1a8de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a8dec: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8df0: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a8df0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a8df4: 0xac22d370  sw          $v0, -0x2C90($at)
    ctx->pc = 0x1a8df4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955888), GPR_U32(ctx, 2));
label_1a8df8:
    // 0x1a8df8: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1a8df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a8dfc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8e00: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1a8e00u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1a8e04: 0x8c23d370  lw          $v1, -0x2C90($at)
    ctx->pc = 0x1a8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955888)));
    // 0x1a8e08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8e0c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8E0Cu;
    {
        const bool branch_taken_0x1a8e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8e0c) {
            ctx->pc = 0x1A8E18u;
            goto label_1a8e18;
        }
    }
    ctx->pc = 0x1A8E14u;
    // 0x1a8e14: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a8e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a8e18:
    // 0x1a8e18: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a8e18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a8e1c: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1a8e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8e20: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1A8E20u;
    {
        const bool branch_taken_0x1a8e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E20u;
        // 0x1a8e24: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e20) {
            ctx->pc = 0x1A8D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8d60;
        }
    }
    ctx->pc = 0x1A8E28u;
    // 0x1a8e28: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1A8E28u;
    SET_GPR_U32(ctx, 31, 0x1A8E30u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1A8E28u, 0x1A8E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E30u;
label_1a8e30:
    // 0x1a8e30: 0xc069f80  jal         func_1A7E00
    ctx->pc = 0x1A8E30u;
    SET_GPR_U32(ctx, 31, 0x1A8E38u);
    ctx->pc = 0x1A8E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8E30u;
    // 0x1a8e34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7E00u, 0x1A8E30u, 0x1A8E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E38u;
label_1a8e38:
    // 0x1a8e38: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A8E38u;
    SET_GPR_U32(ctx, 31, 0x1A8E40u);
    ctx->pc = 0x1A8E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8E38u;
    // 0x1a8e3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A8E38u, 0x1A8E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E40u;
label_1a8e40:
    // 0x1a8e40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a8e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e44: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a8e44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8e48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a8e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8e4c:
    // 0x1a8e4c: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x1A8E4Cu;
    {
        const bool branch_taken_0x1a8e4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E4Cu;
        // 0x1a8e50: 0x2b08821  addu        $s1, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e4c) {
            ctx->pc = 0x1A8E84u;
            goto label_1a8e84;
        }
    }
    ctx->pc = 0x1A8E54u;
    // 0x1a8e54: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8e58: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1a8e58u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1a8e5c: 0xac209350  sw          $zero, -0x6CB0($at)
    ctx->pc = 0x1a8e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294939472), GPR_U32(ctx, 0));
    // 0x1a8e60: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8e64: 0x34219360  ori         $at, $at, 0x9360
    ctx->pc = 0x1a8e64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)37728);
    // 0x1a8e68: 0xc046112  jal         func_118448
    ctx->pc = 0x1A8E68u;
    SET_GPR_U32(ctx, 31, 0x1A8E70u);
    ctx->pc = 0x1A8E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8E68u;
    // 0x1a8e6c: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A8E68u, 0x1A8E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E70u;
label_1a8e70:
    // 0x1a8e70: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8e74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8e78: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1a8e78u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1a8e7c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A8E7Cu;
    {
        const bool branch_taken_0x1a8e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8E7Cu;
        // 0x1a8e80: 0xac229370  sw          $v0, -0x6C90($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294939504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8e7c) {
            ctx->pc = 0x1A8EC4u;
            goto label_1a8ec4;
        }
    }
    ctx->pc = 0x1A8E84u;
label_1a8e84:
    // 0x1a8e84: 0x0  nop
    ctx->pc = 0x1a8e84u;
    // NOP
    // 0x1a8e88: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x1a8e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1a8e8c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a8e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a8e90: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1a8e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1a8e94: 0x2b02821  addu        $a1, $s5, $s0
    ctx->pc = 0x1a8e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a8e98: 0x34219360  ori         $at, $at, 0x9360
    ctx->pc = 0x1a8e98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)37728);
    // 0x1a8e9c: 0xa11821  addu        $v1, $a1, $at
    ctx->pc = 0x1a8e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a8ea0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8ea4: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a8ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a8ea8: 0xac229350  sw          $v0, -0x6CB0($at)
    ctx->pc = 0x1a8ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294939472), GPR_U32(ctx, 2));
    // 0x1a8eac: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1a8eacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a8eb0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8eb4: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a8eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a8eb8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a8eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a8ebc: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1a8ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a8ec0: 0xac229370  sw          $v0, -0x6C90($at)
    ctx->pc = 0x1a8ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294939504), GPR_U32(ctx, 2));
label_1a8ec4:
    // 0x1a8ec4: 0x0  nop
    ctx->pc = 0x1a8ec4u;
    // NOP
    // 0x1a8ec8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a8ec8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a8ecc: 0x2a620400  slti        $v0, $s3, 0x400
    ctx->pc = 0x1a8eccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a8ed0: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1A8ED0u;
    {
        const bool branch_taken_0x1a8ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8ED0u;
        // 0x1a8ed4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8ed0) {
            ctx->pc = 0x1A8E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8e4c;
        }
    }
    ctx->pc = 0x1A8ED8u;
    // 0x1a8ed8: 0x8ea3130c  lw          $v1, 0x130C($s5)
    ctx->pc = 0x1a8ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4876)));
    // 0x1a8edc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a8edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a8ee0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8EE0u;
    {
        const bool branch_taken_0x1a8ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8EE0u;
        // 0x1a8ee4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8ee0) {
            ctx->pc = 0x1A8EF4u;
            goto label_1a8ef4;
        }
    }
    ctx->pc = 0x1A8EE8u;
    // 0x1a8ee8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a8ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a8eec: 0x1462004e  bne         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1A8EECu;
    {
        const bool branch_taken_0x1a8eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8EECu;
        // 0x1a8ef0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8eec) {
            ctx->pc = 0x1A9028u;
            goto label_1a9028;
        }
    }
    ctx->pc = 0x1A8EF4u;
label_1a8ef4:
    // 0x1a8ef4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a8ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8ef8:
    // 0x1a8ef8: 0xc074d18  jal         func_1D3460
    ctx->pc = 0x1A8EF8u;
    SET_GPR_U32(ctx, 31, 0x1A8F00u);
    ctx->pc = 0x1D3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3460u, 0x1A8EF8u, 0x1A8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F00u;
label_1a8f00:
    // 0x1a8f00: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A8F00u;
    SET_GPR_U32(ctx, 31, 0x1A8F08u);
    ctx->pc = 0x1A8F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F00u;
    // 0x1a8f04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A8F00u, 0x1A8F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F08u;
label_1a8f08:
    // 0x1a8f08: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a8f08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a8f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a8f10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a8f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a8f18:
    // 0x1a8f18: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8F18u;
    {
        const bool branch_taken_0x1a8f18 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8f18) {
            ctx->pc = 0x1A8F28u;
            goto label_1a8f28;
        }
    }
    ctx->pc = 0x1A8F20u;
    // 0x1a8f20: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A8F20u;
    {
        const bool branch_taken_0x1a8f20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8f20) {
            ctx->pc = 0x1A8F78u;
            goto label_1a8f78;
        }
    }
    ctx->pc = 0x1A8F28u;
label_1a8f28:
    // 0x1a8f28: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1a8f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1a8f2c: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x1a8f2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a8f30: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8f34: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1a8f34u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a8f38: 0xac205350  sw          $zero, 0x5350($at)
    ctx->pc = 0x1a8f38u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 0));
    // 0x1a8f3c: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8f40: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a8f40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a8f44: 0x2612021  addu        $a0, $s3, $at
    ctx->pc = 0x1a8f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a8f48: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8f4c: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1a8f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a8f50: 0xc046112  jal         func_118448
    ctx->pc = 0x1A8F50u;
    SET_GPR_U32(ctx, 31, 0x1A8F58u);
    ctx->pc = 0x1A8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F50u;
    // 0x1a8f54: 0xac205358  sw          $zero, 0x5358($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A8F50u, 0x1A8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F58u;
label_1a8f58:
    // 0x1a8f58: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8f5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8f60: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1a8f60u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a8f64: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a8f64u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a8f68: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8f6c: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1a8f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a8f70: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A8F70u;
    {
        const bool branch_taken_0x1a8f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8F70u;
        // 0x1a8f74: 0xac205354  sw          $zero, 0x5354($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 21332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8f70) {
            ctx->pc = 0x1A8FD4u;
            goto label_1a8fd4;
        }
    }
    ctx->pc = 0x1A8F78u;
label_1a8f78:
    // 0x1a8f78: 0x2d12821  addu        $a1, $s6, $s1
    ctx->pc = 0x1a8f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1a8f7c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a8f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a8f80: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1a8f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1a8f84: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8f88: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x1a8f88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a8f8c: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a8f8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a8f90: 0xc11821  addu        $v1, $a2, $at
    ctx->pc = 0x1a8f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a8f94: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8f98: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a8f98u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a8f9c: 0xac245350  sw          $a0, 0x5350($at)
    ctx->pc = 0x1a8f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 4));
    // 0x1a8fa0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1a8fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1a8fa4: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8fa8: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a8fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a8fac: 0xac225358  sw          $v0, 0x5358($at)
    ctx->pc = 0x1a8facu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 2));
    // 0x1a8fb0: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x1a8fb0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1a8fb4: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8fb8: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a8fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a8fbc: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a8fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a8fc0: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x1a8fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1a8fc4: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a8fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a8fc8: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8fcc: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a8fccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a8fd0: 0xac205354  sw          $zero, 0x5354($at)
    ctx->pc = 0x1a8fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21332), GPR_U32(ctx, 0));
label_1a8fd4:
    // 0x1a8fd4: 0x0  nop
    ctx->pc = 0x1a8fd4u;
    // NOP
    // 0x1a8fd8: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1a8fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1a8fdc: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1a8fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a8fe0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a8fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a8fe4: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x1a8fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x1a8fe8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a8fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a8fec: 0x8c235370  lw          $v1, 0x5370($at)
    ctx->pc = 0x1a8fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 21360)));
    // 0x1a8ff0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8FF0u;
    {
        const bool branch_taken_0x1a8ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8ff0) {
            ctx->pc = 0x1A8FFCu;
            goto label_1a8ffc;
        }
    }
    ctx->pc = 0x1A8FF8u;
    // 0x1a8ff8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a8ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a8ffc:
    // 0x1a8ffc: 0x0  nop
    ctx->pc = 0x1a8ffcu;
    // NOP
    // 0x1a9000: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a9000u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a9004: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1a9004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a9008: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1A9008u;
    {
        const bool branch_taken_0x1a9008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9008u;
        // 0x1a900c: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9008) {
            ctx->pc = 0x1A8F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8f18;
        }
    }
    ctx->pc = 0x1A9010u;
    // 0x1a9010: 0x26427fff  addiu       $v0, $s2, 0x7FFF
    ctx->pc = 0x1a9010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 32767));
    // 0x1a9014: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1a9014u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1a9018: 0x1ae0ffb7  blez        $s7, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1A9018u;
    {
        const bool branch_taken_0x1a9018 = (GPR_S64(ctx, 23) <= 0);
        ctx->pc = 0x1A901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9018u;
        // 0x1a901c: 0x24524001  addiu       $s2, $v0, 0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16385));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9018) {
            ctx->pc = 0x1A8EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8ef8;
        }
    }
    ctx->pc = 0x1A9020u;
    // 0x1a9020: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x1A9020u;
    {
        const bool branch_taken_0x1a9020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9020) {
            ctx->pc = 0x1A9268u;
            goto label_1a9268;
        }
    }
    ctx->pc = 0x1A9028u;
label_1a9028:
    // 0x1a9028: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1A9028u;
    {
        const bool branch_taken_0x1a9028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9028u;
        // 0x1a902c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9028) {
            ctx->pc = 0x1A9178u;
            goto label_1a9178;
        }
    }
    ctx->pc = 0x1A9030u;
    // 0x1a9030: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a9030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9034: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1a9034u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9038: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a9038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a903c:
    // 0x1a903c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1A903Cu;
    SET_GPR_U32(ctx, 31, 0x1A9044u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1A903Cu, 0x1A9044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9044u;
label_1a9044:
    // 0x1a9044: 0xc074ca8  jal         func_1D32A0
    ctx->pc = 0x1A9044u;
    SET_GPR_U32(ctx, 31, 0x1A904Cu);
    ctx->pc = 0x1A9048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9044u;
    // 0x1a9048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32A0u, 0x1A9044u, 0x1A904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A904Cu;
label_1a904c:
    // 0x1a904c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A904Cu;
    SET_GPR_U32(ctx, 31, 0x1A9054u);
    ctx->pc = 0x1A9050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A904Cu;
    // 0x1a9050: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A904Cu, 0x1A9054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9054u;
label_1a9054:
    // 0x1a9054: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a9054u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9058: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a9058u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a905c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a905cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a9060:
    // 0x1a9060: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9060u;
    {
        const bool branch_taken_0x1a9060 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9060) {
            ctx->pc = 0x1A9070u;
            goto label_1a9070;
        }
    }
    ctx->pc = 0x1A9068u;
    // 0x1a9068: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A9068u;
    {
        const bool branch_taken_0x1a9068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9068) {
            ctx->pc = 0x1A90C0u;
            goto label_1a90c0;
        }
    }
    ctx->pc = 0x1A9070u;
label_1a9070:
    // 0x1a9070: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1a9070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1a9074: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x1a9074u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a9078: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a9078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a907c: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1a907cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a9080: 0xac205350  sw          $zero, 0x5350($at)
    ctx->pc = 0x1a9080u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 0));
    // 0x1a9084: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a9084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a9088: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a9088u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a908c: 0x2612021  addu        $a0, $s3, $at
    ctx->pc = 0x1a908cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a9090: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a9090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a9094: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1a9094u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a9098: 0xc046112  jal         func_118448
    ctx->pc = 0x1A9098u;
    SET_GPR_U32(ctx, 31, 0x1A90A0u);
    ctx->pc = 0x1A909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9098u;
    // 0x1a909c: 0xac205358  sw          $zero, 0x5358($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A9098u, 0x1A90A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A90A0u;
label_1a90a0:
    // 0x1a90a0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a90a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a90a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a90a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a90a8: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1a90a8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a90ac: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a90acu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a90b0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a90b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a90b4: 0x2610821  addu        $at, $s3, $at
    ctx->pc = 0x1a90b4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1a90b8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A90B8u;
    {
        const bool branch_taken_0x1a90b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A90B8u;
        // 0x1a90bc: 0xac205354  sw          $zero, 0x5354($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 21332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a90b8) {
            ctx->pc = 0x1A911Cu;
            goto label_1a911c;
        }
    }
    ctx->pc = 0x1A90C0u;
label_1a90c0:
    // 0x1a90c0: 0x2d12821  addu        $a1, $s6, $s1
    ctx->pc = 0x1a90c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1a90c4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a90c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a90c8: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1a90c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1a90cc: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a90ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a90d0: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x1a90d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a90d4: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a90d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a90d8: 0xc11821  addu        $v1, $a2, $at
    ctx->pc = 0x1a90d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a90dc: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a90dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a90e0: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a90e0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a90e4: 0xac245350  sw          $a0, 0x5350($at)
    ctx->pc = 0x1a90e4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 4));
    // 0x1a90e8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1a90e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1a90ec: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a90ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a90f0: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a90f0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a90f4: 0xac225358  sw          $v0, 0x5358($at)
    ctx->pc = 0x1a90f4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 2));
    // 0x1a90f8: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x1a90f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1a90fc: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a90fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a9100: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a9100u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a9104: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a9104u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a9108: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x1a9108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1a910c: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a910cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a9110: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a9110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a9114: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a9114u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a9118: 0xac205354  sw          $zero, 0x5354($at)
    ctx->pc = 0x1a9118u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21332), GPR_U32(ctx, 0));
label_1a911c:
    // 0x1a911c: 0x0  nop
    ctx->pc = 0x1a911cu;
    // NOP
    // 0x1a9120: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1a9120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1a9124: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1a9124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a9128: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a9128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a912c: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x1a912cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x1a9130: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a9130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a9134: 0x8c235370  lw          $v1, 0x5370($at)
    ctx->pc = 0x1a9134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 21360)));
    // 0x1a9138: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A9138u;
    {
        const bool branch_taken_0x1a9138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9138) {
            ctx->pc = 0x1A9144u;
            goto label_1a9144;
        }
    }
    ctx->pc = 0x1A9140u;
    // 0x1a9140: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a9140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9144:
    // 0x1a9144: 0x0  nop
    ctx->pc = 0x1a9144u;
    // NOP
    // 0x1a9148: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a9148u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a914c: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1a914cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a9150: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1A9150u;
    {
        const bool branch_taken_0x1a9150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9150u;
        // 0x1a9154: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9150) {
            ctx->pc = 0x1A9060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9060;
        }
    }
    ctx->pc = 0x1A9158u;
    // 0x1a9158: 0x26427fff  addiu       $v0, $s2, 0x7FFF
    ctx->pc = 0x1a9158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 32767));
    // 0x1a915c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1a915cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1a9160: 0x24524001  addiu       $s2, $v0, 0x4001
    ctx->pc = 0x1a9160u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16385));
    // 0x1a9164: 0x2ae20004  slti        $v0, $s7, 0x4
    ctx->pc = 0x1a9164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a9168: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x1A9168u;
    {
        const bool branch_taken_0x1a9168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9168) {
            ctx->pc = 0x1A903Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a903c;
        }
    }
    ctx->pc = 0x1A9170u;
    // 0x1a9170: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1A9170u;
    {
        const bool branch_taken_0x1a9170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9170) {
            ctx->pc = 0x1A9268u;
            goto label_1a9268;
        }
    }
    ctx->pc = 0x1A9178u;
label_1a9178:
    // 0x1a9178: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a9178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a917c:
    // 0x1a917c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1A917Cu;
    SET_GPR_U32(ctx, 31, 0x1A9184u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1A917Cu, 0x1A9184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9184u;
label_1a9184:
    // 0x1a9184: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a9184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9188: 0xc061718  jal         func_185C60
    ctx->pc = 0x1A9188u;
    SET_GPR_U32(ctx, 31, 0x1A9190u);
    ctx->pc = 0x1A918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9188u;
    // 0x1a918c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185C60u, 0x1A9188u, 0x1A9190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9190u;
label_1a9190:
    // 0x1a9190: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A9190u;
    SET_GPR_U32(ctx, 31, 0x1A9198u);
    ctx->pc = 0x1A9194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9190u;
    // 0x1a9194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A9190u, 0x1A9198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9198u;
label_1a9198:
    // 0x1a9198: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a9198u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a919c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a919cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a91a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a91a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a91a4:
    // 0x1a91a4: 0x0  nop
    ctx->pc = 0x1a91a4u;
    // NOP
    // 0x1a91a8: 0x16600011  bnez        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A91A8u;
    {
        const bool branch_taken_0x1a91a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91A8u;
        // 0x1a91ac: 0x2b11021  addu        $v0, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91a8) {
            ctx->pc = 0x1A91F0u;
            goto label_1a91f0;
        }
    }
    ctx->pc = 0x1A91B0u;
    // 0x1a91b0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a91b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a91b4: 0x509021  addu        $s2, $v0, $s0
    ctx->pc = 0x1a91b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a91b8: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a91b8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a91bc: 0xac205350  sw          $zero, 0x5350($at)
    ctx->pc = 0x1a91bcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 0));
    // 0x1a91c0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a91c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a91c4: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a91c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a91c8: 0xc046112  jal         func_118448
    ctx->pc = 0x1A91C8u;
    SET_GPR_U32(ctx, 31, 0x1A91D0u);
    ctx->pc = 0x1A91CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A91C8u;
    // 0x1a91cc: 0x2412021  addu        $a0, $s2, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A91C8u, 0x1A91D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A91D0u;
label_1a91d0:
    // 0x1a91d0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a91d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a91d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a91d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a91d8: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a91d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a91dc: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a91dcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a91e0: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a91e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a91e4: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a91e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a91e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1A91E8u;
    {
        const bool branch_taken_0x1a91e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A91ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91E8u;
        // 0x1a91ec: 0xac205354  sw          $zero, 0x5354($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 21332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91e8) {
            ctx->pc = 0x1A923Cu;
            goto label_1a923c;
        }
    }
    ctx->pc = 0x1A91F0u;
label_1a91f0:
    // 0x1a91f0: 0x2702821  addu        $a1, $s3, $s0
    ctx->pc = 0x1a91f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1a91f4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a91f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a91f8: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1a91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a91fc: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a91fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a9200: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x1a9200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a9204: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a9204u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a9208: 0xc11821  addu        $v1, $a2, $at
    ctx->pc = 0x1a9208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a920c: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a920cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a9210: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a9210u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a9214: 0xac245350  sw          $a0, 0x5350($at)
    ctx->pc = 0x1a9214u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 4));
    // 0x1a9218: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x1a9218u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1a921c: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a921cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a9220: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a9220u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a9224: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a9224u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a9228: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x1a9228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1a922c: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a922cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a9230: 0x3c010002  lui         $at, 0x2
    ctx->pc = 0x1a9230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)2 << 16));
    // 0x1a9234: 0xc10821  addu        $at, $a2, $at
    ctx->pc = 0x1a9234u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1a9238: 0xac205354  sw          $zero, 0x5354($at)
    ctx->pc = 0x1a9238u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21332), GPR_U32(ctx, 0));
label_1a923c:
    // 0x1a923c: 0x0  nop
    ctx->pc = 0x1a923cu;
    // NOP
    // 0x1a9240: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a9240u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a9244: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1a9244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a9248: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1A9248u;
    {
        const bool branch_taken_0x1a9248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9248u;
        // 0x1a924c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9248) {
            ctx->pc = 0x1A91A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a91a4;
        }
    }
    ctx->pc = 0x1A9250u;
    // 0x1a9250: 0x26227fff  addiu       $v0, $s1, 0x7FFF
    ctx->pc = 0x1a9250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32767));
    // 0x1a9254: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1a9254u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1a9258: 0x24514001  addiu       $s1, $v0, 0x4001
    ctx->pc = 0x1a9258u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16385));
    // 0x1a925c: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x1a925cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a9260: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1A9260u;
    {
        const bool branch_taken_0x1a9260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9260) {
            ctx->pc = 0x1A917Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a917c;
        }
    }
    ctx->pc = 0x1A9268u;
label_1a9268:
    // 0x1a9268: 0x8ea3130c  lw          $v1, 0x130C($s5)
    ctx->pc = 0x1a9268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4876)));
    // 0x1a926c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1a926cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a9270: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1A9270u;
    {
        const bool branch_taken_0x1a9270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9270u;
        // 0x1a9274: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9270) {
            ctx->pc = 0x1A9398u;
            goto label_1a9398;
        }
    }
    ctx->pc = 0x1A9278u;
    // 0x1a9278: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1A9278u;
    SET_GPR_U32(ctx, 31, 0x1A9280u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1A9278u, 0x1A9280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9280u;
label_1a9280:
    // 0x1a9280: 0xc074ca0  jal         func_1D3280
    ctx->pc = 0x1A9280u;
    SET_GPR_U32(ctx, 31, 0x1A9288u);
    ctx->pc = 0x1A9284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9280u;
    // 0x1a9284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3280u, 0x1A9280u, 0x1A9288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9288u;
label_1a9288:
    // 0x1a9288: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A9288u;
    SET_GPR_U32(ctx, 31, 0x1A9290u);
    ctx->pc = 0x1A928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9288u;
    // 0x1a928c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A9288u, 0x1A9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9290u;
label_1a9290:
    // 0x1a9290: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a9290u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9294: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a9294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9298: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a9298u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a929c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a929cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a92a0:
    // 0x1a92a0: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A92A0u;
    {
        const bool branch_taken_0x1a92a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92A0u;
        // 0x1a92a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92a0) {
            ctx->pc = 0x1A92B0u;
            goto label_1a92b0;
        }
    }
    ctx->pc = 0x1A92A8u;
    // 0x1a92a8: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A92A8u;
    {
        const bool branch_taken_0x1a92a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a92a8) {
            ctx->pc = 0x1A92F0u;
            goto label_1a92f0;
        }
    }
    ctx->pc = 0x1A92B0u;
label_1a92b0:
    // 0x1a92b0: 0x2b19021  addu        $s2, $s5, $s1
    ctx->pc = 0x1a92b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a92b4: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a92b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a92b8: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a92b8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a92bc: 0xac205350  sw          $zero, 0x5350($at)
    ctx->pc = 0x1a92bcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 0));
    // 0x1a92c0: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a92c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a92c4: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a92c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a92c8: 0xc046112  jal         func_118448
    ctx->pc = 0x1A92C8u;
    SET_GPR_U32(ctx, 31, 0x1A92D0u);
    ctx->pc = 0x1A92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A92C8u;
    // 0x1a92cc: 0x2412021  addu        $a0, $s2, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A92C8u, 0x1A92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A92D0u;
label_1a92d0:
    // 0x1a92d0: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a92d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a92d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a92d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a92d8: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a92d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a92dc: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a92dcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a92e0: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a92e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a92e4: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a92e4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a92e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1A92E8u;
    {
        const bool branch_taken_0x1a92e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A92ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92E8u;
        // 0x1a92ec: 0xac205358  sw          $zero, 0x5358($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92e8) {
            ctx->pc = 0x1A933Cu;
            goto label_1a933c;
        }
    }
    ctx->pc = 0x1A92F0u;
label_1a92f0:
    // 0x1a92f0: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x1a92f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1a92f4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a92f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a92f8: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a92f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a92fc: 0x2b12821  addu        $a1, $s5, $s1
    ctx->pc = 0x1a92fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a9300: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a9300u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a9304: 0xa11821  addu        $v1, $a1, $at
    ctx->pc = 0x1a9304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9308: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a930c: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a930cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9310: 0xac225350  sw          $v0, 0x5350($at)
    ctx->pc = 0x1a9310u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 2));
    // 0x1a9314: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1a9314u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a9318: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a931c: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a931cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9320: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a9320u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a9324: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1a9324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a9328: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a9328u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a932c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1a932cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a9330: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9334: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a9334u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9338: 0xac225358  sw          $v0, 0x5358($at)
    ctx->pc = 0x1a9338u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 2));
label_1a933c:
    // 0x1a933c: 0x0  nop
    ctx->pc = 0x1a933cu;
    // NOP
    // 0x1a9340: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1a9340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a9344: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9348: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a9348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a934c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1a934cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1a9350: 0x8c225370  lw          $v0, 0x5370($at)
    ctx->pc = 0x1a9350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 21360)));
    // 0x1a9354: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9354u;
    {
        const bool branch_taken_0x1a9354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A9358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9354u;
        // 0x1a9358: 0x3c010007  lui         $at, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9354) {
            ctx->pc = 0x1A937Cu;
            goto label_1a937c;
        }
    }
    ctx->pc = 0x1A935Cu;
    // 0x1a935c: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a935cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a9360: 0x8c22d39c  lw          $v0, -0x2C64($at)
    ctx->pc = 0x1a9360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955932)));
    // 0x1a9364: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9364u;
    {
        const bool branch_taken_0x1a9364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a9364) {
            ctx->pc = 0x1A937Cu;
            goto label_1a937c;
        }
    }
    ctx->pc = 0x1A936Cu;
    // 0x1a936c: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a936cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a9370: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a9370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9374: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a9374u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a9378: 0xac34d39c  sw          $s4, -0x2C64($at)
    ctx->pc = 0x1a9378u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955932), GPR_U32(ctx, 20));
label_1a937c:
    // 0x1a937c: 0x0  nop
    ctx->pc = 0x1a937cu;
    // NOP
    // 0x1a9380: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a9380u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a9384: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1a9384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a9388: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1A9388u;
    {
        const bool branch_taken_0x1a9388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9388u;
        // 0x1a938c: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9388) {
            ctx->pc = 0x1A92A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a92a0;
        }
    }
    ctx->pc = 0x1A9390u;
    // 0x1a9390: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x1A9390u;
    {
        const bool branch_taken_0x1a9390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9390) {
            ctx->pc = 0x1A95E8u;
            goto label_1a95e8;
        }
    }
    ctx->pc = 0x1A9398u;
label_1a9398:
    // 0x1a9398: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1A9398u;
    {
        const bool branch_taken_0x1a9398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9398) {
            ctx->pc = 0x1A94C0u;
            goto label_1a94c0;
        }
    }
    ctx->pc = 0x1A93A0u;
    // 0x1a93a0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1A93A0u;
    SET_GPR_U32(ctx, 31, 0x1A93A8u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1A93A0u, 0x1A93A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93A8u;
label_1a93a8:
    // 0x1a93a8: 0xc074c90  jal         func_1D3240
    ctx->pc = 0x1A93A8u;
    SET_GPR_U32(ctx, 31, 0x1A93B0u);
    ctx->pc = 0x1A93ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A93A8u;
    // 0x1a93ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3240u, 0x1A93A8u, 0x1A93B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93B0u;
label_1a93b0:
    // 0x1a93b0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A93B0u;
    SET_GPR_U32(ctx, 31, 0x1A93B8u);
    ctx->pc = 0x1A93B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A93B0u;
    // 0x1a93b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A93B0u, 0x1A93B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93B8u;
label_1a93b8:
    // 0x1a93b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a93b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a93bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a93bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a93c0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a93c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a93c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a93c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a93c8:
    // 0x1a93c8: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A93C8u;
    {
        const bool branch_taken_0x1a93c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A93CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93C8u;
        // 0x1a93cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93c8) {
            ctx->pc = 0x1A93D8u;
            goto label_1a93d8;
        }
    }
    ctx->pc = 0x1A93D0u;
    // 0x1a93d0: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A93D0u;
    {
        const bool branch_taken_0x1a93d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a93d0) {
            ctx->pc = 0x1A9418u;
            goto label_1a9418;
        }
    }
    ctx->pc = 0x1A93D8u;
label_1a93d8:
    // 0x1a93d8: 0x2b19021  addu        $s2, $s5, $s1
    ctx->pc = 0x1a93d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a93dc: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a93dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a93e0: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a93e0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a93e4: 0xac205350  sw          $zero, 0x5350($at)
    ctx->pc = 0x1a93e4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 0));
    // 0x1a93e8: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a93e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a93ec: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a93ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a93f0: 0xc046112  jal         func_118448
    ctx->pc = 0x1A93F0u;
    SET_GPR_U32(ctx, 31, 0x1A93F8u);
    ctx->pc = 0x1A93F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A93F0u;
    // 0x1a93f4: 0x2412021  addu        $a0, $s2, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A93F0u, 0x1A93F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93F8u;
label_1a93f8:
    // 0x1a93f8: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a93f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a93fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a93fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a9400: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a9400u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a9404: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a9404u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a9408: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a940c: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a940cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a9410: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1A9410u;
    {
        const bool branch_taken_0x1a9410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9410u;
        // 0x1a9414: 0xac205358  sw          $zero, 0x5358($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9410) {
            ctx->pc = 0x1A9464u;
            goto label_1a9464;
        }
    }
    ctx->pc = 0x1A9418u;
label_1a9418:
    // 0x1a9418: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x1a9418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1a941c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a941cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a9420: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9424: 0x2b12821  addu        $a1, $s5, $s1
    ctx->pc = 0x1a9424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a9428: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a9428u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a942c: 0xa11821  addu        $v1, $a1, $at
    ctx->pc = 0x1a942cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9430: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9434: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a9434u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9438: 0xac225350  sw          $v0, 0x5350($at)
    ctx->pc = 0x1a9438u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 2));
    // 0x1a943c: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1a943cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a9440: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9444: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a9444u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9448: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a9448u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a944c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1a944cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a9450: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a9450u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a9454: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1a9454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a9458: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a945c: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a945cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9460: 0xac225358  sw          $v0, 0x5358($at)
    ctx->pc = 0x1a9460u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 2));
label_1a9464:
    // 0x1a9464: 0x0  nop
    ctx->pc = 0x1a9464u;
    // NOP
    // 0x1a9468: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1a9468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a946c: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a946cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9470: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a9470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a9474: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1a9474u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1a9478: 0x8c225370  lw          $v0, 0x5370($at)
    ctx->pc = 0x1a9478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 21360)));
    // 0x1a947c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A947Cu;
    {
        const bool branch_taken_0x1a947c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A9480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A947Cu;
        // 0x1a9480: 0x3c010007  lui         $at, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a947c) {
            ctx->pc = 0x1A94A4u;
            goto label_1a94a4;
        }
    }
    ctx->pc = 0x1A9484u;
    // 0x1a9484: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a9484u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a9488: 0x8c22d39c  lw          $v0, -0x2C64($at)
    ctx->pc = 0x1a9488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955932)));
    // 0x1a948c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A948Cu;
    {
        const bool branch_taken_0x1a948c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a948c) {
            ctx->pc = 0x1A94A4u;
            goto label_1a94a4;
        }
    }
    ctx->pc = 0x1A9494u;
    // 0x1a9494: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a9494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a9498: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a9498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a949c: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a949cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a94a0: 0xac34d39c  sw          $s4, -0x2C64($at)
    ctx->pc = 0x1a94a0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955932), GPR_U32(ctx, 20));
label_1a94a4:
    // 0x1a94a4: 0x0  nop
    ctx->pc = 0x1a94a4u;
    // NOP
    // 0x1a94a8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a94a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a94ac: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1a94acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a94b0: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1A94B0u;
    {
        const bool branch_taken_0x1a94b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A94B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94B0u;
        // 0x1a94b4: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94b0) {
            ctx->pc = 0x1A93C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a93c8;
        }
    }
    ctx->pc = 0x1A94B8u;
    // 0x1a94b8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1A94B8u;
    {
        const bool branch_taken_0x1a94b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a94b8) {
            ctx->pc = 0x1A95E8u;
            goto label_1a95e8;
        }
    }
    ctx->pc = 0x1A94C0u;
label_1a94c0:
    // 0x1a94c0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1a94c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a94c4: 0x14620048  bne         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1A94C4u;
    {
        const bool branch_taken_0x1a94c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a94c4) {
            ctx->pc = 0x1A95E8u;
            goto label_1a95e8;
        }
    }
    ctx->pc = 0x1A94CCu;
    // 0x1a94cc: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1A94CCu;
    SET_GPR_U32(ctx, 31, 0x1A94D4u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1A94CCu, 0x1A94D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94D4u;
label_1a94d4:
    // 0x1a94d4: 0xc074c98  jal         func_1D3260
    ctx->pc = 0x1A94D4u;
    SET_GPR_U32(ctx, 31, 0x1A94DCu);
    ctx->pc = 0x1A94D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A94D4u;
    // 0x1a94d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3260u, 0x1A94D4u, 0x1A94DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94DCu;
label_1a94dc:
    // 0x1a94dc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A94DCu;
    SET_GPR_U32(ctx, 31, 0x1A94E4u);
    ctx->pc = 0x1A94E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A94DCu;
    // 0x1a94e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A94DCu, 0x1A94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94E4u;
label_1a94e4:
    // 0x1a94e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a94e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a94e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a94e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a94ec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a94ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a94f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a94f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a94f4:
    // 0x1a94f4: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A94F4u;
    {
        const bool branch_taken_0x1a94f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A94F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94F4u;
        // 0x1a94f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94f4) {
            ctx->pc = 0x1A9504u;
            goto label_1a9504;
        }
    }
    ctx->pc = 0x1A94FCu;
    // 0x1a94fc: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A94FCu;
    {
        const bool branch_taken_0x1a94fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a94fc) {
            ctx->pc = 0x1A9548u;
            goto label_1a9548;
        }
    }
    ctx->pc = 0x1A9504u;
label_1a9504:
    // 0x1a9504: 0x0  nop
    ctx->pc = 0x1a9504u;
    // NOP
    // 0x1a9508: 0x2b19021  addu        $s2, $s5, $s1
    ctx->pc = 0x1a9508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a950c: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a950cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9510: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a9510u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a9514: 0xac205350  sw          $zero, 0x5350($at)
    ctx->pc = 0x1a9514u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 0));
    // 0x1a9518: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a951c: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a951cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a9520: 0xc046112  jal         func_118448
    ctx->pc = 0x1A9520u;
    SET_GPR_U32(ctx, 31, 0x1A9528u);
    ctx->pc = 0x1A9524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9520u;
    // 0x1a9524: 0x2412021  addu        $a0, $s2, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A9520u, 0x1A9528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9528u;
label_1a9528:
    // 0x1a9528: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a952c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a952cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a9530: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a9530u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a9534: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a9534u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a9538: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a953c: 0x2410821  addu        $at, $s2, $at
    ctx->pc = 0x1a953cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 1)));
    // 0x1a9540: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1A9540u;
    {
        const bool branch_taken_0x1a9540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9540u;
        // 0x1a9544: 0xac205358  sw          $zero, 0x5358($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9540) {
            ctx->pc = 0x1A9594u;
            goto label_1a9594;
        }
    }
    ctx->pc = 0x1A9548u;
label_1a9548:
    // 0x1a9548: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x1a9548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1a954c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a954cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a9550: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9554: 0x2b12821  addu        $a1, $s5, $s1
    ctx->pc = 0x1a9554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a9558: 0x34215360  ori         $at, $at, 0x5360
    ctx->pc = 0x1a9558u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21344);
    // 0x1a955c: 0xa11821  addu        $v1, $a1, $at
    ctx->pc = 0x1a955cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9560: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9564: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a9564u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9568: 0xac225350  sw          $v0, 0x5350($at)
    ctx->pc = 0x1a9568u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21328), GPR_U32(ctx, 2));
    // 0x1a956c: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1a956cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a9570: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a9574: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a9574u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9578: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a9578u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a957c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1a957cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a9580: 0xac225370  sw          $v0, 0x5370($at)
    ctx->pc = 0x1a9580u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21360), GPR_U32(ctx, 2));
    // 0x1a9584: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1a9584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a9588: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a9588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a958c: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a958cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9590: 0xac225358  sw          $v0, 0x5358($at)
    ctx->pc = 0x1a9590u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 21336), GPR_U32(ctx, 2));
label_1a9594:
    // 0x1a9594: 0x0  nop
    ctx->pc = 0x1a9594u;
    // NOP
    // 0x1a9598: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1a9598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1a959c: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1a959cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1a95a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a95a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a95a4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1a95a4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1a95a8: 0x8c225370  lw          $v0, 0x5370($at)
    ctx->pc = 0x1a95a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 21360)));
    // 0x1a95ac: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A95ACu;
    {
        const bool branch_taken_0x1a95ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A95B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A95ACu;
        // 0x1a95b0: 0x3c010007  lui         $at, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a95ac) {
            ctx->pc = 0x1A95D4u;
            goto label_1a95d4;
        }
    }
    ctx->pc = 0x1A95B4u;
    // 0x1a95b4: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a95b4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a95b8: 0x8c22d39c  lw          $v0, -0x2C64($at)
    ctx->pc = 0x1a95b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955932)));
    // 0x1a95bc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A95BCu;
    {
        const bool branch_taken_0x1a95bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a95bc) {
            ctx->pc = 0x1A95D4u;
            goto label_1a95d4;
        }
    }
    ctx->pc = 0x1A95C4u;
    // 0x1a95c4: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a95c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a95c8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1a95c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a95cc: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a95ccu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a95d0: 0xac34d39c  sw          $s4, -0x2C64($at)
    ctx->pc = 0x1a95d0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955932), GPR_U32(ctx, 20));
label_1a95d4:
    // 0x1a95d4: 0x0  nop
    ctx->pc = 0x1a95d4u;
    // NOP
    // 0x1a95d8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1a95d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a95dc: 0x2a820400  slti        $v0, $s4, 0x400
    ctx->pc = 0x1a95dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a95e0: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1A95E0u;
    {
        const bool branch_taken_0x1a95e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A95E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A95E0u;
        // 0x1a95e4: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a95e0) {
            ctx->pc = 0x1A94F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a94f4;
        }
    }
    ctx->pc = 0x1A95E8u;
label_1a95e8:
    // 0x1a95e8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1A95E8u;
    SET_GPR_U32(ctx, 31, 0x1A95F0u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1A95E8u, 0x1A95F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A95F0u;
label_1a95f0:
    // 0x1a95f0: 0xc074ce0  jal         func_1D3380
    ctx->pc = 0x1A95F0u;
    SET_GPR_U32(ctx, 31, 0x1A95F8u);
    ctx->pc = 0x1A95F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A95F0u;
    // 0x1a95f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3380u, 0x1A95F0u, 0x1A95F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A95F8u;
label_1a95f8:
    // 0x1a95f8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A95F8u;
    SET_GPR_U32(ctx, 31, 0x1A9600u);
    ctx->pc = 0x1A95FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A95F8u;
    // 0x1a95fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A95F8u, 0x1A9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9600u;
label_1a9600:
    // 0x1a9600: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a9600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9604: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a9604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9608: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a9608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a960c:
    // 0x1a960c: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x1A960Cu;
    {
        const bool branch_taken_0x1a960c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A960Cu;
        // 0x1a9610: 0x2b08821  addu        $s1, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a960c) {
            ctx->pc = 0x1A9644u;
            goto label_1a9644;
        }
    }
    ctx->pc = 0x1A9614u;
    // 0x1a9614: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1a9614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1a9618: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1a9618u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1a961c: 0xac201350  sw          $zero, 0x1350($at)
    ctx->pc = 0x1a961cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4944), GPR_U32(ctx, 0));
    // 0x1a9620: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1a9620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1a9624: 0x34211360  ori         $at, $at, 0x1360
    ctx->pc = 0x1a9624u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4960);
    // 0x1a9628: 0xc046112  jal         func_118448
    ctx->pc = 0x1A9628u;
    SET_GPR_U32(ctx, 31, 0x1A9630u);
    ctx->pc = 0x1A962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9628u;
    // 0x1a962c: 0x2212021  addu        $a0, $s1, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A9628u, 0x1A9630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9630u;
label_1a9630:
    // 0x1a9630: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1a9630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1a9634: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a9634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a9638: 0x2210821  addu        $at, $s1, $at
    ctx->pc = 0x1a9638u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 1)));
    // 0x1a963c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A963Cu;
    {
        const bool branch_taken_0x1a963c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A963Cu;
        // 0x1a9640: 0xac221370  sw          $v0, 0x1370($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4976), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a963c) {
            ctx->pc = 0x1A9684u;
            goto label_1a9684;
        }
    }
    ctx->pc = 0x1A9644u;
label_1a9644:
    // 0x1a9644: 0x0  nop
    ctx->pc = 0x1a9644u;
    // NOP
    // 0x1a9648: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x1a9648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1a964c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a964cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a9650: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1a9650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1a9654: 0x2b02821  addu        $a1, $s5, $s0
    ctx->pc = 0x1a9654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a9658: 0x34211360  ori         $at, $at, 0x1360
    ctx->pc = 0x1a9658u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4960);
    // 0x1a965c: 0xa11821  addu        $v1, $a1, $at
    ctx->pc = 0x1a965cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9660: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1a9660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1a9664: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a9664u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9668: 0xac221350  sw          $v0, 0x1350($at)
    ctx->pc = 0x1a9668u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4944), GPR_U32(ctx, 2));
    // 0x1a966c: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1a966cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a9670: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1a9670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1a9674: 0xa10821  addu        $at, $a1, $at
    ctx->pc = 0x1a9674u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 1)));
    // 0x1a9678: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1a9678u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1a967c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1a967cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a9680: 0xac221370  sw          $v0, 0x1370($at)
    ctx->pc = 0x1a9680u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4976), GPR_U32(ctx, 2));
label_1a9684:
    // 0x1a9684: 0x0  nop
    ctx->pc = 0x1a9684u;
    // NOP
    // 0x1a9688: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1a9688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a968c: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1a968cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1a9690: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a9690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a9694: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1a9694u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1a9698: 0x8c221370  lw          $v0, 0x1370($at)
    ctx->pc = 0x1a9698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4976)));
    // 0x1a969c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A969Cu;
    {
        const bool branch_taken_0x1a969c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A96A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A969Cu;
        // 0x1a96a0: 0x3c010007  lui         $at, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a969c) {
            ctx->pc = 0x1A96C0u;
            goto label_1a96c0;
        }
    }
    ctx->pc = 0x1A96A4u;
    // 0x1a96a4: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a96a4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a96a8: 0x8c22d3a0  lw          $v0, -0x2C60($at)
    ctx->pc = 0x1a96a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955936)));
    // 0x1a96ac: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A96ACu;
    {
        const bool branch_taken_0x1a96ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a96ac) {
            ctx->pc = 0x1A96C0u;
            goto label_1a96c0;
        }
    }
    ctx->pc = 0x1A96B4u;
    // 0x1a96b4: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1a96b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1a96b8: 0x2a10821  addu        $at, $s5, $at
    ctx->pc = 0x1a96b8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 1)));
    // 0x1a96bc: 0xac33d3a0  sw          $s3, -0x2C60($at)
    ctx->pc = 0x1a96bcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955936), GPR_U32(ctx, 19));
label_1a96c0:
    // 0x1a96c0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a96c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a96c4: 0x2a620400  slti        $v0, $s3, 0x400
    ctx->pc = 0x1a96c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1a96c8: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1A96C8u;
    {
        const bool branch_taken_0x1a96c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A96C8u;
        // 0x1a96cc: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a96c8) {
            ctx->pc = 0x1A960Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a960c;
        }
    }
    ctx->pc = 0x1A96D0u;
    // 0x1a96d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a96d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a96d4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1a96d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a96d8: 0xc049240  jal         func_124900
    ctx->pc = 0x1A96D8u;
    SET_GPR_U32(ctx, 31, 0x1A96E0u);
    ctx->pc = 0x1A96DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A96D8u;
    // 0x1a96dc: 0xaea2134c  sw          $v0, 0x134C($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1A96D8u, 0x1A96E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A96E0u;
label_1a96e0:
    // 0x1a96e0: 0xaea21300  sw          $v0, 0x1300($s5)
    ctx->pc = 0x1a96e0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4864), GPR_U32(ctx, 2));
    // 0x1a96e4: 0x24030c00  addiu       $v1, $zero, 0xC00
    ctx->pc = 0x1a96e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x1a96e8: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1a96e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x1a96ec: 0x3c02c1f0  lui         $v0, 0xC1F0
    ctx->pc = 0x1a96ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49648 << 16));
    // 0x1a96f0: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x1a96f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
    // 0x1a96f4: 0xaea00010  sw          $zero, 0x10($s5)
    ctx->pc = 0x1a96f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
    // 0x1a96f8: 0xaea31324  sw          $v1, 0x1324($s5)
    ctx->pc = 0x1a96f8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4900), GPR_U32(ctx, 3));
    // 0x1a96fc: 0xaea01328  sw          $zero, 0x1328($s5)
    ctx->pc = 0x1a96fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4904), GPR_U32(ctx, 0));
    // 0x1a9700: 0xa6a0131c  sh          $zero, 0x131C($s5)
    ctx->pc = 0x1a9700u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4892), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9704: 0xa6a01320  sh          $zero, 0x1320($s5)
    ctx->pc = 0x1a9704u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4896), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9708: 0xa6a0131e  sh          $zero, 0x131E($s5)
    ctx->pc = 0x1a9708u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4894), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a970c: 0xa6a01322  sh          $zero, 0x1322($s5)
    ctx->pc = 0x1a970cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4898), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9710: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x1a9710u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    // 0x1a9714: 0xaea01304  sw          $zero, 0x1304($s5)
    ctx->pc = 0x1a9714u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4868), GPR_U32(ctx, 0));
    // 0x1a9718: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1A9718u;
    SET_GPR_U32(ctx, 31, 0x1A9720u);
    ctx->pc = 0x1A971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9718u;
    // 0x1a971c: 0xaea01314  sw          $zero, 0x1314($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4884), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1A9718u, 0x1A9720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9720u;
label_1a9720:
    // 0x1a9720: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1a9720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9728: 0xc44c0008  lwc1        $f12, 0x8($v0)
    ctx->pc = 0x1a9728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a972c: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1A972Cu;
    SET_GPR_U32(ctx, 31, 0x1A9734u);
    ctx->pc = 0x1A9730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A972Cu;
    // 0x1a9730: 0x46000347  neg.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1A972Cu, 0x1A9734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9734u;
label_1a9734:
    // 0x1a9734: 0xaf8282d8  sw          $v0, -0x7D28($gp)
    ctx->pc = 0x1a9734u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935256), GPR_U32(ctx, 2));
    // 0x1a9738: 0xc60d0008  lwc1        $f13, 0x8($s0)
    ctx->pc = 0x1a9738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a973c: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1A973Cu;
    SET_GPR_U32(ctx, 31, 0x1A9744u);
    ctx->pc = 0x1A9740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A973Cu;
    // 0x1a9740: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1A973Cu, 0x1A9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9744u;
label_1a9744:
    // 0x1a9744: 0xaf8282e0  sw          $v0, -0x7D20($gp)
    ctx->pc = 0x1a9744u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935264), GPR_U32(ctx, 2));
    // 0x1a9748: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x1a9748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a974c: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x1a974cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a9750: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1A9750u;
    SET_GPR_U32(ctx, 31, 0x1A9758u);
    ctx->pc = 0x1A9754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9750u;
    // 0x1a9754: 0x46000347  neg.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1A9750u, 0x1A9758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9758u;
label_1a9758:
    // 0x1a9758: 0xaf8282dc  sw          $v0, -0x7D24($gp)
    ctx->pc = 0x1a9758u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935260), GPR_U32(ctx, 2));
    // 0x1a975c: 0xc60d0018  lwc1        $f13, 0x18($s0)
    ctx->pc = 0x1a975cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a9760: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1A9760u;
    SET_GPR_U32(ctx, 31, 0x1A9768u);
    ctx->pc = 0x1A9764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9760u;
    // 0x1a9764: 0xc60c0010  lwc1        $f12, 0x10($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1A9760u, 0x1A9768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9768u;
label_1a9768:
    // 0x1a9768: 0x878382d8  lh          $v1, -0x7D28($gp)
    ctx->pc = 0x1a9768u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294935256)));
    // 0x1a976c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a976cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9770: 0xaf8282e4  sw          $v0, -0x7D1C($gp)
    ctx->pc = 0x1a9770u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935268), GPR_U32(ctx, 2));
    // 0x1a9774: 0x26a40020  addiu       $a0, $s5, 0x20
    ctx->pc = 0x1a9774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x1a9778: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a9778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a977c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1a977cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1a9780: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1a9780u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1a9784: 0xa6a31320  sh          $v1, 0x1320($s5)
    ctx->pc = 0x1a9784u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4896), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a9788: 0x878382e0  lh          $v1, -0x7D20($gp)
    ctx->pc = 0x1a9788u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294935264)));
    // 0x1a978c: 0xa6a3131c  sh          $v1, 0x131C($s5)
    ctx->pc = 0x1a978cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4892), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a9790: 0x878382dc  lh          $v1, -0x7D24($gp)
    ctx->pc = 0x1a9790u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294935260)));
    // 0x1a9794: 0xa6a31322  sh          $v1, 0x1322($s5)
    ctx->pc = 0x1a9794u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4898), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a9798: 0x878382e4  lh          $v1, -0x7D1C($gp)
    ctx->pc = 0x1a9798u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294935268)));
    // 0x1a979c: 0xa6a3131e  sh          $v1, 0x131E($s5)
    ctx->pc = 0x1a979cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4894), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a97a0: 0xaea0132c  sw          $zero, 0x132C($s5)
    ctx->pc = 0x1a97a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4908), GPR_U32(ctx, 0));
    // 0x1a97a4: 0xaea01330  sw          $zero, 0x1330($s5)
    ctx->pc = 0x1a97a4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4912), GPR_U32(ctx, 0));
    // 0x1a97a8: 0xaea00030  sw          $zero, 0x30($s5)
    ctx->pc = 0x1a97a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 0));
    // 0x1a97ac: 0xaea01334  sw          $zero, 0x1334($s5)
    ctx->pc = 0x1a97acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4916), GPR_U32(ctx, 0));
    // 0x1a97b0: 0xaea01338  sw          $zero, 0x1338($s5)
    ctx->pc = 0x1a97b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4920), GPR_U32(ctx, 0));
    // 0x1a97b4: 0xaea0133c  sw          $zero, 0x133C($s5)
    ctx->pc = 0x1a97b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4924), GPR_U32(ctx, 0));
    // 0x1a97b8: 0xaea01344  sw          $zero, 0x1344($s5)
    ctx->pc = 0x1a97b8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4932), GPR_U32(ctx, 0));
    // 0x1a97bc: 0xaea00050  sw          $zero, 0x50($s5)
    ctx->pc = 0x1a97bcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 80), GPR_U32(ctx, 0));
    // 0x1a97c0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1A97C0u;
    SET_GPR_U32(ctx, 31, 0x1A97C8u);
    ctx->pc = 0x1A97C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A97C0u;
    // 0x1a97c4: 0xaea20054  sw          $v0, 0x54($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1A97C0u, 0x1A97C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97C8u;
label_1a97c8:
    // 0x1a97c8: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1A97C8u;
    SET_GPR_U32(ctx, 31, 0x1A97D0u);
    ctx->pc = 0x1A97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A97C8u;
    // 0x1a97cc: 0x26a412c0  addiu       $a0, $s5, 0x12C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1A97C8u, 0x1A97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97D0u;
label_1a97d0:
    // 0x1a97d0: 0x8ea3130c  lw          $v1, 0x130C($s5)
    ctx->pc = 0x1a97d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4876)));
    // 0x1a97d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a97d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a97d8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A97D8u;
    {
        const bool branch_taken_0x1a97d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A97DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A97D8u;
        // 0x1a97dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a97d8) {
            ctx->pc = 0x1A97ECu;
            goto label_1a97ec;
        }
    }
    ctx->pc = 0x1A97E0u;
    // 0x1a97e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a97e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a97e4: 0x146200a0  bne         $v1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1A97E4u;
    {
        const bool branch_taken_0x1a97e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a97e4) {
            ctx->pc = 0x1A9A68u;
            goto label_1a9a68;
        }
    }
    ctx->pc = 0x1A97ECu;
label_1a97ec:
    // 0x1a97ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a97ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a97f0:
    // 0x1a97f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a97f4: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A97F4u;
    {
        const bool branch_taken_0x1a97f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A97F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A97F4u;
        // 0x1a97f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a97f4) {
            ctx->pc = 0x1A9820u;
            goto label_1a9820;
        }
    }
    ctx->pc = 0x1A97FCu;
    // 0x1a97fc: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A97FCu;
    {
        const bool branch_taken_0x1a97fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a97fc) {
            ctx->pc = 0x1A9820u;
            goto label_1a9820;
        }
    }
    ctx->pc = 0x1A9804u;
    // 0x1a9804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9808: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9808u;
    {
        const bool branch_taken_0x1a9808 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9808) {
            ctx->pc = 0x1A9820u;
            goto label_1a9820;
        }
    }
    ctx->pc = 0x1A9810u;
    // 0x1a9810: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9810u;
    {
        const bool branch_taken_0x1a9810 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9810) {
            ctx->pc = 0x1A9820u;
            goto label_1a9820;
        }
    }
    ctx->pc = 0x1A9818u;
    // 0x1a9818: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1A9818u;
    {
        const bool branch_taken_0x1a9818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9818) {
            ctx->pc = 0x1A99ACu;
            goto label_1a99ac;
        }
    }
    ctx->pc = 0x1A9820u;
label_1a9820:
    // 0x1a9820: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A9820u;
    SET_GPR_U32(ctx, 31, 0x1A9828u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A9820u, 0x1A9828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9828u;
label_1a9828:
    // 0x1a9828: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1a9828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a982c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A982Cu;
    {
        const bool branch_taken_0x1a982c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A982Cu;
        // 0x1a9830: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a982c) {
            ctx->pc = 0x1A9850u;
            goto label_1a9850;
        }
    }
    ctx->pc = 0x1A9834u;
    // 0x1a9834: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9834u;
    {
        const bool branch_taken_0x1a9834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a9834) {
            ctx->pc = 0x1A9850u;
            goto label_1a9850;
        }
    }
    ctx->pc = 0x1A983Cu;
    // 0x1a983c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1a983cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1a9840: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9840u;
    {
        const bool branch_taken_0x1a9840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a9840) {
            ctx->pc = 0x1A9850u;
            goto label_1a9850;
        }
    }
    ctx->pc = 0x1A9848u;
    // 0x1a9848: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1A9848u;
    {
        const bool branch_taken_0x1a9848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9848) {
            ctx->pc = 0x1A98C0u;
            goto label_1a98c0;
        }
    }
    ctx->pc = 0x1A9850u;
label_1a9850:
    // 0x1a9850: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1A9850u;
    SET_GPR_U32(ctx, 31, 0x1A9858u);
    ctx->pc = 0x1A9854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9850u;
    // 0x1a9854: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1A9850u, 0x1A9858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9858u;
label_1a9858:
    // 0x1a9858: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A9858u;
    SET_GPR_U32(ctx, 31, 0x1A9860u);
    ctx->pc = 0x1A985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9858u;
    // 0x1a985c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A9858u, 0x1A9860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9860u;
label_1a9860:
    // 0x1a9860: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a9860u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9864: 0x1280007b  beqz        $s4, . + 4 + (0x7B << 2)
    ctx->pc = 0x1A9864u;
    {
        const bool branch_taken_0x1a9864 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9864) {
            ctx->pc = 0x1A9A54u;
            goto label_1a9a54;
        }
    }
    ctx->pc = 0x1A986Cu;
    // 0x1a986c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1A986Cu;
    SET_GPR_U32(ctx, 31, 0x1A9874u);
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1A986Cu, 0x1A9874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9874u;
label_1a9874:
    // 0x1a9874: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a9874u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9878: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1A9878u;
    SET_GPR_U32(ctx, 31, 0x1A9880u);
    ctx->pc = 0x1A987Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9878u;
    // 0x1a987c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1A9878u, 0x1A9880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9880u;
label_1a9880:
    // 0x1a9880: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A9880u;
    SET_GPR_U32(ctx, 31, 0x1A9888u);
    ctx->pc = 0x1A9884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9880u;
    // 0x1a9884: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A9880u, 0x1A9888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9888u;
label_1a9888:
    // 0x1a9888: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a9888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a988c: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1A988Cu;
    SET_GPR_U32(ctx, 31, 0x1A9894u);
    ctx->pc = 0x1A9890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A988Cu;
    // 0x1a9890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1A988Cu, 0x1A9894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9894u;
label_1a9894:
    // 0x1a9894: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A9894u;
    SET_GPR_U32(ctx, 31, 0x1A989Cu);
    ctx->pc = 0x1A9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9894u;
    // 0x1a9898: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A9894u, 0x1A989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A989Cu;
label_1a989c:
    // 0x1a989c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a989cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a98a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a98a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a98a4: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1a98a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a98a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1a98a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a98ac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a98acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a98b0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1A98B0u;
    SET_GPR_U32(ctx, 31, 0x1A98B8u);
    ctx->pc = 0x1A98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A98B0u;
    // 0x1a98b4: 0x244404c0  addiu       $a0, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1A98B0u, 0x1A98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98B8u;
label_1a98b8:
    // 0x1a98b8: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1A98B8u;
    {
        const bool branch_taken_0x1a98b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a98b8) {
            ctx->pc = 0x1A9A54u;
            goto label_1a9a54;
        }
    }
    ctx->pc = 0x1A98C0u;
label_1a98c0:
    // 0x1a98c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a98c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a98c4: 0x1222002d  beq         $s1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A98C4u;
    {
        const bool branch_taken_0x1a98c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A98C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A98C4u;
        // 0x1a98c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a98c4) {
            ctx->pc = 0x1A997Cu;
            goto label_1a997c;
        }
    }
    ctx->pc = 0x1A98CCu;
    // 0x1a98cc: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A98CCu;
    {
        const bool branch_taken_0x1a98cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a98cc) {
            ctx->pc = 0x1A994Cu;
            goto label_1a994c;
        }
    }
    ctx->pc = 0x1A98D4u;
    // 0x1a98d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a98d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a98d8: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A98D8u;
    {
        const bool branch_taken_0x1a98d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a98d8) {
            ctx->pc = 0x1A991Cu;
            goto label_1a991c;
        }
    }
    ctx->pc = 0x1A98E0u;
    // 0x1a98e0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A98E0u;
    {
        const bool branch_taken_0x1a98e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a98e0) {
            ctx->pc = 0x1A98F0u;
            goto label_1a98f0;
        }
    }
    ctx->pc = 0x1A98E8u;
    // 0x1a98e8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x1A98E8u;
    {
        const bool branch_taken_0x1a98e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a98e8) {
            ctx->pc = 0x1A9A54u;
            goto label_1a9a54;
        }
    }
    ctx->pc = 0x1A98F0u;
label_1a98f0:
    // 0x1a98f0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1A98F0u;
    SET_GPR_U32(ctx, 31, 0x1A98F8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1A98F0u, 0x1A98F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98F8u;
label_1a98f8:
    // 0x1a98f8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A98F8u;
    SET_GPR_U32(ctx, 31, 0x1A9900u);
    ctx->pc = 0x1A98FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A98F8u;
    // 0x1a98fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A98F8u, 0x1A9900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9900u;
label_1a9900:
    // 0x1a9900: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a9900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9904: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a9904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9908: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1a9908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a990c: 0xc05f720  jal         func_17DC80
    ctx->pc = 0x1A990Cu;
    SET_GPR_U32(ctx, 31, 0x1A9914u);
    ctx->pc = 0x1A9910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A990Cu;
    // 0x1a9910: 0x244404c0  addiu       $a0, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DC80u, 0x1A990Cu, 0x1A9914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9914u;
label_1a9914:
    // 0x1a9914: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1A9914u;
    {
        const bool branch_taken_0x1a9914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9914) {
            ctx->pc = 0x1A9A54u;
            goto label_1a9a54;
        }
    }
    ctx->pc = 0x1A991Cu;
label_1a991c:
    // 0x1a991c: 0x0  nop
    ctx->pc = 0x1a991cu;
    // NOP
    // 0x1a9920: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1A9920u;
    SET_GPR_U32(ctx, 31, 0x1A9928u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1A9920u, 0x1A9928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9928u;
label_1a9928:
    // 0x1a9928: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A9928u;
    SET_GPR_U32(ctx, 31, 0x1A9930u);
    ctx->pc = 0x1A992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9928u;
    // 0x1a992c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A9928u, 0x1A9930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9930u;
label_1a9930:
    // 0x1a9930: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a9930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9934: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a9934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9938: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1a9938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a993c: 0xc060b98  jal         func_182E60
    ctx->pc = 0x1A993Cu;
    SET_GPR_U32(ctx, 31, 0x1A9944u);
    ctx->pc = 0x1A9940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A993Cu;
    // 0x1a9940: 0x244404c0  addiu       $a0, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182E60u, 0x1A993Cu, 0x1A9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9944u;
label_1a9944:
    // 0x1a9944: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1A9944u;
    {
        const bool branch_taken_0x1a9944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9944) {
            ctx->pc = 0x1A9A54u;
            goto label_1a9a54;
        }
    }
    ctx->pc = 0x1A994Cu;
label_1a994c:
    // 0x1a994c: 0x0  nop
    ctx->pc = 0x1a994cu;
    // NOP
    // 0x1a9950: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1A9950u;
    SET_GPR_U32(ctx, 31, 0x1A9958u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1A9950u, 0x1A9958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9958u;
label_1a9958:
    // 0x1a9958: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A9958u;
    SET_GPR_U32(ctx, 31, 0x1A9960u);
    ctx->pc = 0x1A995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9958u;
    // 0x1a995c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A9958u, 0x1A9960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9960u;
label_1a9960:
    // 0x1a9960: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a9960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9964: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a9964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9968: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1a9968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a996c: 0xc060850  jal         func_182140
    ctx->pc = 0x1A996Cu;
    SET_GPR_U32(ctx, 31, 0x1A9974u);
    ctx->pc = 0x1A9970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A996Cu;
    // 0x1a9970: 0x244404c0  addiu       $a0, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182140u, 0x1A996Cu, 0x1A9974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9974u;
label_1a9974:
    // 0x1a9974: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1A9974u;
    {
        const bool branch_taken_0x1a9974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9974) {
            ctx->pc = 0x1A9A54u;
            goto label_1a9a54;
        }
    }
    ctx->pc = 0x1A997Cu;
label_1a997c:
    // 0x1a997c: 0x0  nop
    ctx->pc = 0x1a997cu;
    // NOP
    // 0x1a9980: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1A9980u;
    SET_GPR_U32(ctx, 31, 0x1A9988u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1A9980u, 0x1A9988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9988u;
label_1a9988:
    // 0x1a9988: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1A9988u;
    SET_GPR_U32(ctx, 31, 0x1A9990u);
    ctx->pc = 0x1A998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9988u;
    // 0x1a998c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1A9988u, 0x1A9990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9990u;
label_1a9990:
    // 0x1a9990: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a9990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9994: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a9994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9998: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1a9998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a999c: 0xc06787c  jal         func_19E1F0
    ctx->pc = 0x1A999Cu;
    SET_GPR_U32(ctx, 31, 0x1A99A4u);
    ctx->pc = 0x1A99A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A999Cu;
    // 0x1a99a0: 0x244404c0  addiu       $a0, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E1F0u, 0x1A999Cu, 0x1A99A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99A4u;
label_1a99a4:
    // 0x1a99a4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1A99A4u;
    {
        const bool branch_taken_0x1a99a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a99a4) {
            ctx->pc = 0x1A9A54u;
            goto label_1a9a54;
        }
    }
    ctx->pc = 0x1A99ACu;
label_1a99ac:
    // 0x1a99ac: 0x0  nop
    ctx->pc = 0x1a99acu;
    // NOP
    // 0x1a99b0: 0x2632fffc  addiu       $s2, $s1, -0x4
    ctx->pc = 0x1a99b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x1a99b4: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1A99B4u;
    SET_GPR_U32(ctx, 31, 0x1A99BCu);
    ctx->pc = 0x1A99B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A99B4u;
    // 0x1a99b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1A99B4u, 0x1A99BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99BCu;
label_1a99bc:
    // 0x1a99bc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A99BCu;
    SET_GPR_U32(ctx, 31, 0x1A99C4u);
    ctx->pc = 0x1A99C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A99BCu;
    // 0x1a99c0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A99BCu, 0x1A99C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99C4u;
label_1a99c4:
    // 0x1a99c4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a99c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99c8: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A99C8u;
    {
        const bool branch_taken_0x1a99c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a99c8) {
            ctx->pc = 0x1A9A24u;
            goto label_1a9a24;
        }
    }
    ctx->pc = 0x1A99D0u;
    // 0x1a99d0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1A99D0u;
    SET_GPR_U32(ctx, 31, 0x1A99D8u);
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1A99D0u, 0x1A99D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99D8u;
label_1a99d8:
    // 0x1a99d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a99d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99dc: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1A99DCu;
    SET_GPR_U32(ctx, 31, 0x1A99E4u);
    ctx->pc = 0x1A99E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A99DCu;
    // 0x1a99e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1A99DCu, 0x1A99E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99E4u;
label_1a99e4:
    // 0x1a99e4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A99E4u;
    SET_GPR_U32(ctx, 31, 0x1A99ECu);
    ctx->pc = 0x1A99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A99E4u;
    // 0x1a99e8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A99E4u, 0x1A99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99ECu;
label_1a99ec:
    // 0x1a99ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a99ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99f0: 0xc072b04  jal         func_1CAC10
    ctx->pc = 0x1A99F0u;
    SET_GPR_U32(ctx, 31, 0x1A99F8u);
    ctx->pc = 0x1A99F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A99F0u;
    // 0x1a99f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC10u, 0x1A99F0u, 0x1A99F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99F8u;
label_1a99f8:
    // 0x1a99f8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A99F8u;
    SET_GPR_U32(ctx, 31, 0x1A9A00u);
    ctx->pc = 0x1A99FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A99F8u;
    // 0x1a99fc: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A99F8u, 0x1A9A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A00u;
label_1a9a00:
    // 0x1a9a00: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a9a00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a9a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a08: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1a9a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a9a0c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1a9a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a10: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a9a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a14: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1A9A14u;
    SET_GPR_U32(ctx, 31, 0x1A9A1Cu);
    ctx->pc = 0x1A9A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A14u;
    // 0x1a9a18: 0x244404c0  addiu       $a0, $v0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1A9A14u, 0x1A9A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A1Cu;
label_1a9a1c:
    // 0x1a9a1c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A9A1Cu;
    {
        const bool branch_taken_0x1a9a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9a1c) {
            ctx->pc = 0x1A9A54u;
            goto label_1a9a54;
        }
    }
    ctx->pc = 0x1A9A24u;
label_1a9a24:
    // 0x1a9a24: 0x0  nop
    ctx->pc = 0x1a9a24u;
    // NOP
    // 0x1a9a28: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A9A28u;
    SET_GPR_U32(ctx, 31, 0x1A9A30u);
    ctx->pc = 0x1A9A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A28u;
    // 0x1a9a2c: 0x3c040030  lui         $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A9A28u, 0x1A9A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A30u;
label_1a9a30:
    // 0x1a9a30: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1A9A30u;
    SET_GPR_U32(ctx, 31, 0x1A9A38u);
    ctx->pc = 0x1A9A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A30u;
    // 0x1a9a34: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1A9A30u, 0x1A9A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A38u;
label_1a9a38:
    // 0x1a9a38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a9a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a9a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a40: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1a9a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1a9a44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a9a44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a48: 0x244404c0  addiu       $a0, $v0, 0x4C0
    ctx->pc = 0x1a9a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    // 0x1a9a4c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1A9A4Cu;
    SET_GPR_U32(ctx, 31, 0x1A9A54u);
    ctx->pc = 0x1A9A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A4Cu;
    // 0x1a9a50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1A9A4Cu, 0x1A9A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A54u;
label_1a9a54:
    // 0x1a9a54: 0x0  nop
    ctx->pc = 0x1a9a54u;
    // NOP
    // 0x1a9a58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a9a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a9a5c: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x1a9a5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1a9a60: 0x1440ff63  bnez        $v0, . + 4 + (-0x9D << 2)
    ctx->pc = 0x1A9A60u;
    {
        const bool branch_taken_0x1a9a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9A60u;
        // 0x1a9a64: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9a60) {
            ctx->pc = 0x1A97F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a97f0;
        }
    }
    ctx->pc = 0x1A9A68u;
label_1a9a68:
    // 0x1a9a68: 0x8ea3130c  lw          $v1, 0x130C($s5)
    ctx->pc = 0x1a9a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4876)));
    // 0x1a9a6c: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A9A6Cu;
    {
        const bool branch_taken_0x1a9a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9A6Cu;
        // 0x1a9a70: 0x3c02006d  lui         $v0, 0x6D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)109 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9a6c) {
            ctx->pc = 0x1A9ADCu;
            goto label_1a9adc;
        }
    }
    ctx->pc = 0x1A9A74u;
    // 0x1a9a74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a9a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a9a78: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A9A78u;
    {
        const bool branch_taken_0x1a9a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9A78u;
        // 0x1a9a7c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9a78) {
            ctx->pc = 0x1A9AD8u;
            goto label_1a9ad8;
        }
    }
    ctx->pc = 0x1A9A80u;
    // 0x1a9a80: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A9A80u;
    {
        const bool branch_taken_0x1a9a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a9a80) {
            ctx->pc = 0x1A9AD8u;
            goto label_1a9ad8;
        }
    }
    ctx->pc = 0x1A9A88u;
    // 0x1a9a88: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1a9a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1a9a8c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A9A8Cu;
    {
        const bool branch_taken_0x1a9a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9A8Cu;
        // 0x1a9a90: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9a8c) {
            ctx->pc = 0x1A9AD8u;
            goto label_1a9ad8;
        }
    }
    ctx->pc = 0x1A9A94u;
    // 0x1a9a94: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A9A94u;
    {
        const bool branch_taken_0x1a9a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9A94u;
        // 0x1a9a98: 0x3c040030  lui         $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9a94) {
            ctx->pc = 0x1A9AD8u;
            goto label_1a9ad8;
        }
    }
    ctx->pc = 0x1A9A9Cu;
    // 0x1a9a9c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A9A9Cu;
    SET_GPR_U32(ctx, 31, 0x1A9AA4u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A9A9Cu, 0x1A9AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AA4u;
label_1a9aa4:
    // 0x1a9aa4: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1A9AA4u;
    SET_GPR_U32(ctx, 31, 0x1A9AACu);
    ctx->pc = 0x1A9AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AA4u;
    // 0x1a9aa8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1A9AA4u, 0x1A9AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AACu;
label_1a9aac:
    // 0x1a9aac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ab0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A9AB0u;
    SET_GPR_U32(ctx, 31, 0x1A9AB8u);
    ctx->pc = 0x1A9AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AB0u;
    // 0x1a9ab4: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A9AB0u, 0x1A9AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AB8u;
label_1a9ab8:
    // 0x1a9ab8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a9ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9abc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a9abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ac0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a9ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ac4: 0x26a400c0  addiu       $a0, $s5, 0xC0
    ctx->pc = 0x1a9ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 192));
    // 0x1a9ac8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1A9AC8u;
    SET_GPR_U32(ctx, 31, 0x1A9AD0u);
    ctx->pc = 0x1A9ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AC8u;
    // 0x1a9acc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1A9AC8u, 0x1A9AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AD0u;
label_1a9ad0:
    // 0x1a9ad0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1A9AD0u;
    {
        const bool branch_taken_0x1a9ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9ad0) {
            ctx->pc = 0x1A9B1Cu;
            goto label_1a9b1c;
        }
    }
    ctx->pc = 0x1A9AD8u;
label_1a9ad8:
    // 0x1a9ad8: 0x3c02006d  lui         $v0, 0x6D
    ctx->pc = 0x1a9ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)109 << 16));
label_1a9adc:
    // 0x1a9adc: 0xaea01324  sw          $zero, 0x1324($s5)
    ctx->pc = 0x1a9adcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4900), GPR_U32(ctx, 0));
    // 0x1a9ae0: 0x34440044  ori         $a0, $v0, 0x44
    ctx->pc = 0x1a9ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    // 0x1a9ae4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1A9AE4u;
    SET_GPR_U32(ctx, 31, 0x1A9AECu);
    ctx->pc = 0x1A9AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AE4u;
    // 0x1a9ae8: 0xaea00010  sw          $zero, 0x10($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1A9AE4u, 0x1A9AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AECu;
label_1a9aec:
    // 0x1a9aec: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1A9AECu;
    SET_GPR_U32(ctx, 31, 0x1A9AF4u);
    ctx->pc = 0x1A9AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AECu;
    // 0x1a9af0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1A9AECu, 0x1A9AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AF4u;
label_1a9af4:
    // 0x1a9af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9af8: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x1a9af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x1a9afc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A9AFCu;
    SET_GPR_U32(ctx, 31, 0x1A9B04u);
    ctx->pc = 0x1A9B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AFCu;
    // 0x1a9b00: 0x3444005f  ori         $a0, $v0, 0x5F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)95);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A9AFCu, 0x1A9B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B04u;
label_1a9b04:
    // 0x1a9b04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a9b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9b08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a9b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9b0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a9b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9b10: 0x26a400c0  addiu       $a0, $s5, 0xC0
    ctx->pc = 0x1a9b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 192));
    // 0x1a9b14: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1A9B14u;
    SET_GPR_U32(ctx, 31, 0x1A9B1Cu);
    ctx->pc = 0x1A9B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9B14u;
    // 0x1a9b18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1A9B14u, 0x1A9B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B1Cu;
label_1a9b1c:
    // 0x1a9b1c: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1a9b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1a9b20: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A9B20u;
    SET_GPR_U32(ctx, 31, 0x1A9B28u);
    ctx->pc = 0x1A9B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9B20u;
    // 0x1a9b24: 0x24849bc0  addiu       $a0, $a0, -0x6440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A9B20u, 0x1A9B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B28u;
label_1a9b28:
    // 0x1a9b28: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1A9B28u;
    SET_GPR_U32(ctx, 31, 0x1A9B30u);
    ctx->pc = 0x1A9B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9B28u;
    // 0x1a9b2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1A9B28u, 0x1A9B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B30u;
label_1a9b30:
    // 0x1a9b30: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1a9b30u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a9b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9b38: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1A9B38u;
    SET_GPR_U32(ctx, 31, 0x1A9B40u);
    ctx->pc = 0x1A9B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9B38u;
    // 0x1a9b3c: 0x7ea20020  sq          $v0, 0x20($s5) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1A9B38u, 0x1A9B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B40u;
label_1a9b40:
    // 0x1a9b40: 0xaea20060  sw          $v0, 0x60($s5)
    ctx->pc = 0x1a9b40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 2));
    // 0x1a9b44: 0x8ea50060  lw          $a1, 0x60($s5)
    ctx->pc = 0x1a9b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x1a9b48: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1A9B48u;
    SET_GPR_U32(ctx, 31, 0x1A9B50u);
    ctx->pc = 0x1A9B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9B48u;
    // 0x1a9b4c: 0x8ea41300  lw          $a0, 0x1300($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1A9B48u, 0x1A9B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9B50u;
label_1a9b50:
    // 0x1a9b50: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x1a9b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x1a9b54: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1a9b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1a9b58: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a9b58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9b5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9b5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9b60: 0x0  nop
    ctx->pc = 0x1a9b60u;
    // NOP
    // 0x1a9b64: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1a9b64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1a9b68: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1a9b68u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1a9b6c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a9b6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1a9b70: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a9b70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a9b74: 0x0  nop
    ctx->pc = 0x1a9b74u;
    // NOP
    // 0x1a9b78: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x1a9b78u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
    // 0x1a9b7c: 0xaea01308  sw          $zero, 0x1308($s5)
    ctx->pc = 0x1a9b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4872), GPR_U32(ctx, 0));
label_1a9b80:
    // 0x1a9b80: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a9b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a9b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a9b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9b88: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a9b88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a9b8c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a9b8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a9b90: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a9b90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a9b94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a9b94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a9b98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a9b98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a9b9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a9b9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9ba0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a9ba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9ba4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a9ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9ba8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a9ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9bac: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BACu;
        // 0x1a9bb0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9BB4u;
    // 0x1a9bb4: 0x0  nop
    ctx->pc = 0x1a9bb4u;
    // NOP
    // 0x1a9bb8: 0x0  nop
    ctx->pc = 0x1a9bb8u;
    // NOP
    // 0x1a9bbc: 0x0  nop
    ctx->pc = 0x1a9bbcu;
    // NOP
    ctx->pc = 0x1a9bc0u;
}
