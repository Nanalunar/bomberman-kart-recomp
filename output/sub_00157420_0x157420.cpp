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

// Function: sub_00157420
// Address: 0x157420 - 0x157550
void sub_00157420_0x157420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157420_0x157420");
#endif

    switch (ctx->pc) {
        case 0x157508u: goto label_157508;
        case 0x157534u: goto label_157534;
        default: break;
    }

    ctx->pc = 0x157420u;

    // 0x157420: 0x8c853418  lw          $a1, 0x3418($a0)
    ctx->pc = 0x157420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13336)));
    // 0x157424: 0x8c833424  lw          $v1, 0x3424($a0)
    ctx->pc = 0x157424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13348)));
    // 0x157428: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x157428u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x15742c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x15742Cu;
    {
        const bool branch_taken_0x15742c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x157430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15742Cu;
        // 0x157430: 0x24650001  addiu       $a1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15742c) {
            ctx->pc = 0x15744Cu;
            goto label_15744c;
        }
    }
    ctx->pc = 0x157434u;
    // 0x157434: 0xac853424  sw          $a1, 0x3424($a0)
    ctx->pc = 0x157434u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13348), GPR_U32(ctx, 5));
    // 0x157438: 0x24030300  addiu       $v1, $zero, 0x300
    ctx->pc = 0x157438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x15743c: 0x8c853424  lw          $a1, 0x3424($a0)
    ctx->pc = 0x15743cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13348)));
    // 0x157440: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x157440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x157444: 0xac853420  sw          $a1, 0x3420($a0)
    ctx->pc = 0x157444u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13344), GPR_U32(ctx, 5));
    // 0x157448: 0xac833428  sw          $v1, 0x3428($a0)
    ctx->pc = 0x157448u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13352), GPR_U32(ctx, 3));
label_15744c:
    // 0x15744c: 0x8c853418  lw          $a1, 0x3418($a0)
    ctx->pc = 0x15744cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13336)));
    // 0x157450: 0x8c833420  lw          $v1, 0x3420($a0)
    ctx->pc = 0x157450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13344)));
    // 0x157454: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x157454u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x157458: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x157458u;
    {
        const bool branch_taken_0x157458 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157458u;
        // 0x15745c: 0x2465ffff  addiu       $a1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157458) {
            ctx->pc = 0x157478u;
            goto label_157478;
        }
    }
    ctx->pc = 0x157460u;
    // 0x157460: 0xac853420  sw          $a1, 0x3420($a0)
    ctx->pc = 0x157460u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13344), GPR_U32(ctx, 5));
    // 0x157464: 0x2403fd00  addiu       $v1, $zero, -0x300
    ctx->pc = 0x157464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966528));
    // 0x157468: 0x8c853420  lw          $a1, 0x3420($a0)
    ctx->pc = 0x157468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13344)));
    // 0x15746c: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x15746cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x157470: 0xac853424  sw          $a1, 0x3424($a0)
    ctx->pc = 0x157470u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13348), GPR_U32(ctx, 5));
    // 0x157474: 0xac833428  sw          $v1, 0x3428($a0)
    ctx->pc = 0x157474u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13352), GPR_U32(ctx, 3));
label_157478:
    // 0x157478: 0x8c8533e4  lw          $a1, 0x33E4($a0)
    ctx->pc = 0x157478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x15747c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x15747cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x157480: 0x2463d3f0  addiu       $v1, $v1, -0x2C10
    ctx->pc = 0x157480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956016));
    // 0x157484: 0x8c863424  lw          $a2, 0x3424($a0)
    ctx->pc = 0x157484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13348)));
    // 0x157488: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x157488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15748c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15748cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x157490: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x157490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x157494: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x157494u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x157498: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x157498u;
    {
        const bool branch_taken_0x157498 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x157498) {
            ctx->pc = 0x1574B0u;
            goto label_1574b0;
        }
    }
    ctx->pc = 0x1574A0u;
    // 0x1574a0: 0xac833424  sw          $v1, 0x3424($a0)
    ctx->pc = 0x1574a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13348), GPR_U32(ctx, 3));
    // 0x1574a4: 0x8c833424  lw          $v1, 0x3424($a0)
    ctx->pc = 0x1574a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13348)));
    // 0x1574a8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1574a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1574ac: 0xac833420  sw          $v1, 0x3420($a0)
    ctx->pc = 0x1574acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13344), GPR_U32(ctx, 3));
label_1574b0:
    // 0x1574b0: 0x8c833420  lw          $v1, 0x3420($a0)
    ctx->pc = 0x1574b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13344)));
    // 0x1574b4: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1574B4u;
    {
        const bool branch_taken_0x1574b4 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1574B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1574B4u;
        // 0x1574b8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1574b4) {
            ctx->pc = 0x1574CCu;
            goto label_1574cc;
        }
    }
    ctx->pc = 0x1574BCu;
    // 0x1574bc: 0xac833420  sw          $v1, 0x3420($a0)
    ctx->pc = 0x1574bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13344), GPR_U32(ctx, 3));
    // 0x1574c0: 0x8c833420  lw          $v1, 0x3420($a0)
    ctx->pc = 0x1574c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13344)));
    // 0x1574c4: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1574c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1574c8: 0xac833424  sw          $v1, 0x3424($a0)
    ctx->pc = 0x1574c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13348), GPR_U32(ctx, 3));
label_1574cc:
    // 0x1574cc: 0x8c833418  lw          $v1, 0x3418($a0)
    ctx->pc = 0x1574ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13336)));
    // 0x1574d0: 0x8c863424  lw          $a2, 0x3424($a0)
    ctx->pc = 0x1574d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13348)));
    // 0x1574d4: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x1574d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1574d8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1574D8u;
    {
        const bool branch_taken_0x1574d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1574d8) {
            ctx->pc = 0x157510u;
            goto label_157510;
        }
    }
    ctx->pc = 0x1574E0u;
    // 0x1574e0: 0x8c8533e4  lw          $a1, 0x33E4($a0)
    ctx->pc = 0x1574e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x1574e4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1574e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1574e8: 0x2463d3f0  addiu       $v1, $v1, -0x2C10
    ctx->pc = 0x1574e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956016));
    // 0x1574ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1574ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1574f0: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1574f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1574f4: 0x24a3fffe  addiu       $v1, $a1, -0x2
    ctx->pc = 0x1574f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x1574f8: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1574F8u;
    {
        const bool branch_taken_0x1574f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x1574FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1574F8u;
        // 0x1574fc: 0x24a3ffff  addiu       $v1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1574f8) {
            ctx->pc = 0x157508u;
            goto label_157508;
        }
    }
    ctx->pc = 0x157500u;
    // 0x157500: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x157500u;
    {
        const bool branch_taken_0x157500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157500u;
        // 0x157504: 0xac833418  sw          $v1, 0x3418($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 13336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157500) {
            ctx->pc = 0x15750Cu;
            goto label_15750c;
        }
    }
    ctx->pc = 0x157508u;
label_157508:
    // 0x157508: 0xac863418  sw          $a2, 0x3418($a0)
    ctx->pc = 0x157508u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13336), GPR_U32(ctx, 6));
label_15750c:
    // 0x15750c: 0xac803428  sw          $zero, 0x3428($a0)
    ctx->pc = 0x15750cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13352), GPR_U32(ctx, 0));
label_157510:
    // 0x157510: 0x8c833418  lw          $v1, 0x3418($a0)
    ctx->pc = 0x157510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13336)));
    // 0x157514: 0x8c853420  lw          $a1, 0x3420($a0)
    ctx->pc = 0x157514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13344)));
    // 0x157518: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x157518u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x15751c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x15751Cu;
    {
        const bool branch_taken_0x15751c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x157520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15751Cu;
        // 0x157520: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15751c) {
            ctx->pc = 0x15753Cu;
            goto label_15753c;
        }
    }
    ctx->pc = 0x157524u;
    // 0x157524: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x157524u;
    {
        const bool branch_taken_0x157524 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x157524) {
            ctx->pc = 0x157534u;
            goto label_157534;
        }
    }
    ctx->pc = 0x15752Cu;
    // 0x15752c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15752Cu;
    {
        const bool branch_taken_0x15752c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15752Cu;
        // 0x157530: 0xac803418  sw          $zero, 0x3418($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 13336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15752c) {
            ctx->pc = 0x157538u;
            goto label_157538;
        }
    }
    ctx->pc = 0x157534u;
label_157534:
    // 0x157534: 0xac853418  sw          $a1, 0x3418($a0)
    ctx->pc = 0x157534u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13336), GPR_U32(ctx, 5));
label_157538:
    // 0x157538: 0xac803428  sw          $zero, 0x3428($a0)
    ctx->pc = 0x157538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13352), GPR_U32(ctx, 0));
label_15753c:
    // 0x15753c: 0x8c8333e4  lw          $v1, 0x33E4($a0)
    ctx->pc = 0x15753cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x157540: 0x80853418  lb          $a1, 0x3418($a0)
    ctx->pc = 0x157540u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 13336)));
    // 0x157544: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x157544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x157548: 0x3e00008  jr          $ra
    ctx->pc = 0x157548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157548u;
        // 0x15754c: 0xa065344c  sb          $a1, 0x344C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 13388), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157550u;
}
