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

// Function: sub_00209280
// Address: 0x209280 - 0x209390
void sub_00209280_0x209280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209280_0x209280");
#endif

    switch (ctx->pc) {
        case 0x209294u: goto label_209294;
        case 0x2092b4u: goto label_2092b4;
        case 0x2092c0u: goto label_2092c0;
        case 0x209314u: goto label_209314;
        case 0x209320u: goto label_209320;
        case 0x20932cu: goto label_20932c;
        default: break;
    }

    ctx->pc = 0x209280u;

    // 0x209280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x209280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x209284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x209284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x209288: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x209288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20928c: 0xc080cbc  jal         func_2032F0
    ctx->pc = 0x20928Cu;
    SET_GPR_U32(ctx, 31, 0x209294u);
    ctx->pc = 0x2032F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2032F0u, 0x20928Cu, 0x209294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209294u;
label_209294:
    // 0x209294: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x209294u;
    {
        const bool branch_taken_0x209294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209294) {
            ctx->pc = 0x209314u;
            goto label_209314;
        }
    }
    ctx->pc = 0x20929Cu;
    // 0x20929c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20929cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2092a0: 0xa3839450  sb          $v1, -0x6BB0($gp)
    ctx->pc = 0x2092a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939728), (uint8_t)GPR_U32(ctx, 3));
    // 0x2092a4: 0xa3809451  sb          $zero, -0x6BAF($gp)
    ctx->pc = 0x2092a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939729), (uint8_t)GPR_U32(ctx, 0));
    // 0x2092a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2092a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2092ac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2092ACu;
    {
        const bool branch_taken_0x2092ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2092ac) {
            ctx->pc = 0x2092FCu;
            goto label_2092fc;
        }
    }
    ctx->pc = 0x2092B4u;
label_2092b4:
    // 0x2092b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2092b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2092b8: 0xc080cb0  jal         func_2032C0
    ctx->pc = 0x2092B8u;
    SET_GPR_U32(ctx, 31, 0x2092C0u);
    ctx->pc = 0x2032C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2032C0u, 0x2092B8u, 0x2092C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2092C0u;
label_2092c0:
    // 0x2092c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2092C0u;
    {
        const bool branch_taken_0x2092c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2092c0) {
            ctx->pc = 0x2092E4u;
            goto label_2092e4;
        }
    }
    ctx->pc = 0x2092C8u;
    // 0x2092c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2092c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2092cc: 0x26040002  addiu       $a0, $s0, 0x2
    ctx->pc = 0x2092ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x2092d0: 0x27839450  addiu       $v1, $gp, -0x6BB0
    ctx->pc = 0x2092d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939728));
    // 0x2092d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2092d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2092d8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x2092d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2092dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2092DCu;
    {
        const bool branch_taken_0x2092dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2092dc) {
            ctx->pc = 0x2092F8u;
            goto label_2092f8;
        }
    }
    ctx->pc = 0x2092E4u;
label_2092e4:
    // 0x2092e4: 0x0  nop
    ctx->pc = 0x2092e4u;
    // NOP
    // 0x2092e8: 0x26040002  addiu       $a0, $s0, 0x2
    ctx->pc = 0x2092e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x2092ec: 0x27839450  addiu       $v1, $gp, -0x6BB0
    ctx->pc = 0x2092ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939728));
    // 0x2092f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2092f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2092f4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2092f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_2092f8:
    // 0x2092f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2092f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2092fc:
    // 0x2092fc: 0x0  nop
    ctx->pc = 0x2092fcu;
    // NOP
    // 0x209300: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x209300u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x209304: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x209304u;
    {
        const bool branch_taken_0x209304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x209304) {
            ctx->pc = 0x2092B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2092b4;
        }
    }
    ctx->pc = 0x20930Cu;
    // 0x20930c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x20930Cu;
    {
        const bool branch_taken_0x20930c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20930c) {
            ctx->pc = 0x209374u;
            goto label_209374;
        }
    }
    ctx->pc = 0x209314u;
label_209314:
    // 0x209314: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x209314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209318: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x209318u;
    {
        const bool branch_taken_0x209318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209318) {
            ctx->pc = 0x209364u;
            goto label_209364;
        }
    }
    ctx->pc = 0x209320u;
label_209320:
    // 0x209320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209324: 0xc080cb0  jal         func_2032C0
    ctx->pc = 0x209324u;
    SET_GPR_U32(ctx, 31, 0x20932Cu);
    ctx->pc = 0x2032C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2032C0u, 0x209324u, 0x20932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20932Cu;
label_20932c:
    // 0x20932c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20932Cu;
    {
        const bool branch_taken_0x20932c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20932c) {
            ctx->pc = 0x20934Cu;
            goto label_20934c;
        }
    }
    ctx->pc = 0x209334u;
    // 0x209334: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x209334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209338: 0x27839450  addiu       $v1, $gp, -0x6BB0
    ctx->pc = 0x209338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939728));
    // 0x20933c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20933cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209340: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x209340u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x209344: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x209344u;
    {
        const bool branch_taken_0x209344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209344) {
            ctx->pc = 0x20935Cu;
            goto label_20935c;
        }
    }
    ctx->pc = 0x20934Cu;
label_20934c:
    // 0x20934c: 0x0  nop
    ctx->pc = 0x20934cu;
    // NOP
    // 0x209350: 0x27839450  addiu       $v1, $gp, -0x6BB0
    ctx->pc = 0x209350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939728));
    // 0x209354: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209358: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x209358u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_20935c:
    // 0x20935c: 0x0  nop
    ctx->pc = 0x20935cu;
    // NOP
    // 0x209360: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x209360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_209364:
    // 0x209364: 0x0  nop
    ctx->pc = 0x209364u;
    // NOP
    // 0x209368: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x209368u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20936c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x20936Cu;
    {
        const bool branch_taken_0x20936c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20936c) {
            ctx->pc = 0x209320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209320;
        }
    }
    ctx->pc = 0x209374u;
label_209374:
    // 0x209374: 0x0  nop
    ctx->pc = 0x209374u;
    // NOP
    // 0x209378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x209378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20937c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20937cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209380: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x209380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x209384: 0x3e00008  jr          $ra
    ctx->pc = 0x209384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20938Cu;
    // 0x20938c: 0x0  nop
    ctx->pc = 0x20938cu;
    // NOP
    ctx->pc = 0x209390u;
}
