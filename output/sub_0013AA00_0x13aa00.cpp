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

// Function: sub_0013AA00
// Address: 0x13aa00 - 0x13aba0
void sub_0013AA00_0x13aa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AA00_0x13aa00");
#endif

    switch (ctx->pc) {
        case 0x13aa34u: goto label_13aa34;
        case 0x13aa40u: goto label_13aa40;
        case 0x13aa48u: goto label_13aa48;
        case 0x13aa54u: goto label_13aa54;
        case 0x13aa60u: goto label_13aa60;
        case 0x13ab4cu: goto label_13ab4c;
        default: break;
    }

    ctx->pc = 0x13aa00u;

    // 0x13aa00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13aa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13aa04: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13aa04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13aa08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13aa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13aa0c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x13aa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x13aa10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13aa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13aa14: 0x2484a880  addiu       $a0, $a0, -0x5780
    ctx->pc = 0x13aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944896));
    // 0x13aa18: 0x24a5a9c0  addiu       $a1, $a1, -0x5640
    ctx->pc = 0x13aa18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945216));
    // 0x13aa1c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x13aa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13aa20: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x13aa20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x13aa24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13aa24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa28: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13aa28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa2c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x13AA2Cu;
    SET_GPR_U32(ctx, 31, 0x13AA34u);
    ctx->pc = 0x13AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA2Cu;
    // 0x13aa30: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x13AA2Cu, 0x13AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA34u;
label_13aa34:
    // 0x13aa34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13aa34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa38: 0xc0500c4  jal         func_140310
    ctx->pc = 0x13AA38u;
    SET_GPR_U32(ctx, 31, 0x13AA40u);
    ctx->pc = 0x13AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA38u;
    // 0x13aa3c: 0x24040438  addiu       $a0, $zero, 0x438 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x13AA38u, 0x13AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA40u;
label_13aa40:
    // 0x13aa40: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x13AA40u;
    SET_GPR_U32(ctx, 31, 0x13AA48u);
    ctx->pc = 0x13AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA40u;
    // 0x13aa44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x13AA40u, 0x13AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA48u;
label_13aa48:
    // 0x13aa48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13aa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa4c: 0xc049254  jal         func_124950
    ctx->pc = 0x13AA4Cu;
    SET_GPR_U32(ctx, 31, 0x13AA54u);
    ctx->pc = 0x13AA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA4Cu;
    // 0x13aa50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124950u, 0x13AA4Cu, 0x13AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA54u;
label_13aa54:
    // 0x13aa54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13aa54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13aa58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa5c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x13aa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13aa60:
    // 0x13aa60: 0x2263821  addu        $a3, $s1, $a2
    ctx->pc = 0x13aa60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x13aa64: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x13aa64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x13aa68: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x13aa68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x13aa6c: 0x28a30025  slti        $v1, $a1, 0x25
    ctx->pc = 0x13aa6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x13aa70: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x13aa70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x13aa74: 0x24c600c0  addiu       $a2, $a2, 0xC0
    ctx->pc = 0x13aa74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 192));
    // 0x13aa78: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x13aa78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x13aa7c: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x13aa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x13aa80: 0xace40010  sw          $a0, 0x10($a3)
    ctx->pc = 0x13aa80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 4));
    // 0x13aa84: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x13aa84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x13aa88: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x13aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x13aa8c: 0xace0001c  sw          $zero, 0x1C($a3)
    ctx->pc = 0x13aa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
    // 0x13aa90: 0xace00020  sw          $zero, 0x20($a3)
    ctx->pc = 0x13aa90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
    // 0x13aa94: 0xace00024  sw          $zero, 0x24($a3)
    ctx->pc = 0x13aa94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 0));
    // 0x13aa98: 0xace40028  sw          $a0, 0x28($a3)
    ctx->pc = 0x13aa98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 4));
    // 0x13aa9c: 0xace0002c  sw          $zero, 0x2C($a3)
    ctx->pc = 0x13aa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 0));
    // 0x13aaa0: 0xace00030  sw          $zero, 0x30($a3)
    ctx->pc = 0x13aaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 0));
    // 0x13aaa4: 0xace00034  sw          $zero, 0x34($a3)
    ctx->pc = 0x13aaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 0));
    // 0x13aaa8: 0xace00038  sw          $zero, 0x38($a3)
    ctx->pc = 0x13aaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 0));
    // 0x13aaac: 0xace0003c  sw          $zero, 0x3C($a3)
    ctx->pc = 0x13aaacu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 0));
    // 0x13aab0: 0xace40040  sw          $a0, 0x40($a3)
    ctx->pc = 0x13aab0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 4));
    // 0x13aab4: 0xace00044  sw          $zero, 0x44($a3)
    ctx->pc = 0x13aab4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 68), GPR_U32(ctx, 0));
    // 0x13aab8: 0xace00048  sw          $zero, 0x48($a3)
    ctx->pc = 0x13aab8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 72), GPR_U32(ctx, 0));
    // 0x13aabc: 0xace0004c  sw          $zero, 0x4C($a3)
    ctx->pc = 0x13aabcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 76), GPR_U32(ctx, 0));
    // 0x13aac0: 0xace00050  sw          $zero, 0x50($a3)
    ctx->pc = 0x13aac0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 80), GPR_U32(ctx, 0));
    // 0x13aac4: 0xace00054  sw          $zero, 0x54($a3)
    ctx->pc = 0x13aac4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 84), GPR_U32(ctx, 0));
    // 0x13aac8: 0xace40058  sw          $a0, 0x58($a3)
    ctx->pc = 0x13aac8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 88), GPR_U32(ctx, 4));
    // 0x13aacc: 0xace0005c  sw          $zero, 0x5C($a3)
    ctx->pc = 0x13aaccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 92), GPR_U32(ctx, 0));
    // 0x13aad0: 0xace00060  sw          $zero, 0x60($a3)
    ctx->pc = 0x13aad0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 96), GPR_U32(ctx, 0));
    // 0x13aad4: 0xace00064  sw          $zero, 0x64($a3)
    ctx->pc = 0x13aad4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 100), GPR_U32(ctx, 0));
    // 0x13aad8: 0xace00068  sw          $zero, 0x68($a3)
    ctx->pc = 0x13aad8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 104), GPR_U32(ctx, 0));
    // 0x13aadc: 0xace0006c  sw          $zero, 0x6C($a3)
    ctx->pc = 0x13aadcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 108), GPR_U32(ctx, 0));
    // 0x13aae0: 0xace40070  sw          $a0, 0x70($a3)
    ctx->pc = 0x13aae0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 112), GPR_U32(ctx, 4));
    // 0x13aae4: 0xace00074  sw          $zero, 0x74($a3)
    ctx->pc = 0x13aae4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 116), GPR_U32(ctx, 0));
    // 0x13aae8: 0xace00078  sw          $zero, 0x78($a3)
    ctx->pc = 0x13aae8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 120), GPR_U32(ctx, 0));
    // 0x13aaec: 0xace0007c  sw          $zero, 0x7C($a3)
    ctx->pc = 0x13aaecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 124), GPR_U32(ctx, 0));
    // 0x13aaf0: 0xace00080  sw          $zero, 0x80($a3)
    ctx->pc = 0x13aaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 0));
    // 0x13aaf4: 0xace00084  sw          $zero, 0x84($a3)
    ctx->pc = 0x13aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 132), GPR_U32(ctx, 0));
    // 0x13aaf8: 0xace40088  sw          $a0, 0x88($a3)
    ctx->pc = 0x13aaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 136), GPR_U32(ctx, 4));
    // 0x13aafc: 0xace0008c  sw          $zero, 0x8C($a3)
    ctx->pc = 0x13aafcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 140), GPR_U32(ctx, 0));
    // 0x13ab00: 0xace00090  sw          $zero, 0x90($a3)
    ctx->pc = 0x13ab00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 144), GPR_U32(ctx, 0));
    // 0x13ab04: 0xace00094  sw          $zero, 0x94($a3)
    ctx->pc = 0x13ab04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 148), GPR_U32(ctx, 0));
    // 0x13ab08: 0xace00098  sw          $zero, 0x98($a3)
    ctx->pc = 0x13ab08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 152), GPR_U32(ctx, 0));
    // 0x13ab0c: 0xace0009c  sw          $zero, 0x9C($a3)
    ctx->pc = 0x13ab0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 156), GPR_U32(ctx, 0));
    // 0x13ab10: 0xace400a0  sw          $a0, 0xA0($a3)
    ctx->pc = 0x13ab10u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 160), GPR_U32(ctx, 4));
    // 0x13ab14: 0xace000a4  sw          $zero, 0xA4($a3)
    ctx->pc = 0x13ab14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 164), GPR_U32(ctx, 0));
    // 0x13ab18: 0xace000a8  sw          $zero, 0xA8($a3)
    ctx->pc = 0x13ab18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 168), GPR_U32(ctx, 0));
    // 0x13ab1c: 0xace000ac  sw          $zero, 0xAC($a3)
    ctx->pc = 0x13ab1cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 172), GPR_U32(ctx, 0));
    // 0x13ab20: 0xace000b0  sw          $zero, 0xB0($a3)
    ctx->pc = 0x13ab20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 176), GPR_U32(ctx, 0));
    // 0x13ab24: 0xace000b4  sw          $zero, 0xB4($a3)
    ctx->pc = 0x13ab24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 180), GPR_U32(ctx, 0));
    // 0x13ab28: 0xace400b8  sw          $a0, 0xB8($a3)
    ctx->pc = 0x13ab28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 184), GPR_U32(ctx, 4));
    // 0x13ab2c: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x13AB2Cu;
    {
        const bool branch_taken_0x13ab2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB2Cu;
        // 0x13ab30: 0xace000bc  sw          $zero, 0xBC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ab2c) {
            ctx->pc = 0x13AA60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13aa60;
        }
    }
    ctx->pc = 0x13AB34u;
    // 0x13ab34: 0x28a1002d  slti        $at, $a1, 0x2D
    ctx->pc = 0x13ab34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x13ab38: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x13AB38u;
    {
        const bool branch_taken_0x13ab38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB38u;
        // 0x13ab3c: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ab38) {
            ctx->pc = 0x13AB78u;
            goto label_13ab78;
        }
    }
    ctx->pc = 0x13AB40u;
    // 0x13ab40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13ab40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13ab44: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x13ab44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13ab48: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x13ab48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13ab4c:
    // 0x13ab4c: 0x2263821  addu        $a3, $s1, $a2
    ctx->pc = 0x13ab4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x13ab50: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x13ab50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x13ab54: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x13ab54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x13ab58: 0x28a3002d  slti        $v1, $a1, 0x2D
    ctx->pc = 0x13ab58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x13ab5c: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x13ab5cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x13ab60: 0x24c60018  addiu       $a2, $a2, 0x18
    ctx->pc = 0x13ab60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x13ab64: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x13ab64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x13ab68: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x13ab68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x13ab6c: 0xace40010  sw          $a0, 0x10($a3)
    ctx->pc = 0x13ab6cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 4));
    // 0x13ab70: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x13AB70u;
    {
        const bool branch_taken_0x13ab70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB70u;
        // 0x13ab74: 0xace00014  sw          $zero, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ab70) {
            ctx->pc = 0x13AB4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ab4c;
        }
    }
    ctx->pc = 0x13AB78u;
label_13ab78:
    // 0x13ab78: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x13ab78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x13ab7c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x13ab7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x13ab80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13ab80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ab84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ab84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ab88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ab88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ab8c: 0x3e00008  jr          $ra
    ctx->pc = 0x13AB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB8Cu;
        // 0x13ab90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AB94u;
    // 0x13ab94: 0x0  nop
    ctx->pc = 0x13ab94u;
    // NOP
    // 0x13ab98: 0x0  nop
    ctx->pc = 0x13ab98u;
    // NOP
    // 0x13ab9c: 0x0  nop
    ctx->pc = 0x13ab9cu;
    // NOP
    ctx->pc = 0x13aba0u;
}
