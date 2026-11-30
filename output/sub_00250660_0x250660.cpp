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

// Function: sub_00250660
// Address: 0x250660 - 0x250710
void sub_00250660_0x250660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250660_0x250660");
#endif

    switch (ctx->pc) {
        case 0x250680u: goto label_250680;
        case 0x250688u: goto label_250688;
        case 0x250694u: goto label_250694;
        case 0x2506a0u: goto label_2506a0;
        case 0x2506bcu: goto label_2506bc;
        case 0x2506c8u: goto label_2506c8;
        case 0x2506e4u: goto label_2506e4;
        default: break;
    }

    ctx->pc = 0x250660u;

    // 0x250660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250668: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x250668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25066c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x25066cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x250670: 0x248410d0  addiu       $a0, $a0, 0x10D0
    ctx->pc = 0x250670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4304));
    // 0x250674: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x250674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x250678: 0xc084214  jal         func_210850
    ctx->pc = 0x250678u;
    SET_GPR_U32(ctx, 31, 0x250680u);
    ctx->pc = 0x210850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210850u, 0x250678u, 0x250680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250680u;
label_250680:
    // 0x250680: 0xc083ab4  jal         func_20EAD0
    ctx->pc = 0x250680u;
    SET_GPR_U32(ctx, 31, 0x250688u);
    ctx->pc = 0x20EAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EAD0u, 0x250680u, 0x250688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250688u;
label_250688:
    // 0x250688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25068c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25068Cu;
    {
        const bool branch_taken_0x25068c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25068c) {
            ctx->pc = 0x2506E8u;
            goto label_2506e8;
        }
    }
    ctx->pc = 0x250694u;
label_250694:
    // 0x250694: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x250694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250698: 0xc0821d8  jal         func_208760
    ctx->pc = 0x250698u;
    SET_GPR_U32(ctx, 31, 0x2506A0u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x250698u, 0x2506A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506A0u;
label_2506a0:
    // 0x2506a0: 0x97829460  lhu         $v0, -0x6BA0($gp)
    ctx->pc = 0x2506a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939744)));
    // 0x2506a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2506a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2506a8: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x2506a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x2506ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2506ACu;
    {
        const bool branch_taken_0x2506ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2506ac) {
            ctx->pc = 0x2506C8u;
            goto label_2506c8;
        }
    }
    ctx->pc = 0x2506B4u;
    // 0x2506b4: 0xc094154  jal         func_250550
    ctx->pc = 0x2506B4u;
    SET_GPR_U32(ctx, 31, 0x2506BCu);
    ctx->pc = 0x250550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250550u, 0x2506B4u, 0x2506BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506BCu;
label_2506bc:
    // 0x2506bc: 0xa78295fc  sh          $v0, -0x6A04($gp)
    ctx->pc = 0x2506bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940156), (uint16_t)GPR_U32(ctx, 2));
    // 0x2506c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2506C0u;
    {
        const bool branch_taken_0x2506c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2506c0) {
            ctx->pc = 0x2506E8u;
            goto label_2506e8;
        }
    }
    ctx->pc = 0x2506C8u;
label_2506c8:
    // 0x2506c8: 0x97829460  lhu         $v0, -0x6BA0($gp)
    ctx->pc = 0x2506c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939744)));
    // 0x2506cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2506ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2506d0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2506d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2506d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2506D4u;
    {
        const bool branch_taken_0x2506d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2506d4) {
            ctx->pc = 0x2506E8u;
            goto label_2506e8;
        }
    }
    ctx->pc = 0x2506DCu;
    // 0x2506dc: 0xc09416c  jal         func_2505B0
    ctx->pc = 0x2506DCu;
    SET_GPR_U32(ctx, 31, 0x2506E4u);
    ctx->pc = 0x2505B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2505B0u, 0x2506DCu, 0x2506E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2506E4u;
label_2506e4:
    // 0x2506e4: 0xa78295fc  sh          $v0, -0x6A04($gp)
    ctx->pc = 0x2506e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940156), (uint16_t)GPR_U32(ctx, 2));
label_2506e8:
    // 0x2506e8: 0x86020448  lh          $v0, 0x448($s0)
    ctx->pc = 0x2506e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1096)));
    // 0x2506ec: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2506ECu;
    {
        const bool branch_taken_0x2506ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2506ec) {
            ctx->pc = 0x250694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250694;
        }
    }
    ctx->pc = 0x2506F4u;
    // 0x2506f4: 0x878295fc  lh          $v0, -0x6A04($gp)
    ctx->pc = 0x2506f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940156)));
    // 0x2506f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2506f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2506fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2506fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250700: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x250700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x250704: 0x3e00008  jr          $ra
    ctx->pc = 0x250704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25070Cu;
    // 0x25070c: 0x0  nop
    ctx->pc = 0x25070cu;
    // NOP
    ctx->pc = 0x250710u;
}
