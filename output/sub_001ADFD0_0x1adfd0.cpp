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

// Function: sub_001ADFD0
// Address: 0x1adfd0 - 0x1ae430
void sub_001ADFD0_0x1adfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADFD0_0x1adfd0");
#endif

    switch (ctx->pc) {
        case 0x1ae048u: goto label_1ae048;
        case 0x1ae064u: goto label_1ae064;
        case 0x1ae080u: goto label_1ae080;
        case 0x1ae088u: goto label_1ae088;
        case 0x1ae0acu: goto label_1ae0ac;
        case 0x1ae0d4u: goto label_1ae0d4;
        case 0x1ae0fcu: goto label_1ae0fc;
        case 0x1ae128u: goto label_1ae128;
        case 0x1ae1b0u: goto label_1ae1b0;
        case 0x1ae1dcu: goto label_1ae1dc;
        case 0x1ae1e4u: goto label_1ae1e4;
        case 0x1ae22cu: goto label_1ae22c;
        case 0x1ae248u: goto label_1ae248;
        case 0x1ae274u: goto label_1ae274;
        case 0x1ae27cu: goto label_1ae27c;
        case 0x1ae2a8u: goto label_1ae2a8;
        case 0x1ae2b8u: goto label_1ae2b8;
        case 0x1ae2e4u: goto label_1ae2e4;
        case 0x1ae318u: goto label_1ae318;
        case 0x1ae33cu: goto label_1ae33c;
        case 0x1ae360u: goto label_1ae360;
        case 0x1ae384u: goto label_1ae384;
        case 0x1ae398u: goto label_1ae398;
        case 0x1ae3c0u: goto label_1ae3c0;
        case 0x1ae3e0u: goto label_1ae3e0;
        case 0x1ae3fcu: goto label_1ae3fc;
        default: break;
    }

    ctx->pc = 0x1adfd0u;

    // 0x1adfd0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x1adfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x1adfd4: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1adfd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1adfd8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1adfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1adfdc: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1adfdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1adfe0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1adfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1adfe4: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1adfe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1adfe8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1adfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1adfec: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1adfecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1adff0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1adff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1adff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1adff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adff8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1adff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1adffc: 0x24e74ae0  addiu       $a3, $a3, 0x4AE0
    ctx->pc = 0x1adffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19168));
    // 0x1ae000: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ae000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ae004: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1ae004u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae008: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ae008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ae00c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ae00cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae010: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ae010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ae014: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1ae014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae018: 0x2819021  addu        $s2, $s4, $at
    ctx->pc = 0x1ae018u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1ae01c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ae01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ae020: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1ae020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1ae024: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ae024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ae028: 0x3421d39c  ori         $at, $at, 0xD39C
    ctx->pc = 0x1ae028u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54172);
    // 0x1ae02c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ae02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae030: 0x2811021  addu        $v0, $s4, $at
    ctx->pc = 0x1ae030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1ae034: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ae034u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae038: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1ae038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1ae03c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ae03cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae040: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE040u;
    SET_GPR_U32(ctx, 31, 0x1AE048u);
    ctx->pc = 0x1AE044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE040u;
    // 0x1ae044: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE040u, 0x1AE048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE048u;
label_1ae048:
    // 0x1ae048: 0x8e881328  lw          $t0, 0x1328($s4)
    ctx->pc = 0x1ae048u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1ae04c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae04cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae050: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ae050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ae054: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ae054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ae058: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae05c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE05Cu;
    SET_GPR_U32(ctx, 31, 0x1AE064u);
    ctx->pc = 0x1AE060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE05Cu;
    // 0x1ae060: 0x24e74af0  addiu       $a3, $a3, 0x4AF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE05Cu, 0x1AE064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE064u;
label_1ae064:
    // 0x1ae064: 0x8e88134c  lw          $t0, 0x134C($s4)
    ctx->pc = 0x1ae064u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ae068: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae068u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae06c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ae06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ae070: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ae070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ae074: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ae074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae078: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE078u;
    SET_GPR_U32(ctx, 31, 0x1AE080u);
    ctx->pc = 0x1AE07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE078u;
    // 0x1ae07c: 0x24e74af8  addiu       $a3, $a3, 0x4AF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE078u, 0x1AE080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE080u;
label_1ae080:
    // 0x1ae080: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE080u;
    SET_GPR_U32(ctx, 31, 0x1AE088u);
    ctx->pc = 0x1AE084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE080u;
    // 0x1ae084: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE080u, 0x1AE088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE088u;
label_1ae088:
    // 0x1ae088: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae08c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ae08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae090: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae094: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ae094u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae098: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ae098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ae09c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1AE09Cu;
    {
        const bool branch_taken_0x1ae09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae09c) {
            ctx->pc = 0x1AE184u;
            goto label_1ae184;
        }
    }
    ctx->pc = 0x1AE0A4u;
    // 0x1ae0a4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE0A4u;
    SET_GPR_U32(ctx, 31, 0x1AE0ACu);
    ctx->pc = 0x1AE0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0A4u;
    // 0x1ae0a8: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE0A4u, 0x1AE0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0ACu;
label_1ae0ac:
    // 0x1ae0ac: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae0acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae0b0: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ae0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae0b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae0b8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ae0b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae0bc: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1ae0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1ae0c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE0C0u;
    {
        const bool branch_taken_0x1ae0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae0c0) {
            ctx->pc = 0x1AE0CCu;
            goto label_1ae0cc;
        }
    }
    ctx->pc = 0x1AE0C8u;
    // 0x1ae0c8: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x1ae0c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1ae0cc:
    // 0x1ae0cc: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE0CCu;
    SET_GPR_U32(ctx, 31, 0x1AE0D4u);
    ctx->pc = 0x1AE0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0CCu;
    // 0x1ae0d0: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE0CCu, 0x1AE0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0D4u;
label_1ae0d4:
    // 0x1ae0d4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae0d8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ae0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae0dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae0e0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ae0e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae0e4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1ae0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1ae0e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE0E8u;
    {
        const bool branch_taken_0x1ae0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae0e8) {
            ctx->pc = 0x1AE0F4u;
            goto label_1ae0f4;
        }
    }
    ctx->pc = 0x1AE0F0u;
    // 0x1ae0f0: 0x2415fff8  addiu       $s5, $zero, -0x8
    ctx->pc = 0x1ae0f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1ae0f4:
    // 0x1ae0f4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE0F4u;
    SET_GPR_U32(ctx, 31, 0x1AE0FCu);
    ctx->pc = 0x1AE0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE0F4u;
    // 0x1ae0f8: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE0F4u, 0x1AE0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE0FCu;
label_1ae0fc:
    // 0x1ae0fc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae100: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ae100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae104: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae108: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ae108u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae10c: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1ae10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1ae110: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE110u;
    {
        const bool branch_taken_0x1ae110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae110) {
            ctx->pc = 0x1AE120u;
            goto label_1ae120;
        }
    }
    ctx->pc = 0x1AE118u;
    // 0x1ae118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ae118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae11c: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1ae11cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1ae120:
    // 0x1ae120: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE120u;
    SET_GPR_U32(ctx, 31, 0x1AE128u);
    ctx->pc = 0x1AE124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE120u;
    // 0x1ae124: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE120u, 0x1AE128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE128u;
label_1ae128:
    // 0x1ae128: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae12c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ae12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae134: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ae134u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae138: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1ae138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1ae13c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE13Cu;
    {
        const bool branch_taken_0x1ae13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae13c) {
            ctx->pc = 0x1AE148u;
            goto label_1ae148;
        }
    }
    ctx->pc = 0x1AE144u;
    // 0x1ae144: 0xae80134c  sw          $zero, 0x134C($s4)
    ctx->pc = 0x1ae144u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 0));
label_1ae148:
    // 0x1ae148: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1ae148u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ae14c: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1ae14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1ae150: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE150u;
    {
        const bool branch_taken_0x1ae150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE150u;
        // 0x1ae154: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae150) {
            ctx->pc = 0x1AE15Cu;
            goto label_1ae15c;
        }
    }
    ctx->pc = 0x1AE158u;
    // 0x1ae158: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1ae158u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ae15c:
    // 0x1ae15c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE15Cu;
    {
        const bool branch_taken_0x1ae15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae15c) {
            ctx->pc = 0x1AE168u;
            goto label_1ae168;
        }
    }
    ctx->pc = 0x1AE164u;
    // 0x1ae164: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ae164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ae168:
    // 0x1ae168: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1ae168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1ae16c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE16Cu;
    {
        const bool branch_taken_0x1ae16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE16Cu;
        // 0x1ae170: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae16c) {
            ctx->pc = 0x1AE178u;
            goto label_1ae178;
        }
    }
    ctx->pc = 0x1AE174u;
    // 0x1ae174: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1ae174u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ae178:
    // 0x1ae178: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE178u;
    {
        const bool branch_taken_0x1ae178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae178) {
            ctx->pc = 0x1AE184u;
            goto label_1ae184;
        }
    }
    ctx->pc = 0x1AE180u;
    // 0x1ae180: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1ae180u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ae184:
    // 0x1ae184: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1ae184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1ae188: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x1ae188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1ae18c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ae18cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae190: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ae190u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae194: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1ae194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1ae198: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1ae198u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
    // 0x1ae19c: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1ae19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1ae1a0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1ae1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ae1a4: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1ae1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
    // 0x1ae1a8: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1ae1a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1ae1ac: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1ae1acu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1ae1b0:
    // 0x1ae1b0: 0x2532021  addu        $a0, $s2, $s3
    ctx->pc = 0x1ae1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1ae1b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae1b8: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1ae1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1ae1bc: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1AE1BCu;
    {
        const bool branch_taken_0x1ae1bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ae1bc) {
            ctx->pc = 0x1AE27Cu;
            goto label_1ae27c;
        }
    }
    ctx->pc = 0x1AE1C4u;
    // 0x1ae1c4: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1ae1c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ae1c8: 0x27a601c0  addiu       $a2, $sp, 0x1C0
    ctx->pc = 0x1ae1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1ae1cc: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x1ae1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1ae1d0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ae1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae1d4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AE1D4u;
    SET_GPR_U32(ctx, 31, 0x1AE1DCu);
    ctx->pc = 0x1AE1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE1D4u;
    // 0x1ae1d8: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AE1D4u, 0x1AE1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE1DCu;
label_1ae1dc:
    // 0x1ae1dc: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AE1DCu;
    SET_GPR_U32(ctx, 31, 0x1AE1E4u);
    ctx->pc = 0x1AE1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE1DCu;
    // 0x1ae1e0: 0x27a401b0  addiu       $a0, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AE1DCu, 0x1AE1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE1E4u;
label_1ae1e4:
    // 0x1ae1e4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ae1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ae1e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ae1e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ae1ec: 0x0  nop
    ctx->pc = 0x1ae1ecu;
    // NOP
    // 0x1ae1f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ae1f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ae1f4: 0x0  nop
    ctx->pc = 0x1ae1f4u;
    // NOP
    // 0x1ae1f8: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x1AE1F8u;
    {
        const bool branch_taken_0x1ae1f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ae1f8) {
            ctx->pc = 0x1AE27Cu;
            goto label_1ae27c;
        }
    }
    ctx->pc = 0x1AE200u;
    // 0x1ae200: 0x13c0000a  beqz        $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x1AE200u;
    {
        const bool branch_taken_0x1ae200 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae200) {
            ctx->pc = 0x1AE22Cu;
            goto label_1ae22c;
        }
    }
    ctx->pc = 0x1AE208u;
    // 0x1ae208: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1ae208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1ae20c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ae20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae210: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ae210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ae214: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ae214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae218: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ae218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae21c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ae21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ae220: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1ae220u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1ae224: 0xc046112  jal         func_118448
    ctx->pc = 0x1AE224u;
    SET_GPR_U32(ctx, 31, 0x1AE22Cu);
    ctx->pc = 0x1AE228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE224u;
    // 0x1ae228: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AE224u, 0x1AE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE22Cu;
label_1ae22c:
    // 0x1ae22c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae22cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae234: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ae234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae238: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ae238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae23c: 0x24e74b00  addiu       $a3, $a3, 0x4B00
    ctx->pc = 0x1ae23cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19200));
    // 0x1ae240: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE240u;
    SET_GPR_U32(ctx, 31, 0x1AE248u);
    ctx->pc = 0x1AE244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE240u;
    // 0x1ae244: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE240u, 0x1AE248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE248u;
label_1ae248:
    // 0x1ae248: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1ae248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1ae24c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ae24cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ae250: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ae250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ae254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ae254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae258: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1ae258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae25c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1ae25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ae260: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ae260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ae264: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ae264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae268: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x1ae268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ae26c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AE26Cu;
    SET_GPR_U32(ctx, 31, 0x1AE274u);
    ctx->pc = 0x1AE270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE26Cu;
    // 0x1ae270: 0x24e74b08  addiu       $a3, $a3, 0x4B08 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AE26Cu, 0x1AE274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE274u;
label_1ae274:
    // 0x1ae274: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE274u;
    {
        const bool branch_taken_0x1ae274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae274) {
            ctx->pc = 0x1AE28Cu;
            goto label_1ae28c;
        }
    }
    ctx->pc = 0x1AE27Cu;
label_1ae27c:
    // 0x1ae27c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ae27cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ae280: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x1ae280u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ae284: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1AE284u;
    {
        const bool branch_taken_0x1ae284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE284u;
        // 0x1ae288: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae284) {
            ctx->pc = 0x1AE1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae1b0;
        }
    }
    ctx->pc = 0x1AE28Cu;
label_1ae28c:
    // 0x1ae28c: 0x0  nop
    ctx->pc = 0x1ae28cu;
    // NOP
    // 0x1ae290: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE290u;
    {
        const bool branch_taken_0x1ae290 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae290) {
            ctx->pc = 0x1AE2A8u;
            goto label_1ae2a8;
        }
    }
    ctx->pc = 0x1AE298u;
    // 0x1ae298: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x1ae298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ae29c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ae29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae2a0: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AE2A0u;
    SET_GPR_U32(ctx, 31, 0x1AE2A8u);
    ctx->pc = 0x1AE2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE2A0u;
    // 0x1ae2a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AE2A0u, 0x1AE2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE2A8u;
label_1ae2a8:
    // 0x1ae2a8: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AE2A8u;
    {
        const bool branch_taken_0x1ae2a8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2A8u;
        // 0x1ae2ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2a8) {
            ctx->pc = 0x1AE2B8u;
            goto label_1ae2b8;
        }
    }
    ctx->pc = 0x1AE2B0u;
    // 0x1ae2b0: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1AE2B0u;
    SET_GPR_U32(ctx, 31, 0x1AE2B8u);
    ctx->pc = 0x1AE2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE2B0u;
    // 0x1ae2b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1AE2B0u, 0x1AE2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE2B8u;
label_1ae2b8:
    // 0x1ae2b8: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1ae2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1ae2bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ae2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ae2c0: 0xae821310  sw          $v0, 0x1310($s4)
    ctx->pc = 0x1ae2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 2));
    // 0x1ae2c4: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1ae2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1ae2c8: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1ae2c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ae2cc: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1AE2CCu;
    {
        const bool branch_taken_0x1ae2cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae2cc) {
            ctx->pc = 0x1AE334u;
            goto label_1ae334;
        }
    }
    ctx->pc = 0x1AE2D4u;
    // 0x1ae2d4: 0x12c00017  beqz        $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AE2D4u;
    {
        const bool branch_taken_0x1ae2d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2D4u;
        // 0x1ae2d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2d4) {
            ctx->pc = 0x1AE334u;
            goto label_1ae334;
        }
    }
    ctx->pc = 0x1AE2DCu;
    // 0x1ae2dc: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AE2DCu;
    SET_GPR_U32(ctx, 31, 0x1AE2E4u);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AE2DCu, 0x1AE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE2E4u;
label_1ae2e4:
    // 0x1ae2e4: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1ae2e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1ae2e8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AE2E8u;
    {
        const bool branch_taken_0x1ae2e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae2e8) {
            ctx->pc = 0x1AE330u;
            goto label_1ae330;
        }
    }
    ctx->pc = 0x1AE2F0u;
    // 0x1ae2f0: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1ae2f0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1ae2f4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1ae2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae2f8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1ae2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ae2fc: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1ae2fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae300: 0x2128821  addu        $s1, $s0, $s2
    ctx->pc = 0x1ae300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ae304: 0x7e230010  sq          $v1, 0x10($s1)
    ctx->pc = 0x1ae304u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 3));
    // 0x1ae308: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1ae308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1ae30c: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1ae30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1ae310: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AE310u;
    SET_GPR_U32(ctx, 31, 0x1AE318u);
    ctx->pc = 0x1AE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE310u;
    // 0x1ae314: 0x26260010  addiu       $a2, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AE310u, 0x1AE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE318u;
label_1ae318:
    // 0x1ae318: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1ae318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1ae31c: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1ae31cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae320: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1ae320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ae324: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1ae324u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1ae328: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1ae328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1ae32c: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1ae32cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_1ae330:
    // 0x1ae330: 0xae801310  sw          $zero, 0x1310($s4)
    ctx->pc = 0x1ae330u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 0));
label_1ae334:
    // 0x1ae334: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AE334u;
    SET_GPR_U32(ctx, 31, 0x1AE33Cu);
    ctx->pc = 0x1AE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE334u;
    // 0x1ae338: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AE334u, 0x1AE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE33Cu;
label_1ae33c:
    // 0x1ae33c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1ae33cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae340: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1ae340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ae344: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ae344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ae348: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1ae348u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ae34c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1ae34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ae350: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1AE350u;
    {
        const bool branch_taken_0x1ae350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE350u;
        // 0x1ae354: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae350) {
            ctx->pc = 0x1AE3FCu;
            goto label_1ae3fc;
        }
    }
    ctx->pc = 0x1AE358u;
    // 0x1ae358: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AE358u;
    SET_GPR_U32(ctx, 31, 0x1AE360u);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AE358u, 0x1AE360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE360u;
label_1ae360:
    // 0x1ae360: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1ae360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1ae364: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ae364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae368: 0xae831344  sw          $v1, 0x1344($s4)
    ctx->pc = 0x1ae368u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4932), GPR_U32(ctx, 3));
    // 0x1ae36c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ae36cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ae370: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ae370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ae374: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x1ae374u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1ae378: 0x2538821  addu        $s1, $s2, $s3
    ctx->pc = 0x1ae378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1ae37c: 0xc046112  jal         func_118448
    ctx->pc = 0x1AE37Cu;
    SET_GPR_U32(ctx, 31, 0x1AE384u);
    ctx->pc = 0x1AE380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE37Cu;
    // 0x1ae380: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AE37Cu, 0x1AE384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE384u;
label_1ae384:
    // 0x1ae384: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ae384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae388: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ae388u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae38c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1ae38cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1ae390: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AE390u;
    SET_GPR_U32(ctx, 31, 0x1AE398u);
    ctx->pc = 0x1AE394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE390u;
    // 0x1ae394: 0xac430020  sw          $v1, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AE390u, 0x1AE398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE398u;
label_1ae398:
    // 0x1ae398: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ae398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ae39c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ae39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ae3a0: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ae3a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ae3a4: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ae3a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ae3a8: 0x0  nop
    ctx->pc = 0x1ae3a8u;
    // NOP
    // 0x1ae3ac: 0x0  nop
    ctx->pc = 0x1ae3acu;
    // NOP
    // 0x1ae3b0: 0x1010  mfhi        $v0
    ctx->pc = 0x1ae3b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ae3b4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ae3b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ae3b8: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AE3B8u;
    SET_GPR_U32(ctx, 31, 0x1AE3C0u);
    ctx->pc = 0x1AE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3B8u;
    // 0x1ae3bc: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AE3B8u, 0x1AE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3C0u;
label_1ae3c0:
    // 0x1ae3c0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ae3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ae3c4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ae3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ae3c8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ae3c8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ae3cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ae3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae3d0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ae3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ae3d4: 0x3810  mfhi        $a3
    ctx->pc = 0x1ae3d4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ae3d8: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AE3D8u;
    SET_GPR_U32(ctx, 31, 0x1AE3E0u);
    ctx->pc = 0x1AE3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3D8u;
    // 0x1ae3dc: 0x24a54b10  addiu       $a1, $a1, 0x4B10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AE3D8u, 0x1AE3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3E0u;
label_1ae3e0:
    // 0x1ae3e0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ae3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ae3e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ae3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae3e8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ae3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ae3ec: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ae3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ae3f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ae3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ae3f4: 0xc044620  jal         func_111880
    ctx->pc = 0x1AE3F4u;
    SET_GPR_U32(ctx, 31, 0x1AE3FCu);
    ctx->pc = 0x1AE3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3F4u;
    // 0x1ae3f8: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AE3F4u, 0x1AE3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3FCu;
label_1ae3fc:
    // 0x1ae3fc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ae3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ae400: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1ae400u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ae404: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ae404u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ae408: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ae408u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ae40c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ae40cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ae410: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ae410u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ae414: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ae414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae418: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ae418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae41c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ae41cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae420: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ae420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae424: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE424u;
        // 0x1ae428: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE42Cu;
    // 0x1ae42c: 0x0  nop
    ctx->pc = 0x1ae42cu;
    // NOP
    ctx->pc = 0x1ae430u;
}
