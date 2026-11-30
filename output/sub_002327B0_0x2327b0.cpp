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

// Function: sub_002327B0
// Address: 0x2327b0 - 0x232a20
void sub_002327B0_0x2327b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002327B0_0x2327b0");
#endif

    switch (ctx->pc) {
        case 0x2327fcu: goto label_2327fc;
        case 0x232848u: goto label_232848;
        case 0x232898u: goto label_232898;
        case 0x2328acu: goto label_2328ac;
        case 0x2328e8u: goto label_2328e8;
        case 0x2328fcu: goto label_2328fc;
        case 0x232958u: goto label_232958;
        case 0x232960u: goto label_232960;
        case 0x232988u: goto label_232988;
        case 0x2329acu: goto label_2329ac;
        case 0x2329d0u: goto label_2329d0;
        case 0x2329f4u: goto label_2329f4;
        default: break;
    }

    ctx->pc = 0x2327b0u;

    // 0x2327b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2327b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2327b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2327b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2327b8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2327b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2327bc: 0x84630164  lh          $v1, 0x164($v1)
    ctx->pc = 0x2327bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 356)));
    // 0x2327c0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2327c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2327c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2327c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2327c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2327c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2327cc: 0x10830080  beq         $a0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x2327CCu;
    {
        const bool branch_taken_0x2327cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2327cc) {
            ctx->pc = 0x2329D0u;
            goto label_2329d0;
        }
    }
    ctx->pc = 0x2327D4u;
    // 0x2327d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2327d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2327d8: 0x1083006b  beq         $a0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x2327D8u;
    {
        const bool branch_taken_0x2327d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2327d8) {
            ctx->pc = 0x232988u;
            goto label_232988;
        }
    }
    ctx->pc = 0x2327E0u;
    // 0x2327e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2327e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2327e4: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x2327E4u;
    {
        const bool branch_taken_0x2327e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2327e4) {
            ctx->pc = 0x2328ACu;
            goto label_2328ac;
        }
    }
    ctx->pc = 0x2327ECu;
    // 0x2327ec: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2327ECu;
    {
        const bool branch_taken_0x2327ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2327ec) {
            ctx->pc = 0x2327FCu;
            goto label_2327fc;
        }
    }
    ctx->pc = 0x2327F4u;
    // 0x2327f4: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x2327F4u;
    {
        const bool branch_taken_0x2327f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2327f4) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x2327FCu;
label_2327fc:
    // 0x2327fc: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x2327fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232800: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x232800u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x232804: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x232804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x232808: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x232808u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x23280c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23280cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232810: 0x84630166  lh          $v1, 0x166($v1)
    ctx->pc = 0x232810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 358)));
    // 0x232814: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x232814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x232818: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x232818u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23281c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x23281cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x232820: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x232820u;
    {
        const bool branch_taken_0x232820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x232820) {
            ctx->pc = 0x232898u;
            goto label_232898;
        }
    }
    ctx->pc = 0x232828u;
    // 0x232828: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x232828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23282c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23282Cu;
    {
        const bool branch_taken_0x23282c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23282c) {
            ctx->pc = 0x232868u;
            goto label_232868;
        }
    }
    ctx->pc = 0x232834u;
    // 0x232834: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x232834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x232838: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x232838u;
    {
        const bool branch_taken_0x232838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x232838) {
            ctx->pc = 0x232848u;
            goto label_232848;
        }
    }
    ctx->pc = 0x232840u;
    // 0x232840: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x232840u;
    {
        const bool branch_taken_0x232840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232840) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x232848u;
label_232848:
    // 0x232848: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23284c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23284cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232850: 0x24420196  addiu       $v0, $v0, 0x196
    ctx->pc = 0x232850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 406));
    // 0x232854: 0x24640186  addiu       $a0, $v1, 0x186
    ctx->pc = 0x232854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 390));
    // 0x232858: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x232858u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23285c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x23285cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232860: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x232860u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x232864: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x232864u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
label_232868:
    // 0x232868: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x232868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23286c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23286cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232870: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x232870u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x232874: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x232874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x232878: 0x246327b0  addiu       $v1, $v1, 0x27B0
    ctx->pc = 0x232878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10160));
    // 0x23287c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23287cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232880: 0xac4301a0  sw          $v1, 0x1A0($v0)
    ctx->pc = 0x232880u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 416), GPR_U32(ctx, 3));
    // 0x232884: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x232884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x232888: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x232888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23288c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23288cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232890: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x232890u;
    SET_GPR_U32(ctx, 31, 0x232898u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x232890u, 0x232898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232898u;
label_232898:
    // 0x232898: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x232898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23289c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23289cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2328a0: 0xa4640164  sh          $a0, 0x164($v1)
    ctx->pc = 0x2328a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 356), (uint16_t)GPR_U32(ctx, 4));
    // 0x2328a4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2328A4u;
    {
        const bool branch_taken_0x2328a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2328a4) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x2328ACu;
label_2328ac:
    // 0x2328ac: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2328acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2328b0: 0x84630166  lh          $v1, 0x166($v1)
    ctx->pc = 0x2328b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 358)));
    // 0x2328b4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2328b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2328b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2328b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2328bc: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2328bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2328c0: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2328C0u;
    {
        const bool branch_taken_0x2328c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2328c0) {
            ctx->pc = 0x232960u;
            goto label_232960;
        }
    }
    ctx->pc = 0x2328C8u;
    // 0x2328c8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2328c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2328cc: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2328CCu;
    {
        const bool branch_taken_0x2328cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2328cc) {
            ctx->pc = 0x2328FCu;
            goto label_2328fc;
        }
    }
    ctx->pc = 0x2328D4u;
    // 0x2328d4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2328d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2328d8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2328D8u;
    {
        const bool branch_taken_0x2328d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2328d8) {
            ctx->pc = 0x2328E8u;
            goto label_2328e8;
        }
    }
    ctx->pc = 0x2328E0u;
    // 0x2328e0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2328E0u;
    {
        const bool branch_taken_0x2328e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2328e0) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x2328E8u;
label_2328e8:
    // 0x2328e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2328e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2328ec: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2328ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2328f0: 0xa4640164  sh          $a0, 0x164($v1)
    ctx->pc = 0x2328f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 356), (uint16_t)GPR_U32(ctx, 4));
    // 0x2328f4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2328F4u;
    {
        const bool branch_taken_0x2328f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2328f4) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x2328FCu;
label_2328fc:
    // 0x2328fc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2328fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232900: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x232900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232904: 0x24420186  addiu       $v0, $v0, 0x186
    ctx->pc = 0x232904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 390));
    // 0x232908: 0x24a40182  addiu       $a0, $a1, 0x182
    ctx->pc = 0x232908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 386));
    // 0x23290c: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x23290cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x232910: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x232910u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232914: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x232914u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x232918: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x232918u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23291c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x23291cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232920: 0x24a20182  addiu       $v0, $a1, 0x182
    ctx->pc = 0x232920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 386));
    // 0x232924: 0x24640196  addiu       $a0, $v1, 0x196
    ctx->pc = 0x232924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 406));
    // 0x232928: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x232928u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23292c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x23292cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x232930: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x232930u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x232934: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x232934u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x232938: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x232938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23293c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23293cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232940: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x232940u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x232944: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x232944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x232948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23294c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23294cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232950: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x232950u;
    SET_GPR_U32(ctx, 31, 0x232958u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x232950u, 0x232958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232958u;
label_232958:
    // 0x232958: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x232958u;
    {
        const bool branch_taken_0x232958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232958) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x232960u;
label_232960:
    // 0x232960: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x232960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232964: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x232964u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x232968: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x232968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x23296c: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x23296cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x232970: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x232970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x232974: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x232974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x232978: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x232978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23297c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x23297cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
    // 0x232980: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x232980u;
    {
        const bool branch_taken_0x232980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232980) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x232988u;
label_232988:
    // 0x232988: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x232988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23298c: 0x84630166  lh          $v1, 0x166($v1)
    ctx->pc = 0x23298cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 358)));
    // 0x232990: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x232990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x232994: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x232994u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x232998: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x232998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23299c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23299Cu;
    {
        const bool branch_taken_0x23299c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23299c) {
            ctx->pc = 0x2329ACu;
            goto label_2329ac;
        }
    }
    ctx->pc = 0x2329A4u;
    // 0x2329a4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2329A4u;
    {
        const bool branch_taken_0x2329a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2329a4) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x2329ACu;
label_2329ac:
    // 0x2329ac: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x2329acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2329b0: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x2329b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x2329b4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x2329b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x2329b8: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x2329b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x2329bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2329bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2329c0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2329c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2329c4: 0xa4640164  sh          $a0, 0x164($v1)
    ctx->pc = 0x2329c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 356), (uint16_t)GPR_U32(ctx, 4));
    // 0x2329c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2329C8u;
    {
        const bool branch_taken_0x2329c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2329c8) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x2329D0u;
label_2329d0:
    // 0x2329d0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2329d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2329d4: 0x84630166  lh          $v1, 0x166($v1)
    ctx->pc = 0x2329d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 358)));
    // 0x2329d8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2329d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2329dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2329dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2329e0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2329e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2329e4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2329E4u;
    {
        const bool branch_taken_0x2329e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2329e4) {
            ctx->pc = 0x2329F4u;
            goto label_2329f4;
        }
    }
    ctx->pc = 0x2329ECu;
    // 0x2329ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2329ECu;
    {
        const bool branch_taken_0x2329ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2329ec) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x2329F4u;
label_2329f4:
    // 0x2329f4: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x2329f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x2329f8: 0x2484ccd0  addiu       $a0, $a0, -0x3330
    ctx->pc = 0x2329f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954192));
    // 0x2329fc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2329fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232a00: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x232a00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_232a04:
    // 0x232a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232a08: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x232a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x232a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x232A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232A14u;
    // 0x232a14: 0x0  nop
    ctx->pc = 0x232a14u;
    // NOP
    // 0x232a18: 0x0  nop
    ctx->pc = 0x232a18u;
    // NOP
    // 0x232a1c: 0x0  nop
    ctx->pc = 0x232a1cu;
    // NOP
    ctx->pc = 0x232a20u;
}
