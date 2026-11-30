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

// Function: sub_0013EFA0
// Address: 0x13efa0 - 0x13f180
void sub_0013EFA0_0x13efa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EFA0_0x13efa0");
#endif

    switch (ctx->pc) {
        case 0x13f02cu: goto label_13f02c;
        case 0x13f040u: goto label_13f040;
        case 0x13f048u: goto label_13f048;
        case 0x13f064u: goto label_13f064;
        case 0x13f0a0u: goto label_13f0a0;
        case 0x13f0a8u: goto label_13f0a8;
        case 0x13f0c8u: goto label_13f0c8;
        case 0x13f148u: goto label_13f148;
        default: break;
    }

    ctx->pc = 0x13efa0u;

    // 0x13efa0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x13efa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x13efa4: 0x30e28000  andi        $v0, $a3, 0x8000
    ctx->pc = 0x13efa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)32768);
    // 0x13efa8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13efa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13efac: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13efacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13efb0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13efb4: 0x2f3c3  sra         $fp, $v0, 15
    ctx->pc = 0x13efb4u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 2), 15));
    // 0x13efb8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13efb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13efbc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13efbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13efc0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x13efc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13efc4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13efc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13efc8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x13efc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13efcc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13efccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13efd0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x13efd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13efd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13efd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13efd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13efd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13efdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13efdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13efe0: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13efe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13efe4: 0x10800058  beqz        $a0, . + 4 + (0x58 << 2)
    ctx->pc = 0x13EFE4u;
    {
        const bool branch_taken_0x13efe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFE4u;
        // 0x13efe8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13efe4) {
            ctx->pc = 0x13F148u;
            goto label_13f148;
        }
    }
    ctx->pc = 0x13EFECu;
    // 0x13efec: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x13efecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x13eff0: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x13eff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x13eff4: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x13eff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x13eff8: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x13eff8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13effc: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x13effcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x13f000: 0x9605001c  lhu         $a1, 0x1C($s0)
    ctx->pc = 0x13f000u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13f004: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x13f004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x13f008: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x13f008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x13f00c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x13f00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x13f010: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13f010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13f014: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13f014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13f018: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x13F018u;
    {
        const bool branch_taken_0x13f018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F018u;
        // 0x13f01c: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f018) {
            ctx->pc = 0x13F048u;
            goto label_13f048;
        }
    }
    ctx->pc = 0x13F020u;
    // 0x13f020: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x13f020u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f024: 0xc04474a  jal         func_111D28
    ctx->pc = 0x13F024u;
    SET_GPR_U32(ctx, 31, 0x13F02Cu);
    ctx->pc = 0x13F028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F024u;
    // 0x13f028: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111D28u, 0x13F024u, 0x13F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F02Cu;
label_13f02c:
    // 0x13f02c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13f02cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f030: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x13f030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13f034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f038: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x13F038u;
    SET_GPR_U32(ctx, 31, 0x13F040u);
    ctx->pc = 0x13F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F038u;
    // 0x13f03c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x13F038u, 0x13F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F040u;
label_13f040:
    // 0x13f040: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13F040u;
    {
        const bool branch_taken_0x13f040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f040) {
            ctx->pc = 0x13F04Cu;
            goto label_13f04c;
        }
    }
    ctx->pc = 0x13F048u;
label_13f048:
    // 0x13f048: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13f048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13f04c:
    // 0x13f04c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F04Cu;
    {
        const bool branch_taken_0x13f04c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F04Cu;
        // 0x13f050: 0x3262ffff  andi        $v0, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f04c) {
            ctx->pc = 0x13F064u;
            goto label_13f064;
        }
    }
    ctx->pc = 0x13F054u;
    // 0x13f054: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F054u;
    {
        const bool branch_taken_0x13f054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f054) {
            ctx->pc = 0x13F064u;
            goto label_13f064;
        }
    }
    ctx->pc = 0x13F05Cu;
    // 0x13f05c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x13F05Cu;
    {
        const bool branch_taken_0x13f05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F05Cu;
        // 0x13f060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f05c) {
            ctx->pc = 0x13F14Cu;
            goto label_13f14c;
        }
    }
    ctx->pc = 0x13F064u;
label_13f064:
    // 0x13f064: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13F064u;
    {
        const bool branch_taken_0x13f064 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f064) {
            ctx->pc = 0x13F08Cu;
            goto label_13f08c;
        }
    }
    ctx->pc = 0x13F06Cu;
    // 0x13f06c: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13f06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f070: 0x32c77fff  andi        $a3, $s6, 0x7FFF
    ctx->pc = 0x13f070u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)32767);
    // 0x13f074: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x13f074u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x13f078: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x13f078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x13f07c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x13f07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13f080: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x13f080u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13f084: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13F084u;
    {
        const bool branch_taken_0x13f084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f084) {
            ctx->pc = 0x13F0A8u;
            goto label_13f0a8;
        }
    }
    ctx->pc = 0x13F08Cu;
label_13f08c:
    // 0x13f08c: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f090: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x13f090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x13f094: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x13f094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x13f098: 0xc0447a4  jal         func_111E90
    ctx->pc = 0x13F098u;
    SET_GPR_U32(ctx, 31, 0x13F0A0u);
    ctx->pc = 0x13F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F098u;
    // 0x13f09c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111E90u, 0x13F098u, 0x13F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F0A0u;
label_13f0a0:
    // 0x13f0a0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x13F0A0u;
    {
        const bool branch_taken_0x13f0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F0A0u;
        // 0x13f0a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f0a0) {
            ctx->pc = 0x13F14Cu;
            goto label_13f14c;
        }
    }
    ctx->pc = 0x13F0A8u;
label_13f0a8:
    // 0x13f0a8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x13f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13f0ac: 0xae22ffdc  sw          $v0, -0x24($s1)
    ctx->pc = 0x13f0acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967260), GPR_U32(ctx, 2));
    // 0x13f0b0: 0xae30ffd8  sw          $s0, -0x28($s1)
    ctx->pc = 0x13f0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967256), GPR_U32(ctx, 16));
    // 0x13f0b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x13f0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13f0b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F0B8u;
    {
        const bool branch_taken_0x13f0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F0B8u;
        // 0x13f0bc: 0x2625ffd8  addiu       $a1, $s1, -0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f0b8) {
            ctx->pc = 0x13F0C8u;
            goto label_13f0c8;
        }
    }
    ctx->pc = 0x13F0C0u;
    // 0x13f0c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13F0C0u;
    {
        const bool branch_taken_0x13f0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F0C0u;
        // 0x13f0c4: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f0c0) {
            ctx->pc = 0x13F0D0u;
            goto label_13f0d0;
        }
    }
    ctx->pc = 0x13F0C8u;
label_13f0c8:
    // 0x13f0c8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x13f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f0cc: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x13f0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_13f0d0:
    // 0x13f0d0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x13f0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x13f0d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f0d8: 0xacb10014  sw          $s1, 0x14($a1)
    ctx->pc = 0x13f0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 17));
    // 0x13f0dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13f0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13f0e0: 0x9604001c  lhu         $a0, 0x1C($s0)
    ctx->pc = 0x13f0e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13f0e4: 0xa4a4001c  sh          $a0, 0x1C($a1)
    ctx->pc = 0x13f0e4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x13f0e8: 0xa4a7001e  sh          $a3, 0x1E($a1)
    ctx->pc = 0x13f0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 7));
    // 0x13f0ec: 0xa0b30022  sb          $s3, 0x22($a1)
    ctx->pc = 0x13f0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 34), (uint8_t)GPR_U32(ctx, 19));
    // 0x13f0f0: 0xa0be0023  sb          $fp, 0x23($a1)
    ctx->pc = 0x13f0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 35), (uint8_t)GPR_U32(ctx, 30));
    // 0x13f0f4: 0xa0a00021  sb          $zero, 0x21($a1)
    ctx->pc = 0x13f0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x13f0f8: 0xacb4000c  sw          $s4, 0xC($a1)
    ctx->pc = 0x13f0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 20));
    // 0x13f0fc: 0xacb50010  sw          $s5, 0x10($a1)
    ctx->pc = 0x13f0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 21));
    // 0x13f100: 0xacb00008  sw          $s0, 0x8($a1)
    ctx->pc = 0x13f100u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 16));
    // 0x13f104: 0xa0a30020  sb          $v1, 0x20($a1)
    ctx->pc = 0x13f104u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x13f108: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f10c: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x13f10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x13f110: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x13f110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x13f114: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x13f114u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13f118: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x13F118u;
    {
        const bool branch_taken_0x13f118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F118u;
        // 0x13f11c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f118) {
            ctx->pc = 0x13F124u;
            goto label_13f124;
        }
    }
    ctx->pc = 0x13F120u;
    // 0x13f120: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x13f120u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_13f124:
    // 0x13f124: 0x90a20023  lbu         $v0, 0x23($a1)
    ctx->pc = 0x13f124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 35)));
    // 0x13f128: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F128u;
    {
        const bool branch_taken_0x13f128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f128) {
            ctx->pc = 0x13F140u;
            goto label_13f140;
        }
    }
    ctx->pc = 0x13F130u;
    // 0x13f130: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13f130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f134: 0x8c6200d0  lw          $v0, 0xD0($v1)
    ctx->pc = 0x13f134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x13f138: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13f138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13f13c: 0xac6200d0  sw          $v0, 0xD0($v1)
    ctx->pc = 0x13f13cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 208), GPR_U32(ctx, 2));
label_13f140:
    // 0x13f140: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13F140u;
    {
        const bool branch_taken_0x13f140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F140u;
        // 0x13f144: 0x8ca20014  lw          $v0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f140) {
            ctx->pc = 0x13F14Cu;
            goto label_13f14c;
        }
    }
    ctx->pc = 0x13F148u;
label_13f148:
    // 0x13f148: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13f148u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13f14c:
    // 0x13f14c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13f14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13f150: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13f150u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13f154: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13f154u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13f158: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13f158u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13f15c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13f15cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13f160: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13f160u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f164: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13f164u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f168: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13f168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f16c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f16cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f170: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f174: 0x3e00008  jr          $ra
    ctx->pc = 0x13F174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F174u;
        // 0x13f178: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F17Cu;
    // 0x13f17c: 0x0  nop
    ctx->pc = 0x13f17cu;
    // NOP
    ctx->pc = 0x13f180u;
}
