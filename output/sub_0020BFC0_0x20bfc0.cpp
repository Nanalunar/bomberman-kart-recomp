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

// Function: sub_0020BFC0
// Address: 0x20bfc0 - 0x20c130
void sub_0020BFC0_0x20bfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BFC0_0x20bfc0");
#endif

    switch (ctx->pc) {
        case 0x20bfe0u: goto label_20bfe0;
        case 0x20c018u: goto label_20c018;
        case 0x20c03cu: goto label_20c03c;
        case 0x20c0b8u: goto label_20c0b8;
        case 0x20c100u: goto label_20c100;
        default: break;
    }

    ctx->pc = 0x20bfc0u;

    // 0x20bfc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20bfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20bfc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20bfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20bfc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20bfcc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20bfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x20bfd0: 0xa3a50030  sb          $a1, 0x30($sp)
    ctx->pc = 0x20bfd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x20bfd4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20bfd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bfd8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x20BFD8u;
    {
        const bool branch_taken_0x20bfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bfd8) {
            ctx->pc = 0x20C100u;
            goto label_20c100;
        }
    }
    ctx->pc = 0x20BFE0u;
label_20bfe0:
    // 0x20bfe0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20bfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20bfe4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20bfe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20bfec: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20bfecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20bff0: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20bff4: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20bff8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20bffc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x20bffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20c000: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C000u;
    {
        const bool branch_taken_0x20c000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c000) {
            ctx->pc = 0x20C018u;
            goto label_20c018;
        }
    }
    ctx->pc = 0x20C008u;
    // 0x20c008: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x20c008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20c00c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20c00cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20c010: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x20C010u;
    {
        const bool branch_taken_0x20c010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c010) {
            ctx->pc = 0x20C100u;
            goto label_20c100;
        }
    }
    ctx->pc = 0x20C018u;
label_20c018:
    // 0x20c018: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c01c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c024: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c028: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c02c: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c030: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20c030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c034: 0xc082f9c  jal         func_20BE70
    ctx->pc = 0x20C034u;
    SET_GPR_U32(ctx, 31, 0x20C03Cu);
    ctx->pc = 0x20BE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BE70u, 0x20C034u, 0x20C03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C03Cu;
label_20c03c:
    // 0x20c03c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20c03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c040: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c044: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c044u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c048: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c04c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c04cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c050: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c054: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c058: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c05c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x20c05cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x20c060: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x20c060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c064: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c068: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c06c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c070: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c074: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c078: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c07c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c080: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x20c080u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x20c084: 0x878292a4  lh          $v0, -0x6D5C($gp)
    ctx->pc = 0x20c084u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939300)));
    // 0x20c088: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20c088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20c08c: 0xa78292a4  sh          $v0, -0x6D5C($gp)
    ctx->pc = 0x20c08cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939300), (uint16_t)GPR_U32(ctx, 2));
    // 0x20c090: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c094: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c098: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c09c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c0a0: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c0a4: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c0a8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20c0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c0ac: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x20c0acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c0b0: 0xc082f14  jal         func_20BC50
    ctx->pc = 0x20C0B0u;
    SET_GPR_U32(ctx, 31, 0x20C0B8u);
    ctx->pc = 0x20BC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BC50u, 0x20C0B0u, 0x20C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C0B8u;
label_20c0b8:
    // 0x20c0b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20c0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c0bc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c0c0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c0c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c0c8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c0cc: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c0d0: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c0d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c0d8: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x20c0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x20c0dc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x20c0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c0e0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x20c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20c0e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c0e8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c0ec: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c0f0: 0x24422070  addiu       $v0, $v0, 0x2070
    ctx->pc = 0x20c0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8304));
    // 0x20c0f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c0f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20C0F8u;
    {
        const bool branch_taken_0x20c0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c0f8) {
            ctx->pc = 0x20C114u;
            goto label_20c114;
        }
    }
    ctx->pc = 0x20C100u;
label_20c100:
    // 0x20c100: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x20c100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20c104: 0x28420258  slti        $v0, $v0, 0x258
    ctx->pc = 0x20c104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)600) ? 1 : 0);
    // 0x20c108: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x20C108u;
    {
        const bool branch_taken_0x20c108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c108) {
            ctx->pc = 0x20BFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bfe0;
        }
    }
    ctx->pc = 0x20C110u;
    // 0x20c110: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20c110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20c114:
    // 0x20c114: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20c114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c118: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c11c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20c11cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20c120: 0x3e00008  jr          $ra
    ctx->pc = 0x20C120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C128u;
    // 0x20c128: 0x0  nop
    ctx->pc = 0x20c128u;
    // NOP
    // 0x20c12c: 0x0  nop
    ctx->pc = 0x20c12cu;
    // NOP
    ctx->pc = 0x20c130u;
}
