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

// Function: sub_001361D0
// Address: 0x1361d0 - 0x136370
void sub_001361D0_0x1361d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001361D0_0x1361d0");
#endif

    switch (ctx->pc) {
        case 0x1361e0u: goto label_1361e0;
        case 0x1361ecu: goto label_1361ec;
        case 0x136208u: goto label_136208;
        case 0x136250u: goto label_136250;
        case 0x136278u: goto label_136278;
        case 0x1362f0u: goto label_1362f0;
        default: break;
    }

    ctx->pc = 0x1361d0u;

    // 0x1361d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1361d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1361d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1361d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1361d8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1361D8u;
    SET_GPR_U32(ctx, 31, 0x1361E0u);
    ctx->pc = 0x1361DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1361D8u;
    // 0x1361dc: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1361D8u, 0x1361E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1361E0u;
label_1361e0:
    // 0x1361e0: 0xaf8290bc  sw          $v0, -0x6F44($gp)
    ctx->pc = 0x1361e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938812), GPR_U32(ctx, 2));
    // 0x1361e4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1361E4u;
    SET_GPR_U32(ctx, 31, 0x1361ECu);
    ctx->pc = 0x1361E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1361E4u;
    // 0x1361e8: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1361E4u, 0x1361ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1361ECu;
label_1361ec:
    // 0x1361ec: 0xaf8290b8  sw          $v0, -0x6F48($gp)
    ctx->pc = 0x1361ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938808), GPR_U32(ctx, 2));
    // 0x1361f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1361f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1361f4: 0xaf8090b4  sw          $zero, -0x6F4C($gp)
    ctx->pc = 0x1361f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938804), GPR_U32(ctx, 0));
    // 0x1361f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1361f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1361fc: 0xaf8090b0  sw          $zero, -0x6F50($gp)
    ctx->pc = 0x1361fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938800), GPR_U32(ctx, 0));
    // 0x136200: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x136200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x136204: 0x24845130  addiu       $a0, $a0, 0x5130
    ctx->pc = 0x136204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20784));
label_136208:
    // 0x136208: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x136208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x13620c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x13620cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x136210: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x136210u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x136214: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x136214u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x136218: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x136218u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x13621c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x13621cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x136220: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x136220u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x136224: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x136224u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x136228: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x136228u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x13622c: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x13622cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x136230: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x136230u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x136234: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x136234u;
    {
        const bool branch_taken_0x136234 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x136238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136234u;
        // 0x136238: 0xace0001c  sw          $zero, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136234) {
            ctx->pc = 0x136208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136208;
        }
    }
    ctx->pc = 0x13623Cu;
    // 0x13623c: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x13623cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x136240: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x136240u;
    {
        const bool branch_taken_0x136240 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x136244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136240u;
        // 0x136244: 0x53080  sll         $a2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136240) {
            ctx->pc = 0x13626Cu;
            goto label_13626c;
        }
    }
    ctx->pc = 0x136248u;
    // 0x136248: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x136248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x13624c: 0x24845130  addiu       $a0, $a0, 0x5130
    ctx->pc = 0x13624cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20784));
label_136250:
    // 0x136250: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x136250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x136254: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x136254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x136258: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x136258u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x13625c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x13625cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x136260: 0x28a3000c  slti        $v1, $a1, 0xC
    ctx->pc = 0x136260u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x136264: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x136264u;
    {
        const bool branch_taken_0x136264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x136264) {
            ctx->pc = 0x136250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136250;
        }
    }
    ctx->pc = 0x13626Cu;
label_13626c:
    // 0x13626c: 0x0  nop
    ctx->pc = 0x13626cu;
    // NOP
    // 0x136270: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x136270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x136274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_136278:
    // 0x136278: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x136278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x13627c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x13627cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x136280: 0x28c30200  slti        $v1, $a2, 0x200
    ctx->pc = 0x136280u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x136284: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136288: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x136288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x13628c: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x13628cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x136290: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136294: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x136294u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x136298: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x136298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x13629c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13629cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1362a0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1362a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1362a4: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x1362a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1362a8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1362a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1362ac: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1362acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1362b0: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x1362b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1362b4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1362b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1362b8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1362b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1362bc: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x1362bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1362c0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1362c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1362c4: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1362c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1362c8: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x1362c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1362cc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1362ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1362d0: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1362d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1362d4: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x1362d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1362d8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1362d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1362dc: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1362dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x1362e0: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1362E0u;
    {
        const bool branch_taken_0x1362e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1362E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362E0u;
        // 0x1362e4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1362e0) {
            ctx->pc = 0x136278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136278;
        }
    }
    ctx->pc = 0x1362E8u;
    // 0x1362e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1362e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1362ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1362ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1362f0:
    // 0x1362f0: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x1362f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x1362f4: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x1362f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x1362f8: 0x28c30100  slti        $v1, $a2, 0x100
    ctx->pc = 0x1362f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1362fc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1362fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136300: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x136300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x136304: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x136304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x136308: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13630c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x13630cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x136310: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x136310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x136314: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136318: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x136318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x13631c: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x13631cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x136320: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136324: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x136324u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x136328: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x136328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x13632c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13632cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136330: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x136330u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x136334: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x136334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x136338: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13633c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x13633cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x136340: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x136340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x136344: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136348: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x136348u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x13634c: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x13634cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x136350: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x136350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x136354: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x136354u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x136358: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x136358u;
    {
        const bool branch_taken_0x136358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136358u;
        // 0x13635c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136358) {
            ctx->pc = 0x1362F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1362f0;
        }
    }
    ctx->pc = 0x136360u;
    // 0x136360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136364: 0x3e00008  jr          $ra
    ctx->pc = 0x136364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136364u;
        // 0x136368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13636Cu;
    // 0x13636c: 0x0  nop
    ctx->pc = 0x13636cu;
    // NOP
    ctx->pc = 0x136370u;
}
