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

// Function: sub_001C7960
// Address: 0x1c7960 - 0x1c7d70
void sub_001C7960_0x1c7960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7960_0x1c7960");
#endif

    switch (ctx->pc) {
        case 0x1c79c4u: goto label_1c79c4;
        case 0x1c79dcu: goto label_1c79dc;
        case 0x1c79f4u: goto label_1c79f4;
        case 0x1c7a00u: goto label_1c7a00;
        case 0x1c7a18u: goto label_1c7a18;
        case 0x1c7a34u: goto label_1c7a34;
        case 0x1c7a3cu: goto label_1c7a3c;
        case 0x1c7a44u: goto label_1c7a44;
        case 0x1c7a5cu: goto label_1c7a5c;
        case 0x1c7a74u: goto label_1c7a74;
        case 0x1c7a80u: goto label_1c7a80;
        case 0x1c7aa0u: goto label_1c7aa0;
        case 0x1c7aa8u: goto label_1c7aa8;
        case 0x1c7abcu: goto label_1c7abc;
        case 0x1c7ad0u: goto label_1c7ad0;
        case 0x1c7b00u: goto label_1c7b00;
        case 0x1c7b10u: goto label_1c7b10;
        case 0x1c7b24u: goto label_1c7b24;
        case 0x1c7b4cu: goto label_1c7b4c;
        case 0x1c7b88u: goto label_1c7b88;
        case 0x1c7ba0u: goto label_1c7ba0;
        case 0x1c7bb8u: goto label_1c7bb8;
        case 0x1c7bccu: goto label_1c7bcc;
        case 0x1c7bdcu: goto label_1c7bdc;
        case 0x1c7be4u: goto label_1c7be4;
        case 0x1c7c08u: goto label_1c7c08;
        case 0x1c7c1cu: goto label_1c7c1c;
        case 0x1c7c2cu: goto label_1c7c2c;
        case 0x1c7c34u: goto label_1c7c34;
        case 0x1c7c58u: goto label_1c7c58;
        case 0x1c7c6cu: goto label_1c7c6c;
        case 0x1c7c7cu: goto label_1c7c7c;
        case 0x1c7c84u: goto label_1c7c84;
        case 0x1c7cd8u: goto label_1c7cd8;
        case 0x1c7d10u: goto label_1c7d10;
        default: break;
    }

    ctx->pc = 0x1c7960u;

    // 0x1c7960: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x1c7960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x1c7964: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c7964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c7968: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c7968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c796c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c7970: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c7970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c7974: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c7974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c7978: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c7978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c797c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c797cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7980: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c7980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c7984: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c7984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c7988: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c7988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c798c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c798cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c7990: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1c7990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c7994: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c7994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c7998: 0x8ca202f0  lw          $v0, 0x2F0($a1)
    ctx->pc = 0x1c7998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c799c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1c799cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1c79a0: 0x8ca202f8  lw          $v0, 0x2F8($a1)
    ctx->pc = 0x1c79a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c79a4: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c79a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1c79a8: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1c79a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1c79ac: 0x8cbe02fc  lw          $fp, 0x2FC($a1)
    ctx->pc = 0x1c79acu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1c79b0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C79B0u;
    {
        const bool branch_taken_0x1c79b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C79B0u;
        // 0x1c79b4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c79b0) {
            ctx->pc = 0x1C7A3Cu;
            goto label_1c7a3c;
        }
    }
    ctx->pc = 0x1C79B8u;
    // 0x1c79b8: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1c79b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c79bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c79bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c79c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c79c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c79c4:
    // 0x1c79c4: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1c79c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c79c8: 0x2b31021  addu        $v0, $s5, $s3
    ctx->pc = 0x1c79c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1c79cc: 0x24640160  addiu       $a0, $v1, 0x160
    ctx->pc = 0x1c79ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 352));
    // 0x1c79d0: 0x24450190  addiu       $a1, $v0, 0x190
    ctx->pc = 0x1c79d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1c79d4: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1C79D4u;
    SET_GPR_U32(ctx, 31, 0x1C79DCu);
    ctx->pc = 0x1C79D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C79D4u;
    // 0x1c79d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1C79D4u, 0x1C79DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C79DCu;
label_1c79dc:
    // 0x1c79dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c79dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c79e0: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1c79e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c79e4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C79E4u;
    {
        const bool branch_taken_0x1c79e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C79E4u;
        // 0x1c79e8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c79e4) {
            ctx->pc = 0x1C79C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c79c4;
        }
    }
    ctx->pc = 0x1C79ECu;
    // 0x1c79ec: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C79ECu;
    SET_GPR_U32(ctx, 31, 0x1C79F4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C79ECu, 0x1C79F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C79F4u;
label_1c79f4:
    // 0x1c79f4: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c79f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c79f8: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C79F8u;
    SET_GPR_U32(ctx, 31, 0x1C7A00u);
    ctx->pc = 0x1C79FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C79F8u;
    // 0x1c79fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C79F8u, 0x1C7A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A00u;
label_1c7a00:
    // 0x1c7a00: 0x8eb00030  lw          $s0, 0x30($s5)
    ctx->pc = 0x1c7a00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1c7a04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c7a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c7a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a0c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1c7a0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a10: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1C7A10u;
    SET_GPR_U32(ctx, 31, 0x1C7A18u);
    ctx->pc = 0x1C7A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7A10u;
    // 0x1c7a14: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1C7A10u, 0x1C7A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A18u;
label_1c7a18:
    // 0x1c7a18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c7a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a1c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c7a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c7a20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c7a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a24: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c7a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c7a28: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1c7a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a2c: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1C7A2Cu;
    SET_GPR_U32(ctx, 31, 0x1C7A34u);
    ctx->pc = 0x1C7A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7A2Cu;
    // 0x1c7a30: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1C7A2Cu, 0x1C7A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A34u;
label_1c7a34:
    // 0x1c7a34: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1C7A34u;
    {
        const bool branch_taken_0x1c7a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A34u;
        // 0x1c7a38: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a34) {
            ctx->pc = 0x1C7B8Cu;
            goto label_1c7b8c;
        }
    }
    ctx->pc = 0x1C7A3Cu;
label_1c7a3c:
    // 0x1c7a3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c7a3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c7a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7a44:
    // 0x1c7a44: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x1c7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1c7a48: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1c7a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1c7a4c: 0x24640160  addiu       $a0, $v1, 0x160
    ctx->pc = 0x1c7a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 352));
    // 0x1c7a50: 0x24450190  addiu       $a1, $v0, 0x190
    ctx->pc = 0x1c7a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1c7a54: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C7A54u;
    SET_GPR_U32(ctx, 31, 0x1C7A5Cu);
    ctx->pc = 0x1C7A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7A54u;
    // 0x1c7a58: 0x26a60290  addiu       $a2, $s5, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C7A54u, 0x1C7A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A5Cu;
label_1c7a5c:
    // 0x1c7a5c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c7a5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c7a60: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1c7a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c7a64: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C7A64u;
    {
        const bool branch_taken_0x1c7a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A64u;
        // 0x1c7a68: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a64) {
            ctx->pc = 0x1C7A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7a44;
        }
    }
    ctx->pc = 0x1C7A6Cu;
    // 0x1c7a6c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C7A6Cu;
    SET_GPR_U32(ctx, 31, 0x1C7A74u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C7A6Cu, 0x1C7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A74u;
label_1c7a74:
    // 0x1c7a74: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1c7a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c7a78: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C7A78u;
    SET_GPR_U32(ctx, 31, 0x1C7A80u);
    ctx->pc = 0x1C7A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7A78u;
    // 0x1c7a7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C7A78u, 0x1C7A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A80u;
label_1c7a80:
    // 0x1c7a80: 0x8eb00030  lw          $s0, 0x30($s5)
    ctx->pc = 0x1c7a80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1c7a84: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1c7a84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a88: 0x8eb40038  lw          $s4, 0x38($s5)
    ctx->pc = 0x1c7a88u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x1c7a8c: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1c7a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x1c7a90: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1c7a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c7a94: 0x8ea50034  lw          $a1, 0x34($s5)
    ctx->pc = 0x1c7a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1c7a98: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1C7A98u;
    SET_GPR_U32(ctx, 31, 0x1C7AA0u);
    ctx->pc = 0x1C7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7A98u;
    // 0x1c7a9c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1C7A98u, 0x1C7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7AA0u;
label_1c7aa0:
    // 0x1c7aa0: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1C7AA0u;
    SET_GPR_U32(ctx, 31, 0x1C7AA8u);
    ctx->pc = 0x1C7AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7AA0u;
    // 0x1c7aa4: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1C7AA0u, 0x1C7AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7AA8u;
label_1c7aa8:
    // 0x1c7aa8: 0xc6ac02d0  lwc1        $f12, 0x2D0($s5)
    ctx->pc = 0x1c7aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c7aac: 0xc6ad02d4  lwc1        $f13, 0x2D4($s5)
    ctx->pc = 0x1c7aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c7ab0: 0xc6ae02d8  lwc1        $f14, 0x2D8($s5)
    ctx->pc = 0x1c7ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c7ab4: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1C7AB4u;
    SET_GPR_U32(ctx, 31, 0x1C7ABCu);
    ctx->pc = 0x1C7AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7AB4u;
    // 0x1c7ab8: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1C7AB4u, 0x1C7ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7ABCu;
label_1c7abc:
    // 0x1c7abc: 0x86a5027c  lh          $a1, 0x27C($s5)
    ctx->pc = 0x1c7abcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 636)));
    // 0x1c7ac0: 0x86a60280  lh          $a2, 0x280($s5)
    ctx->pc = 0x1c7ac0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 640)));
    // 0x1c7ac4: 0x86a70284  lh          $a3, 0x284($s5)
    ctx->pc = 0x1c7ac4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 644)));
    // 0x1c7ac8: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C7AC8u;
    SET_GPR_U32(ctx, 31, 0x1C7AD0u);
    ctx->pc = 0x1C7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7AC8u;
    // 0x1c7acc: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C7AC8u, 0x1C7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7AD0u;
label_1c7ad0:
    // 0x1c7ad0: 0xc6a00290  lwc1        $f0, 0x290($s5)
    ctx->pc = 0x1c7ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7ad4: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c7ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c7ad8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c7adc: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1c7adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c7ae0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c7ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7ae4: 0xe7a00150  swc1        $f0, 0x150($sp)
    ctx->pc = 0x1c7ae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x1c7ae8: 0xc6a00294  lwc1        $f0, 0x294($s5)
    ctx->pc = 0x1c7ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7aec: 0xe7a00154  swc1        $f0, 0x154($sp)
    ctx->pc = 0x1c7aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    // 0x1c7af0: 0xc6a00298  lwc1        $f0, 0x298($s5)
    ctx->pc = 0x1c7af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7af4: 0xe7a00158  swc1        $f0, 0x158($sp)
    ctx->pc = 0x1c7af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x1c7af8: 0xc046094  jal         func_118250
    ctx->pc = 0x1C7AF8u;
    SET_GPR_U32(ctx, 31, 0x1C7B00u);
    ctx->pc = 0x1C7AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7AF8u;
    // 0x1c7afc: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C7AF8u, 0x1C7B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B00u;
label_1c7b00:
    // 0x1c7b00: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1c7b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c7b04: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1c7b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c7b08: 0xc046094  jal         func_118250
    ctx->pc = 0x1C7B08u;
    SET_GPR_U32(ctx, 31, 0x1C7B10u);
    ctx->pc = 0x1C7B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7B08u;
    // 0x1c7b0c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C7B08u, 0x1C7B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B10u;
label_1c7b10:
    // 0x1c7b10: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x1c7b10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c7b14: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C7B14u;
    {
        const bool branch_taken_0x1c7b14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B14u;
        // 0x1c7b18: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b14) {
            ctx->pc = 0x1C7B64u;
            goto label_1c7b64;
        }
    }
    ctx->pc = 0x1C7B1Cu;
    // 0x1c7b1c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1c7b1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7b20: 0x24120040  addiu       $s2, $zero, 0x40
    ctx->pc = 0x1c7b20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1c7b24:
    // 0x1c7b24: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x1c7b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1c7b28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c7b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c7b2c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1c7b2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c7b30: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7B30u;
    {
        const bool branch_taken_0x1c7b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C7B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B30u;
        // 0x1c7b34: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b30) {
            ctx->pc = 0x1C7B4Cu;
            goto label_1c7b4c;
        }
    }
    ctx->pc = 0x1C7B38u;
    // 0x1c7b38: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1c7b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c7b3c: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x1c7b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1c7b40: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1c7b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c7b44: 0xc046094  jal         func_118250
    ctx->pc = 0x1C7B44u;
    SET_GPR_U32(ctx, 31, 0x1C7B4Cu);
    ctx->pc = 0x1C7B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7B44u;
    // 0x1c7b48: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C7B44u, 0x1C7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B4Cu;
label_1c7b4c:
    // 0x1c7b4c: 0x0  nop
    ctx->pc = 0x1c7b4cu;
    // NOP
    // 0x1c7b50: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c7b50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c7b54: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x1c7b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c7b58: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1c7b58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c7b5c: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1C7B5Cu;
    {
        const bool branch_taken_0x1c7b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B5Cu;
        // 0x1c7b60: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b5c) {
            ctx->pc = 0x1C7B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7b24;
        }
    }
    ctx->pc = 0x1C7B64u;
label_1c7b64:
    // 0x1c7b64: 0x0  nop
    ctx->pc = 0x1c7b64u;
    // NOP
    // 0x1c7b68: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1c7b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c7b6c: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1c7b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1c7b70: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c7b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c7b74: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c7b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c7b78: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1c7b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7b7c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c7b7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7b80: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1C7B80u;
    SET_GPR_U32(ctx, 31, 0x1C7B88u);
    ctx->pc = 0x1C7B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7B80u;
    // 0x1c7b84: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1C7B80u, 0x1C7B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B88u;
label_1c7b88:
    // 0x1c7b88: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c7b88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7b8c:
    // 0x1c7b8c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1c7b8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c7b90: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x1C7B90u;
    {
        const bool branch_taken_0x1c7b90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B90u;
        // 0x1c7b94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b90) {
            ctx->pc = 0x1C7CB8u;
            goto label_1c7cb8;
        }
    }
    ctx->pc = 0x1C7B98u;
    // 0x1c7b98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c7b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7b9c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c7b9cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7ba0:
    // 0x1c7ba0: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1c7ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1c7ba4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1c7ba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c7ba8: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1C7BA8u;
    {
        const bool branch_taken_0x1c7ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7ba8) {
            ctx->pc = 0x1C7CA4u;
            goto label_1c7ca4;
        }
    }
    ctx->pc = 0x1C7BB0u;
    // 0x1c7bb0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C7BB0u;
    SET_GPR_U32(ctx, 31, 0x1C7BB8u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C7BB0u, 0x1C7BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BB8u;
label_1c7bb8:
    // 0x1c7bb8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c7bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7bbc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1c7bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c7bc0: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1c7bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1c7bc4: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1C7BC4u;
    SET_GPR_U32(ctx, 31, 0x1C7BCCu);
    ctx->pc = 0x1C7BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7BC4u;
    // 0x1c7bc8: 0x432023  subu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1C7BC4u, 0x1C7BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BCCu;
label_1c7bcc:
    // 0x1c7bcc: 0x3c034010  lui         $v1, 0x4010
    ctx->pc = 0x1c7bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16400 << 16));
    // 0x1c7bd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7bd4: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C7BD4u;
    SET_GPR_U32(ctx, 31, 0x1C7BDCu);
    ctx->pc = 0x1C7BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7BD4u;
    // 0x1c7bd8: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C7BD4u, 0x1C7BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BDCu;
label_1c7bdc:
    // 0x1c7bdc: 0xc044464  jal         func_111190
    ctx->pc = 0x1C7BDCu;
    SET_GPR_U32(ctx, 31, 0x1C7BE4u);
    ctx->pc = 0x1C7BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7BDCu;
    // 0x1c7be0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1C7BDCu, 0x1C7BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BE4u;
label_1c7be4:
    // 0x1c7be4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1c7be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c7be8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c7be8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7bec: 0x3d69021  addu        $s2, $fp, $s6
    ctx->pc = 0x1c7becu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
    // 0x1c7bf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7bf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7bf4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x1c7bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1c7bf8: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x1c7bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7bfc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c7bfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c7c00: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C7C00u;
    SET_GPR_U32(ctx, 31, 0x1C7C08u);
    ctx->pc = 0x1C7C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C00u;
    // 0x1c7c04: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C7C00u, 0x1C7C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C08u;
label_1c7c08:
    // 0x1c7c08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c7c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7c0c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1c7c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c7c10: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1c7c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1c7c14: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1C7C14u;
    SET_GPR_U32(ctx, 31, 0x1C7C1Cu);
    ctx->pc = 0x1C7C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C14u;
    // 0x1c7c18: 0x432023  subu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1C7C14u, 0x1C7C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C1Cu;
label_1c7c1c:
    // 0x1c7c1c: 0x3c034010  lui         $v1, 0x4010
    ctx->pc = 0x1c7c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16400 << 16));
    // 0x1c7c20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7c24: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C7C24u;
    SET_GPR_U32(ctx, 31, 0x1C7C2Cu);
    ctx->pc = 0x1C7C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C24u;
    // 0x1c7c28: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C7C24u, 0x1C7C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C2Cu;
label_1c7c2c:
    // 0x1c7c2c: 0xc044464  jal         func_111190
    ctx->pc = 0x1C7C2Cu;
    SET_GPR_U32(ctx, 31, 0x1C7C34u);
    ctx->pc = 0x1C7C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C2Cu;
    // 0x1c7c30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1C7C2Cu, 0x1C7C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C34u;
label_1c7c34:
    // 0x1c7c34: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1c7c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c7c38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c7c38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7c3c: 0x0  nop
    ctx->pc = 0x1c7c3cu;
    // NOP
    // 0x1c7c40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7c40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7c44: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x1c7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1c7c48: 0xc4410034  lwc1        $f1, 0x34($v0)
    ctx->pc = 0x1c7c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7c4c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c7c4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c7c50: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C7C50u;
    SET_GPR_U32(ctx, 31, 0x1C7C58u);
    ctx->pc = 0x1C7C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C50u;
    // 0x1c7c54: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C7C50u, 0x1C7C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C58u;
label_1c7c58:
    // 0x1c7c58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c7c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7c5c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1c7c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c7c60: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1c7c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1c7c64: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1C7C64u;
    SET_GPR_U32(ctx, 31, 0x1C7C6Cu);
    ctx->pc = 0x1C7C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C64u;
    // 0x1c7c68: 0x432023  subu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1C7C64u, 0x1C7C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C6Cu;
label_1c7c6c:
    // 0x1c7c6c: 0x3c034010  lui         $v1, 0x4010
    ctx->pc = 0x1c7c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16400 << 16));
    // 0x1c7c70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7c74: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C7C74u;
    SET_GPR_U32(ctx, 31, 0x1C7C7Cu);
    ctx->pc = 0x1C7C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C74u;
    // 0x1c7c78: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C7C74u, 0x1C7C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C7Cu;
label_1c7c7c:
    // 0x1c7c7c: 0xc044464  jal         func_111190
    ctx->pc = 0x1C7C7Cu;
    SET_GPR_U32(ctx, 31, 0x1C7C84u);
    ctx->pc = 0x1C7C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C7Cu;
    // 0x1c7c80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1C7C7Cu, 0x1C7C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C84u;
label_1c7c84:
    // 0x1c7c84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c7c84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7c88: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x1c7c88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x1c7c8c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1c7c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c7c90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c7c90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c7c94: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c7c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c7c98: 0xc4410038  lwc1        $f1, 0x38($v0)
    ctx->pc = 0x1c7c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7c9c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c7c9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c7ca0: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x1c7ca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_1c7ca4:
    // 0x1c7ca4: 0x0  nop
    ctx->pc = 0x1c7ca4u;
    // NOP
    // 0x1c7ca8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c7ca8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c7cac: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x1c7cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c7cb0: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1C7CB0u;
    {
        const bool branch_taken_0x1c7cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7CB0u;
        // 0x1c7cb4: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7cb0) {
            ctx->pc = 0x1C7BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7ba0;
        }
    }
    ctx->pc = 0x1C7CB8u;
label_1c7cb8:
    // 0x1c7cb8: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x1c7cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1c7cbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c7cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7cc0: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c7cc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c7cc4: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C7CC4u;
    {
        const bool branch_taken_0x1c7cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7CC4u;
        // 0x1c7cc8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7cc4) {
            ctx->pc = 0x1C7D2Cu;
            goto label_1c7d2c;
        }
    }
    ctx->pc = 0x1C7CCCu;
    // 0x1c7ccc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c7cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7cd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c7cd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7cd4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c7cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7cd8:
    // 0x1c7cd8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c7cd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7cdc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c7cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7ce0: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c7ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c7ce4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c7ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7ce8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c7ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c7cec: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1c7cecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c7cf0: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c7cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c7cf4: 0x523821  addu        $a3, $v0, $s2
    ctx->pc = 0x1c7cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c7cf8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c7cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c7cfc: 0x8ea60214  lw          $a2, 0x214($s5)
    ctx->pc = 0x1c7cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 532)));
    // 0x1c7d00: 0x514021  addu        $t0, $v0, $s1
    ctx->pc = 0x1c7d00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c7d04: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c7d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c7d08: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C7D08u;
    SET_GPR_U32(ctx, 31, 0x1C7D10u);
    ctx->pc = 0x1C7D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D08u;
    // 0x1c7d0c: 0x504821  addu        $t1, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C7D08u, 0x1C7D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D10u;
label_1c7d10:
    // 0x1c7d10: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c7d10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7d14: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c7d14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c7d18: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x1c7d18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c7d1c: 0x26100058  addiu       $s0, $s0, 0x58
    ctx->pc = 0x1c7d1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1c7d20: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x1c7d20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x1c7d24: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1C7D24u;
    {
        const bool branch_taken_0x1c7d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D24u;
        // 0x1c7d28: 0x265200b0  addiu       $s2, $s2, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7d24) {
            ctx->pc = 0x1C7CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7cd8;
        }
    }
    ctx->pc = 0x1C7D2Cu;
label_1c7d2c:
    // 0x1c7d2c: 0x0  nop
    ctx->pc = 0x1c7d2cu;
    // NOP
    // 0x1c7d30: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1c7d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7d34: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c7d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c7d38: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c7d38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c7d3c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c7d3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c7d40: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c7d40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c7d44: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c7d44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c7d48: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c7d48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7d4c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c7d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c7d50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c7d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7d54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c7d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c7d58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c7d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7D5Cu;
        // 0x1c7d60: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7D64u;
    // 0x1c7d64: 0x0  nop
    ctx->pc = 0x1c7d64u;
    // NOP
    // 0x1c7d68: 0x0  nop
    ctx->pc = 0x1c7d68u;
    // NOP
    // 0x1c7d6c: 0x0  nop
    ctx->pc = 0x1c7d6cu;
    // NOP
    ctx->pc = 0x1c7d70u;
}
