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

// Function: sub_00180070
// Address: 0x180070 - 0x1801c0
void sub_00180070_0x180070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180070_0x180070");
#endif

    switch (ctx->pc) {
        case 0x1800b4u: goto label_1800b4;
        case 0x1800f4u: goto label_1800f4;
        case 0x1800fcu: goto label_1800fc;
        case 0x180104u: goto label_180104;
        case 0x180144u: goto label_180144;
        case 0x18014cu: goto label_18014c;
        case 0x180154u: goto label_180154;
        case 0x1801a4u: goto label_1801a4;
        case 0x1801acu: goto label_1801ac;
        default: break;
    }

    ctx->pc = 0x180070u;

    // 0x180070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180074: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x180074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x180078: 0x10820036  beq         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x180078u;
    {
        const bool branch_taken_0x180078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180078u;
        // 0x18007c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180078) {
            ctx->pc = 0x180154u;
            goto label_180154;
        }
    }
    ctx->pc = 0x180080u;
    // 0x180080: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x180080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x180084: 0x10820033  beq         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x180084u;
    {
        const bool branch_taken_0x180084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x180084) {
            ctx->pc = 0x180154u;
            goto label_180154;
        }
    }
    ctx->pc = 0x18008Cu;
    // 0x18008c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180090: 0x10820030  beq         $a0, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x180090u;
    {
        const bool branch_taken_0x180090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x180090) {
            ctx->pc = 0x180154u;
            goto label_180154;
        }
    }
    ctx->pc = 0x180098u;
    // 0x180098: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x180098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18009c: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x18009Cu;
    {
        const bool branch_taken_0x18009c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1800A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18009Cu;
        // 0x1800a0: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18009c) {
            ctx->pc = 0x180104u;
            goto label_180104;
        }
    }
    ctx->pc = 0x1800A4u;
    // 0x1800a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1800A4u;
    {
        const bool branch_taken_0x1800a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1800A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1800A4u;
        // 0x1800a8: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1800a4) {
            ctx->pc = 0x1800B4u;
            goto label_1800b4;
        }
    }
    ctx->pc = 0x1800ACu;
    // 0x1800ac: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1800ACu;
    {
        const bool branch_taken_0x1800ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1800B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1800ACu;
        // 0x1800b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1800ac) {
            ctx->pc = 0x1801B0u;
            goto label_1801b0;
        }
    }
    ctx->pc = 0x1800B4u;
label_1800b4:
    // 0x1800b4: 0x8423ef6e  lh          $v1, -0x1092($at)
    ctx->pc = 0x1800b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294963054)));
    // 0x1800b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1800b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1800bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1800bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1800c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1800c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1800c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1800c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1800c8: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1800c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1800cc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1800ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1800d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1800d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1800d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1800d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1800d8: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1800D8u;
    {
        const bool branch_taken_0x1800d8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1800DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1800D8u;
        // 0x1800dc: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1800d8) {
            ctx->pc = 0x1800FCu;
            goto label_1800fc;
        }
    }
    ctx->pc = 0x1800E0u;
    // 0x1800e0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1800e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1800e4: 0x2442ef70  addiu       $v0, $v0, -0x1090
    ctx->pc = 0x1800e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x1800e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1800e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1800ec: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1800ECu;
    SET_GPR_U32(ctx, 31, 0x1800F4u);
    ctx->pc = 0x1800F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1800ECu;
    // 0x1800f0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1800ECu, 0x1800F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1800F4u;
label_1800f4:
    // 0x1800f4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1800F4u;
    {
        const bool branch_taken_0x1800f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1800F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1800F4u;
        // 0x1800f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1800f4) {
            ctx->pc = 0x1801B4u;
            goto label_1801b4;
        }
    }
    ctx->pc = 0x1800FCu;
label_1800fc:
    // 0x1800fc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1800FCu;
    {
        const bool branch_taken_0x1800fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1800FCu;
        // 0x180100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1800fc) {
            ctx->pc = 0x1801B0u;
            goto label_1801b0;
        }
    }
    ctx->pc = 0x180104u;
label_180104:
    // 0x180104: 0x8423ef54  lh          $v1, -0x10AC($at)
    ctx->pc = 0x180104u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294963028)));
    // 0x180108: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x180108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x18010c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18010cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180110: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x180110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x180114: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180118: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x180118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x18011c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x18011cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x180120: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x180120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180124: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x180124u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x180128: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x180128u;
    {
        const bool branch_taken_0x180128 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180128u;
        // 0x18012c: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180128) {
            ctx->pc = 0x18014Cu;
            goto label_18014c;
        }
    }
    ctx->pc = 0x180130u;
    // 0x180130: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x180130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x180134: 0x2442ef70  addiu       $v0, $v0, -0x1090
    ctx->pc = 0x180134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x180138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18013c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18013Cu;
    SET_GPR_U32(ctx, 31, 0x180144u);
    ctx->pc = 0x180140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18013Cu;
    // 0x180140: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18013Cu, 0x180144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180144u;
label_180144:
    // 0x180144: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x180144u;
    {
        const bool branch_taken_0x180144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180144) {
            ctx->pc = 0x1801B0u;
            goto label_1801b0;
        }
    }
    ctx->pc = 0x18014Cu;
label_18014c:
    // 0x18014c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x18014Cu;
    {
        const bool branch_taken_0x18014c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18014Cu;
        // 0x180150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18014c) {
            ctx->pc = 0x1801B0u;
            goto label_1801b0;
        }
    }
    ctx->pc = 0x180154u;
label_180154:
    // 0x180154: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x180154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x180158: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x180158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18015c: 0x2442ef50  addiu       $v0, $v0, -0x10B0
    ctx->pc = 0x18015cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963024));
    // 0x180160: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180164: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x180164u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x180168: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x180168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x18016c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180170: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x180170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x180174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180178: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x180178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x18017c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x18017cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x180180: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x180180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180184: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x180184u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x180188: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x180188u;
    {
        const bool branch_taken_0x180188 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180188u;
        // 0x18018c: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180188) {
            ctx->pc = 0x1801ACu;
            goto label_1801ac;
        }
    }
    ctx->pc = 0x180190u;
    // 0x180190: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x180190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x180194: 0x2442ef70  addiu       $v0, $v0, -0x1090
    ctx->pc = 0x180194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x180198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18019c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18019Cu;
    SET_GPR_U32(ctx, 31, 0x1801A4u);
    ctx->pc = 0x1801A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18019Cu;
    // 0x1801a0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18019Cu, 0x1801A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1801A4u;
label_1801a4:
    // 0x1801a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1801A4u;
    {
        const bool branch_taken_0x1801a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1801a4) {
            ctx->pc = 0x1801B0u;
            goto label_1801b0;
        }
    }
    ctx->pc = 0x1801ACu;
label_1801ac:
    // 0x1801ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1801acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1801b0:
    // 0x1801b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1801b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1801b4:
    // 0x1801b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1801B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1801B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1801B4u;
        // 0x1801b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1801B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1801BCu;
    // 0x1801bc: 0x0  nop
    ctx->pc = 0x1801bcu;
    // NOP
    ctx->pc = 0x1801c0u;
}
