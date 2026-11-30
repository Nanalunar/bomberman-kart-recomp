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

// Function: sub_00137580
// Address: 0x137580 - 0x137690
void sub_00137580_0x137580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137580_0x137580");
#endif

    switch (ctx->pc) {
        case 0x1375b4u: goto label_1375b4;
        case 0x1375ecu: goto label_1375ec;
        case 0x137650u: goto label_137650;
        default: break;
    }

    ctx->pc = 0x137580u;

    // 0x137580: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x137580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x137584: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x137584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x137588: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x137588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13758c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13758cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x137590: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x137590u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137594: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x137594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x137598: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x137598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13759c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13759cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1375a0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1375a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1375a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1375a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1375a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375ac: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1375ACu;
    {
        const bool branch_taken_0x1375ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1375B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1375ACu;
        // 0x1375b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1375ac) {
            ctx->pc = 0x137658u;
            goto label_137658;
        }
    }
    ctx->pc = 0x1375B4u;
label_1375b4:
    // 0x1375b4: 0x8f8290bc  lw          $v0, -0x6F44($gp)
    ctx->pc = 0x1375b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1375b8: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1375b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1375bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1375bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1375c0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1375C0u;
    {
        const bool branch_taken_0x1375c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1375c0) {
            ctx->pc = 0x137650u;
            goto label_137650;
        }
    }
    ctx->pc = 0x1375C8u;
    // 0x1375c8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1375c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1375cc: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1375ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1375d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1375d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1375d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1375d8: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1375d8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1375dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1375dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1375e0: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x1375e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1375e4: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x1375E4u;
    SET_GPR_U32(ctx, 31, 0x1375ECu);
    ctx->pc = 0x1375E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1375E4u;
    // 0x1375e8: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x1375E4u, 0x1375ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1375ECu;
label_1375ec:
    // 0x1375ec: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1375ECu;
    {
        const bool branch_taken_0x1375ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1375ec) {
            ctx->pc = 0x137650u;
            goto label_137650;
        }
    }
    ctx->pc = 0x1375F4u;
    // 0x1375f4: 0x8f8290bc  lw          $v0, -0x6F44($gp)
    ctx->pc = 0x1375f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1375f8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1375f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1375fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1375fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137600: 0x24430034  addiu       $v1, $v0, 0x34
    ctx->pc = 0x137600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x137604: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x137604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x137608: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x137608u;
    {
        const bool branch_taken_0x137608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x137608) {
            ctx->pc = 0x137628u;
            goto label_137628;
        }
    }
    ctx->pc = 0x137610u;
    // 0x137610: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x137610u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x137614: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137618: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x137618u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x13761c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x13761cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x137620: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x137620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x137624: 0x7c620020  sq          $v0, 0x20($v1)
    ctx->pc = 0x137624u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), GPR_VEC(ctx, 2));
label_137628:
    // 0x137628: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x13762c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x13762cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x137630: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x137630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137634: 0x80420049  lb          $v0, 0x49($v0)
    ctx->pc = 0x137634u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 73)));
    // 0x137638: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x137638u;
    {
        const bool branch_taken_0x137638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137638u;
        // 0x13763c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137638) {
            ctx->pc = 0x137650u;
            goto label_137650;
        }
    }
    ctx->pc = 0x137640u;
    // 0x137640: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x137640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x137644: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x137644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137648: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x137648u;
    {
        const bool branch_taken_0x137648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137648u;
        // 0x13764c: 0x80420049  lb          $v0, 0x49($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 73)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137648) {
            ctx->pc = 0x137668u;
            goto label_137668;
        }
    }
    ctx->pc = 0x137650u;
label_137650:
    // 0x137650: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x137650u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x137654: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x137654u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_137658:
    // 0x137658: 0x8f8290b4  lw          $v0, -0x6F4C($gp)
    ctx->pc = 0x137658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x13765c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x13765cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x137660: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x137660u;
    {
        const bool branch_taken_0x137660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x137664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137660u;
        // 0x137664: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137660) {
            ctx->pc = 0x1375B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1375b4;
        }
    }
    ctx->pc = 0x137668u;
label_137668:
    // 0x137668: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x137668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13766c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13766cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137670: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x137670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x137674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137678: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x137678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13767c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13767cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137680: 0x3e00008  jr          $ra
    ctx->pc = 0x137680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137680u;
        // 0x137684: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137688u;
    // 0x137688: 0x0  nop
    ctx->pc = 0x137688u;
    // NOP
    // 0x13768c: 0x0  nop
    ctx->pc = 0x13768cu;
    // NOP
    ctx->pc = 0x137690u;
}
