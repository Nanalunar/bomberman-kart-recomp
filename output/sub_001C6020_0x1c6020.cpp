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

// Function: sub_001C6020
// Address: 0x1c6020 - 0x1c6350
void sub_001C6020_0x1c6020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6020_0x1c6020");
#endif

    switch (ctx->pc) {
        case 0x1c6070u: goto label_1c6070;
        case 0x1c609cu: goto label_1c609c;
        case 0x1c60a4u: goto label_1c60a4;
        case 0x1c60b8u: goto label_1c60b8;
        case 0x1c60ccu: goto label_1c60cc;
        case 0x1c60e4u: goto label_1c60e4;
        case 0x1c60f8u: goto label_1c60f8;
        case 0x1c6134u: goto label_1c6134;
        case 0x1c6144u: goto label_1c6144;
        case 0x1c615cu: goto label_1c615c;
        case 0x1c616cu: goto label_1c616c;
        case 0x1c6194u: goto label_1c6194;
        case 0x1c61a8u: goto label_1c61a8;
        case 0x1c61c0u: goto label_1c61c0;
        case 0x1c61e4u: goto label_1c61e4;
        case 0x1c61f8u: goto label_1c61f8;
        case 0x1c6210u: goto label_1c6210;
        case 0x1c6234u: goto label_1c6234;
        case 0x1c6248u: goto label_1c6248;
        case 0x1c6260u: goto label_1c6260;
        case 0x1c628cu: goto label_1c628c;
        case 0x1c62b0u: goto label_1c62b0;
        case 0x1c62dcu: goto label_1c62dc;
        case 0x1c6308u: goto label_1c6308;
        case 0x1c631cu: goto label_1c631c;
        case 0x1c632cu: goto label_1c632c;
        default: break;
    }

    ctx->pc = 0x1c6020u;

    // 0x1c6020: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c6020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1c6024: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1c6024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1c6028: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c6028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c602c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1c602cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1c6030: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c6034: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c6034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c6038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c603c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c6040: 0x8ca3012c  lw          $v1, 0x12C($a1)
    ctx->pc = 0x1c6040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 300)));
    // 0x1c6044: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1c6044u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c6048: 0x8cb102f0  lw          $s1, 0x2F0($a1)
    ctx->pc = 0x1c6048u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c604c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C604Cu;
    {
        const bool branch_taken_0x1c604c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C604Cu;
        // 0x1c6050: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c604c) {
            ctx->pc = 0x1C6070u;
            goto label_1c6070;
        }
    }
    ctx->pc = 0x1C6054u;
    // 0x1c6054: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c6054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6058: 0x2405005b  addiu       $a1, $zero, 0x5B
    ctx->pc = 0x1c6058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x1c605c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c605cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6060: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c6060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6064: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c6064u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6068: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C6068u;
    SET_GPR_U32(ctx, 31, 0x1C6070u);
    ctx->pc = 0x1C606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6068u;
    // 0x1c606c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C6068u, 0x1C6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6070u;
label_1c6070:
    // 0x1c6070: 0x8e63012c  lw          $v1, 0x12C($s3)
    ctx->pc = 0x1c6070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 300)));
    // 0x1c6074: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1c6074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1c6078: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x1c6078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1c607c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C607Cu;
    {
        const bool branch_taken_0x1c607c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C607Cu;
        // 0x1c6080: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c607c) {
            ctx->pc = 0x1C609Cu;
            goto label_1c609c;
        }
    }
    ctx->pc = 0x1C6084u;
    // 0x1c6084: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1c6084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1c6088: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c6088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c608c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c608cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6090: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c6090u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6094: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C6094u;
    SET_GPR_U32(ctx, 31, 0x1C609Cu);
    ctx->pc = 0x1C6098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6094u;
    // 0x1c6098: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C6094u, 0x1C609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C609Cu;
label_1c609c:
    // 0x1c609c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1C609Cu;
    SET_GPR_U32(ctx, 31, 0x1C60A4u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1C609Cu, 0x1C60A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C60A4u;
label_1c60a4:
    // 0x1c60a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c60a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c60a8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C60A8u;
    {
        const bool branch_taken_0x1c60a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c60a8) {
            ctx->pc = 0x1C60C4u;
            goto label_1c60c4;
        }
    }
    ctx->pc = 0x1C60B0u;
    // 0x1c60b0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1C60B0u;
    SET_GPR_U32(ctx, 31, 0x1C60B8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1C60B0u, 0x1C60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C60B8u;
label_1c60b8:
    // 0x1c60b8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c60b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c60bc: 0x14430097  bne         $v0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x1C60BCu;
    {
        const bool branch_taken_0x1c60bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c60bc) {
            ctx->pc = 0x1C631Cu;
            goto label_1c631c;
        }
    }
    ctx->pc = 0x1C60C4u;
label_1c60c4:
    // 0x1c60c4: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1C60C4u;
    SET_GPR_U32(ctx, 31, 0x1C60CCu);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1C60C4u, 0x1C60CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C60CCu;
label_1c60cc:
    // 0x1c60cc: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x1C60CCu;
    {
        const bool branch_taken_0x1c60cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c60cc) {
            ctx->pc = 0x1C631Cu;
            goto label_1c631c;
        }
    }
    ctx->pc = 0x1C60D4u;
    // 0x1c60d4: 0x26640124  addiu       $a0, $s3, 0x124
    ctx->pc = 0x1c60d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
    // 0x1c60d8: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1c60d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c60dc: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1C60DCu;
    SET_GPR_U32(ctx, 31, 0x1C60E4u);
    ctx->pc = 0x1C60E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C60DCu;
    // 0x1c60e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1C60DCu, 0x1C60E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C60E4u;
label_1c60e4:
    // 0x1c60e4: 0x8e650180  lw          $a1, 0x180($s3)
    ctx->pc = 0x1c60e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 384)));
    // 0x1c60e8: 0x26640124  addiu       $a0, $s3, 0x124
    ctx->pc = 0x1c60e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
    // 0x1c60ec: 0x8e720030  lw          $s2, 0x30($s3)
    ctx->pc = 0x1c60ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1c60f0: 0xc051a20  jal         func_146880
    ctx->pc = 0x1C60F0u;
    SET_GPR_U32(ctx, 31, 0x1C60F8u);
    ctx->pc = 0x1C60F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C60F0u;
    // 0x1c60f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1C60F0u, 0x1C60F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C60F8u;
label_1c60f8:
    // 0x1c60f8: 0x8e630180  lw          $v1, 0x180($s3)
    ctx->pc = 0x1c60f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 384)));
    // 0x1c60fc: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1c60fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1c6100: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x1c6100u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1c6104: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1c6104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c6108: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x1c6108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x1c610c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c610cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c6110: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1c6110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c6114: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1c6114u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c6118: 0x7e6202a0  sq          $v0, 0x2A0($s3)
    ctx->pc = 0x1c6118u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 672), GPR_VEC(ctx, 2));
    // 0x1c611c: 0x8e620180  lw          $v0, 0x180($s3)
    ctx->pc = 0x1c611cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 384)));
    // 0x1c6120: 0x78420070  lq          $v0, 0x70($v0)
    ctx->pc = 0x1c6120u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1c6124: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1c6124u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x1c6128: 0x8e620180  lw          $v0, 0x180($s3)
    ctx->pc = 0x1c6128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 384)));
    // 0x1c612c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C612Cu;
    SET_GPR_U32(ctx, 31, 0x1C6134u);
    ctx->pc = 0x1C6130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C612Cu;
    // 0x1c6130: 0x24450040  addiu       $a1, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C612Cu, 0x1C6134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6134u;
label_1c6134:
    // 0x1c6134: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1c6134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1c6138: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c6138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c613c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C613Cu;
    SET_GPR_U32(ctx, 31, 0x1C6144u);
    ctx->pc = 0x1C6140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C613Cu;
    // 0x1c6140: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C613Cu, 0x1C6144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6144u;
label_1c6144:
    // 0x1c6144: 0x8e630180  lw          $v1, 0x180($s3)
    ctx->pc = 0x1c6144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 384)));
    // 0x1c6148: 0x3c02c1e0  lui         $v0, 0xC1E0
    ctx->pc = 0x1c6148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49632 << 16));
    // 0x1c614c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c614cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c6150: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1c6150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c6154: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C6154u;
    SET_GPR_U32(ctx, 31, 0x1C615Cu);
    ctx->pc = 0x1C6158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6154u;
    // 0x1c6158: 0x24650040  addiu       $a1, $v1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C6154u, 0x1C615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C615Cu;
label_1c615c:
    // 0x1c615c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1c615cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1c6160: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c6160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6164: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C6164u;
    SET_GPR_U32(ctx, 31, 0x1C616Cu);
    ctx->pc = 0x1C6168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6164u;
    // 0x1c6168: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C6164u, 0x1C616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C616Cu;
label_1c616c:
    // 0x1c616c: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1c616cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6170: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x1c6170u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c6174: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1c6174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c6178: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1c6178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c617c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1c617cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c6180: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c6180u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c6184: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1c6184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1c6188: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x1c6188u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c618c: 0xc04da20  jal         func_136880
    ctx->pc = 0x1C618Cu;
    SET_GPR_U32(ctx, 31, 0x1C6194u);
    ctx->pc = 0x1C6190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C618Cu;
    // 0x1c6190: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1C618Cu, 0x1C6194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6194u;
label_1c6194:
    // 0x1c6194: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C6194u;
    {
        const bool branch_taken_0x1c6194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6194) {
            ctx->pc = 0x1C61C0u;
            goto label_1c61c0;
        }
    }
    ctx->pc = 0x1C619Cu;
    // 0x1c619c: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x1c619cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c61a0: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1C61A0u;
    SET_GPR_U32(ctx, 31, 0x1C61A8u);
    ctx->pc = 0x1C61A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C61A0u;
    // 0x1c61a4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1C61A0u, 0x1C61A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61A8u;
label_1c61a8:
    // 0x1c61a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C61A8u;
    {
        const bool branch_taken_0x1c61a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c61a8) {
            ctx->pc = 0x1C61C0u;
            goto label_1c61c0;
        }
    }
    ctx->pc = 0x1C61B0u;
    // 0x1c61b0: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x1c61b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c61b4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1c61b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c61b8: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1C61B8u;
    SET_GPR_U32(ctx, 31, 0x1C61C0u);
    ctx->pc = 0x1C61BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C61B8u;
    // 0x1c61bc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1C61B8u, 0x1C61C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61C0u;
label_1c61c0:
    // 0x1c61c0: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1c61c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c61c4: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1c61c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c61c8: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1c61c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c61cc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1c61ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c61d0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c61d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c61d4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1c61d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1c61d8: 0x7a020010  lq          $v0, 0x10($s0)
    ctx->pc = 0x1c61d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c61dc: 0xc04da20  jal         func_136880
    ctx->pc = 0x1C61DCu;
    SET_GPR_U32(ctx, 31, 0x1C61E4u);
    ctx->pc = 0x1C61E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C61DCu;
    // 0x1c61e0: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1C61DCu, 0x1C61E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61E4u;
label_1c61e4:
    // 0x1c61e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C61E4u;
    {
        const bool branch_taken_0x1c61e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c61e4) {
            ctx->pc = 0x1C6210u;
            goto label_1c6210;
        }
    }
    ctx->pc = 0x1C61ECu;
    // 0x1c61ec: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x1c61ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c61f0: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1C61F0u;
    SET_GPR_U32(ctx, 31, 0x1C61F8u);
    ctx->pc = 0x1C61F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C61F0u;
    // 0x1c61f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1C61F0u, 0x1C61F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61F8u;
label_1c61f8:
    // 0x1c61f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C61F8u;
    {
        const bool branch_taken_0x1c61f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c61f8) {
            ctx->pc = 0x1C6210u;
            goto label_1c6210;
        }
    }
    ctx->pc = 0x1C6200u;
    // 0x1c6200: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x1c6200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c6204: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1c6204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c6208: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1C6208u;
    SET_GPR_U32(ctx, 31, 0x1C6210u);
    ctx->pc = 0x1C620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6208u;
    // 0x1c620c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1C6208u, 0x1C6210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6210u;
label_1c6210:
    // 0x1c6210: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1c6210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6214: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1c6214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c6218: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x1c6218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c621c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1c621cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c6220: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1c6220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c6224: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1c6224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1c6228: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1c6228u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c622c: 0xc04da20  jal         func_136880
    ctx->pc = 0x1C622Cu;
    SET_GPR_U32(ctx, 31, 0x1C6234u);
    ctx->pc = 0x1C6230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C622Cu;
    // 0x1c6230: 0x7cc20000  sq          $v0, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x1C622Cu, 0x1C6234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6234u;
label_1c6234:
    // 0x1c6234: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C6234u;
    {
        const bool branch_taken_0x1c6234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6234) {
            ctx->pc = 0x1C6260u;
            goto label_1c6260;
        }
    }
    ctx->pc = 0x1C623Cu;
    // 0x1c623c: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x1c623cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c6240: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1C6240u;
    SET_GPR_U32(ctx, 31, 0x1C6248u);
    ctx->pc = 0x1C6244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6240u;
    // 0x1c6244: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1C6240u, 0x1C6248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6248u;
label_1c6248:
    // 0x1c6248: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6248u;
    {
        const bool branch_taken_0x1c6248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6248) {
            ctx->pc = 0x1C6260u;
            goto label_1c6260;
        }
    }
    ctx->pc = 0x1C6250u;
    // 0x1c6250: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x1c6250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c6254: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1c6254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c6258: 0xc04de90  jal         func_137A40
    ctx->pc = 0x1C6258u;
    SET_GPR_U32(ctx, 31, 0x1C6260u);
    ctx->pc = 0x1C625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6258u;
    // 0x1c625c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x1C6258u, 0x1C6260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6260u;
label_1c6260:
    // 0x1c6260: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x1c6260u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c6264: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1c6264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c6268: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x1c6268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c626c: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x1c626cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c6270: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1c6270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c6274: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c6274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6278: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c6278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c627c: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1c627cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1c6280: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1c6280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6284: 0xc04d844  jal         func_136110
    ctx->pc = 0x1C6284u;
    SET_GPR_U32(ctx, 31, 0x1C628Cu);
    ctx->pc = 0x1C6288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6284u;
    // 0x1c6288: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x136110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136110u, 0x1C6284u, 0x1C628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C628Cu;
label_1c628c:
    // 0x1c628c: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x1c628cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c6290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c6290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6294: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c6294u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c6298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c6298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c629c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c629cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c62a0: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1c62a0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    // 0x1c62a4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1c62a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c62a8: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1C62A8u;
    SET_GPR_U32(ctx, 31, 0x1C62B0u);
    ctx->pc = 0x1C62ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C62A8u;
    // 0x1c62ac: 0xe620003c  swc1        $f0, 0x3C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1C62A8u, 0x1C62B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62B0u;
label_1c62b0:
    // 0x1c62b0: 0x7a020010  lq          $v0, 0x10($s0)
    ctx->pc = 0x1c62b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c62b4: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1c62b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c62b8: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x1c62b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1c62bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c62bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c62c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c62c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c62c4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1c62c4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1c62c8: 0x70401628  paddub      $v0, $v0, $zero
    ctx->pc = 0x1c62c8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c62cc: 0x7e220050  sq          $v0, 0x50($s1)
    ctx->pc = 0x1c62ccu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 2));
    // 0x1c62d0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1c62d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c62d4: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1C62D4u;
    SET_GPR_U32(ctx, 31, 0x1C62DCu);
    ctx->pc = 0x1C62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C62D4u;
    // 0x1c62d8: 0xe620008c  swc1        $f0, 0x8C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 140), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1C62D4u, 0x1C62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62DCu;
label_1c62dc:
    // 0x1c62dc: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1c62dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c62e0: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1c62e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c62e4: 0x262400a0  addiu       $a0, $s1, 0xA0
    ctx->pc = 0x1c62e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x1c62e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c62e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c62ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c62ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c62f0: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1c62f0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1c62f4: 0x70401628  paddub      $v0, $v0, $zero
    ctx->pc = 0x1c62f4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1c62f8: 0x7e2200a0  sq          $v0, 0xA0($s1)
    ctx->pc = 0x1c62f8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 160), GPR_VEC(ctx, 2));
    // 0x1c62fc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1c62fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6300: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1C6300u;
    SET_GPR_U32(ctx, 31, 0x1C6308u);
    ctx->pc = 0x1C6304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6300u;
    // 0x1c6304: 0xe62000dc  swc1        $f0, 0xDC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1C6300u, 0x1C6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6308u;
label_1c6308:
    // 0x1c6308: 0xc6600288  lwc1        $f0, 0x288($s3)
    ctx->pc = 0x1c6308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c630c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c630cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c6310: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1c6310u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1c6314: 0xc075334  jal         func_1D4CD0
    ctx->pc = 0x1C6314u;
    SET_GPR_U32(ctx, 31, 0x1C631Cu);
    ctx->pc = 0x1C6318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6314u;
    // 0x1c6318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CD0u, 0x1C6314u, 0x1C631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C631Cu;
label_1c631c:
    // 0x1c631c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c631cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c6320: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c6320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6324: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C6324u;
    SET_GPR_U32(ctx, 31, 0x1C632Cu);
    ctx->pc = 0x1C6328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6324u;
    // 0x1c6328: 0x24845e40  addiu       $a0, $a0, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C6324u, 0x1C632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C632Cu;
label_1c632c:
    // 0x1c632c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c632cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6330: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c6330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6334: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c6334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6338: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c6338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c633c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c633cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6340: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c6340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6344: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6344u;
        // 0x1c6348: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C634Cu;
    // 0x1c634c: 0x0  nop
    ctx->pc = 0x1c634cu;
    // NOP
    ctx->pc = 0x1c6350u;
}
