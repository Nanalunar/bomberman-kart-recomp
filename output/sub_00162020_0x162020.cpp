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

// Function: sub_00162020
// Address: 0x162020 - 0x162210
void sub_00162020_0x162020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162020_0x162020");
#endif

    switch (ctx->pc) {
        case 0x16205cu: goto label_16205c;
        case 0x16206cu: goto label_16206c;
        case 0x162084u: goto label_162084;
        case 0x162090u: goto label_162090;
        case 0x1620a8u: goto label_1620a8;
        case 0x1620d8u: goto label_1620d8;
        case 0x1620f0u: goto label_1620f0;
        case 0x162170u: goto label_162170;
        case 0x1621b8u: goto label_1621b8;
        case 0x1621dcu: goto label_1621dc;
        case 0x1621f0u: goto label_1621f0;
        default: break;
    }

    ctx->pc = 0x162020u;

    // 0x162020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x162020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x162024: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x162024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x162028: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x162028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16202c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x162030: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x162030u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162034: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x162034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x162038: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x162038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16203c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16203cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x162040: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x162040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x162044: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x162044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162048: 0x90821d68  lbu         $v0, 0x1D68($a0)
    ctx->pc = 0x162048u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7528)));
    // 0x16204c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16204Cu;
    {
        const bool branch_taken_0x16204c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16204Cu;
        // 0x162050: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16204c) {
            ctx->pc = 0x162084u;
            goto label_162084;
        }
    }
    ctx->pc = 0x162054u;
    // 0x162054: 0xc051b20  jal         func_146C80
    ctx->pc = 0x162054u;
    SET_GPR_U32(ctx, 31, 0x16205Cu);
    ctx->pc = 0x162058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162054u;
    // 0x162058: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x162054u, 0x16205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16205Cu;
label_16205c:
    // 0x16205c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162060: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x162060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x162064: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x162064u;
    SET_GPR_U32(ctx, 31, 0x16206Cu);
    ctx->pc = 0x162068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162064u;
    // 0x162068: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x162064u, 0x16206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16206Cu;
label_16206c:
    // 0x16206c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16206Cu;
    {
        const bool branch_taken_0x16206c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16206Cu;
        // 0x162070: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16206c) {
            ctx->pc = 0x162088u;
            goto label_162088;
        }
    }
    ctx->pc = 0x162074u;
    // 0x162074: 0x2741821  addu        $v1, $s3, $s4
    ctx->pc = 0x162074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x162078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16207c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x16207Cu;
    {
        const bool branch_taken_0x16207c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16207Cu;
        // 0x162080: 0xa0641d5c  sb          $a0, 0x1D5C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7516), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16207c) {
            ctx->pc = 0x1621F0u;
            goto label_1621f0;
        }
    }
    ctx->pc = 0x162084u;
label_162084:
    // 0x162084: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x162084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_162088:
    // 0x162088: 0xc051b20  jal         func_146C80
    ctx->pc = 0x162088u;
    SET_GPR_U32(ctx, 31, 0x162090u);
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x162088u, 0x162090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162090u;
label_162090:
    // 0x162090: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x162090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162094: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x162094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162098: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x162098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16209c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x16209cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1620a0: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1620A0u;
    SET_GPR_U32(ctx, 31, 0x1620A8u);
    ctx->pc = 0x1620A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1620A0u;
    // 0x1620a4: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1620A0u, 0x1620A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1620A8u;
label_1620a8:
    // 0x1620a8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1620A8u;
    {
        const bool branch_taken_0x1620a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1620a8) {
            ctx->pc = 0x1620CCu;
            goto label_1620cc;
        }
    }
    ctx->pc = 0x1620B0u;
    // 0x1620b0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1620b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1620b4: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x1620b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1620b8: 0xa6821d34  sh          $v0, 0x1D34($s4)
    ctx->pc = 0x1620b8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7476), (uint16_t)GPR_U32(ctx, 2));
    // 0x1620bc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1620bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1620c0: 0x80621d50  lb          $v0, 0x1D50($v1)
    ctx->pc = 0x1620c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7504)));
    // 0x1620c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1620c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1620c8: 0xa0621d50  sb          $v0, 0x1D50($v1)
    ctx->pc = 0x1620c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7504), (uint8_t)GPR_U32(ctx, 2));
label_1620cc:
    // 0x1620cc: 0x0  nop
    ctx->pc = 0x1620ccu;
    // NOP
    // 0x1620d0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1620D0u;
    SET_GPR_U32(ctx, 31, 0x1620D8u);
    ctx->pc = 0x1620D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1620D0u;
    // 0x1620d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1620D0u, 0x1620D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1620D8u;
label_1620d8:
    // 0x1620d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1620d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1620dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1620dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1620e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1620e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1620e4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1620e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1620e8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1620E8u;
    SET_GPR_U32(ctx, 31, 0x1620F0u);
    ctx->pc = 0x1620ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1620E8u;
    // 0x1620ec: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1620E8u, 0x1620F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1620F0u;
label_1620f0:
    // 0x1620f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1620F0u;
    {
        const bool branch_taken_0x1620f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1620f0) {
            ctx->pc = 0x162114u;
            goto label_162114;
        }
    }
    ctx->pc = 0x1620F8u;
    // 0x1620f8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1620f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1620fc: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x1620fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x162100: 0xa6821d36  sh          $v0, 0x1D36($s4)
    ctx->pc = 0x162100u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 7478), (uint16_t)GPR_U32(ctx, 2));
    // 0x162104: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x162104u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162108: 0x80621d50  lb          $v0, 0x1D50($v1)
    ctx->pc = 0x162108u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7504)));
    // 0x16210c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16210cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x162110: 0xa0621d50  sb          $v0, 0x1D50($v1)
    ctx->pc = 0x162110u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7504), (uint8_t)GPR_U32(ctx, 2));
label_162114:
    // 0x162114: 0x0  nop
    ctx->pc = 0x162114u;
    // NOP
    // 0x162118: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x162118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x16211c: 0x24521d50  addiu       $s2, $v0, 0x1D50
    ctx->pc = 0x16211cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 7504));
    // 0x162120: 0x80421d50  lb          $v0, 0x1D50($v0)
    ctx->pc = 0x162120u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7504)));
    // 0x162124: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x162124u;
    {
        const bool branch_taken_0x162124 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x162124) {
            ctx->pc = 0x162134u;
            goto label_162134;
        }
    }
    ctx->pc = 0x16212Cu;
    // 0x16212c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x16212cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x162130: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x162130u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_162134:
    // 0x162134: 0x0  nop
    ctx->pc = 0x162134u;
    // NOP
    // 0x162138: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x162138u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16213c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x16213cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x162140: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x162140u;
    {
        const bool branch_taken_0x162140 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x162140) {
            ctx->pc = 0x16214Cu;
            goto label_16214c;
        }
    }
    ctx->pc = 0x162148u;
    // 0x162148: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x162148u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_16214c:
    // 0x16214c: 0x0  nop
    ctx->pc = 0x16214cu;
    // NOP
    // 0x162150: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x162150u;
    {
        const bool branch_taken_0x162150 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x162150) {
            ctx->pc = 0x1621A8u;
            goto label_1621a8;
        }
    }
    ctx->pc = 0x162158u;
    // 0x162158: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x162158u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16215c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x16215cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x162160: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x162160u;
    {
        const bool branch_taken_0x162160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x162164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162160u;
        // 0x162164: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162160) {
            ctx->pc = 0x162184u;
            goto label_162184;
        }
    }
    ctx->pc = 0x162168u;
    // 0x162168: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x162168u;
    SET_GPR_U32(ctx, 31, 0x162170u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x162168u, 0x162170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162170u;
label_162170:
    // 0x162170: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x162170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x162174: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x162174u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x162178: 0x9022f13a  lbu         $v0, -0xEC6($at)
    ctx->pc = 0x162178u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963514)));
    // 0x16217c: 0x1040ffc1  beqz        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x16217Cu;
    {
        const bool branch_taken_0x16217c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16217c) {
            ctx->pc = 0x162084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162084;
        }
    }
    ctx->pc = 0x162184u;
label_162184:
    // 0x162184: 0x0  nop
    ctx->pc = 0x162184u;
    // NOP
    // 0x162188: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x162188u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x16218c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x162190: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x162190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x162194: 0x80631d8e  lb          $v1, 0x1D8E($v1)
    ctx->pc = 0x162194u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7566)));
    // 0x162198: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x162198u;
    {
        const bool branch_taken_0x162198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x162198) {
            ctx->pc = 0x1621A8u;
            goto label_1621a8;
        }
    }
    ctx->pc = 0x1621A0u;
    // 0x1621a0: 0x1473ffb8  bne         $v1, $s3, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1621A0u;
    {
        const bool branch_taken_0x1621a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x1621a0) {
            ctx->pc = 0x162084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162084;
        }
    }
    ctx->pc = 0x1621A8u;
label_1621a8:
    // 0x1621a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1621a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1621ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1621acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1621b0: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x1621B0u;
    SET_GPR_U32(ctx, 31, 0x1621B8u);
    ctx->pc = 0x1621B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1621B0u;
    // 0x1621b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x1621B0u, 0x1621B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1621B8u;
label_1621b8:
    // 0x1621b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1621B8u;
    {
        const bool branch_taken_0x1621b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1621b8) {
            ctx->pc = 0x1621F0u;
            goto label_1621f0;
        }
    }
    ctx->pc = 0x1621C0u;
    // 0x1621c0: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x1621c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1621c4: 0x24431d5c  addiu       $v1, $v0, 0x1D5C
    ctx->pc = 0x1621c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7516));
    // 0x1621c8: 0x90421d5c  lbu         $v0, 0x1D5C($v0)
    ctx->pc = 0x1621c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7516)));
    // 0x1621cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1621CCu;
    {
        const bool branch_taken_0x1621cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1621D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621CCu;
        // 0x1621d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1621cc) {
            ctx->pc = 0x1621E0u;
            goto label_1621e0;
        }
    }
    ctx->pc = 0x1621D4u;
    // 0x1621d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1621D4u;
    {
        const bool branch_taken_0x1621d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1621D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1621D4u;
        // 0x1621d8: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1621d4) {
            ctx->pc = 0x1621E4u;
            goto label_1621e4;
        }
    }
    ctx->pc = 0x1621DCu;
label_1621dc:
    // 0x1621dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1621dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1621e0:
    // 0x1621e0: 0xae821d24  sw          $v0, 0x1D24($s4)
    ctx->pc = 0x1621e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7460), GPR_U32(ctx, 2));
label_1621e4:
    // 0x1621e4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1621e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1621e8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1621E8u;
    SET_GPR_U32(ctx, 31, 0x1621F0u);
    ctx->pc = 0x1621ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1621E8u;
    // 0x1621ec: 0x248425e0  addiu       $a0, $a0, 0x25E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1621E8u, 0x1621F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1621F0u;
label_1621f0:
    // 0x1621f0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1621f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1621f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1621f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1621f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1621f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1621fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1621fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162200: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x162200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162204: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x162204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162208: 0x3e00008  jr          $ra
    ctx->pc = 0x162208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162208u;
        // 0x16220c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162210u;
}
