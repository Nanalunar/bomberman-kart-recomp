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

// Function: sub_001201E0
// Address: 0x1201e0 - 0x1203d0
void sub_001201E0_0x1201e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001201E0_0x1201e0");
#endif

    switch (ctx->pc) {
        case 0x1201f4u: goto label_1201f4;
        case 0x12021cu: goto label_12021c;
        case 0x120240u: goto label_120240;
        case 0x120248u: goto label_120248;
        case 0x120270u: goto label_120270;
        case 0x120278u: goto label_120278;
        case 0x12029cu: goto label_12029c;
        case 0x1202a4u: goto label_1202a4;
        case 0x1202a8u: goto label_1202a8;
        case 0x1202d4u: goto label_1202d4;
        case 0x12030cu: goto label_12030c;
        case 0x120314u: goto label_120314;
        case 0x12031cu: goto label_12031c;
        case 0x120328u: goto label_120328;
        case 0x120378u: goto label_120378;
        case 0x120384u: goto label_120384;
        case 0x12038cu: goto label_12038c;
        case 0x120394u: goto label_120394;
        default: break;
    }

    ctx->pc = 0x1201e0u;

    // 0x1201e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1201e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1201e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1201e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1201e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1201e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1201ec: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1201ECu;
    SET_GPR_U32(ctx, 31, 0x1201F4u);
    ctx->pc = 0x1201F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1201ECu;
    // 0x1201f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1201ECu, 0x1201F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1201F4u;
label_1201f4:
    // 0x1201f4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1201f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1201f8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1201f8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1201fc: 0x9024f19f  lbu         $a0, -0xE61($at)
    ctx->pc = 0x1201fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963615)));
    // 0x120200: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120204: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120204u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120208: 0x9023f2ff  lbu         $v1, -0xD01($at)
    ctx->pc = 0x120208u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963967)));
    // 0x12020c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12020Cu;
    {
        const bool branch_taken_0x12020c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x120210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12020Cu;
        // 0x120210: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12020c) {
            ctx->pc = 0x12021Cu;
            goto label_12021c;
        }
    }
    ctx->pc = 0x120214u;
    // 0x120214: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x120214u;
    {
        const bool branch_taken_0x120214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120214u;
        // 0x120218: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120214) {
            ctx->pc = 0x1203B8u;
            goto label_1203b8;
        }
    }
    ctx->pc = 0x12021Cu;
label_12021c:
    // 0x12021c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x12021cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120220: 0x9024f13a  lbu         $a0, -0xEC6($at)
    ctx->pc = 0x120220u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963514)));
    // 0x120224: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120228: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120228u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12022c: 0x9023f29a  lbu         $v1, -0xD66($at)
    ctx->pc = 0x12022cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963866)));
    // 0x120230: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x120230u;
    {
        const bool branch_taken_0x120230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x120234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120230u;
        // 0x120234: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120230) {
            ctx->pc = 0x120248u;
            goto label_120248;
        }
    }
    ctx->pc = 0x120238u;
    // 0x120238: 0xc07dee8  jal         func_1F7BA0
    ctx->pc = 0x120238u;
    SET_GPR_U32(ctx, 31, 0x120240u);
    ctx->pc = 0x1F7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7BA0u, 0x120238u, 0x120240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120240u;
label_120240:
    // 0x120240: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x120240u;
    {
        const bool branch_taken_0x120240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120240u;
        // 0x120244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120240) {
            ctx->pc = 0x1203B8u;
            goto label_1203b8;
        }
    }
    ctx->pc = 0x120248u;
label_120248:
    // 0x120248: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x12024c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x12024cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x120250: 0x9024f138  lbu         $a0, -0xEC8($at)
    ctx->pc = 0x120250u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963512)));
    // 0x120254: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120258: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120258u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x12025c: 0x9023f298  lbu         $v1, -0xD68($at)
    ctx->pc = 0x12025cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963864)));
    // 0x120260: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x120260u;
    {
        const bool branch_taken_0x120260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x120264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120260u;
        // 0x120264: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120260) {
            ctx->pc = 0x120278u;
            goto label_120278;
        }
    }
    ctx->pc = 0x120268u;
    // 0x120268: 0xc07dee8  jal         func_1F7BA0
    ctx->pc = 0x120268u;
    SET_GPR_U32(ctx, 31, 0x120270u);
    ctx->pc = 0x12026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120268u;
    // 0x12026c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7BA0u, 0x120268u, 0x120270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120270u;
label_120270:
    // 0x120270: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x120270u;
    {
        const bool branch_taken_0x120270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120270u;
        // 0x120274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120270) {
            ctx->pc = 0x1203B8u;
            goto label_1203b8;
        }
    }
    ctx->pc = 0x120278u;
label_120278:
    // 0x120278: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x120278u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x12027c: 0x9024f139  lbu         $a0, -0xEC7($at)
    ctx->pc = 0x12027cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963513)));
    // 0x120280: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120284: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x120284u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x120288: 0x9023f299  lbu         $v1, -0xD67($at)
    ctx->pc = 0x120288u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963865)));
    // 0x12028c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12028Cu;
    {
        const bool branch_taken_0x12028c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x120290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12028Cu;
        // 0x120290: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12028c) {
            ctx->pc = 0x1202A4u;
            goto label_1202a4;
        }
    }
    ctx->pc = 0x120294u;
    // 0x120294: 0xc07dee8  jal         func_1F7BA0
    ctx->pc = 0x120294u;
    SET_GPR_U32(ctx, 31, 0x12029Cu);
    ctx->pc = 0x120298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120294u;
    // 0x120298: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7BA0u, 0x120294u, 0x12029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12029Cu;
label_12029c:
    // 0x12029c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x12029Cu;
    {
        const bool branch_taken_0x12029c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1202A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12029Cu;
        // 0x1202a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12029c) {
            ctx->pc = 0x1203B8u;
            goto label_1203b8;
        }
    }
    ctx->pc = 0x1202A4u;
label_1202a4:
    // 0x1202a4: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1202a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1202a8:
    // 0x1202a8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1202a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1202ac: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x1202acu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1202b0: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x1202b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1202b4: 0x9024f13b  lbu         $a0, -0xEC5($at)
    ctx->pc = 0x1202b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963515)));
    // 0x1202b8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1202b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1202bc: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x1202bcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x1202c0: 0x9023f29b  lbu         $v1, -0xD65($at)
    ctx->pc = 0x1202c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963867)));
    // 0x1202c4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1202C4u;
    {
        const bool branch_taken_0x1202c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1202c4) {
            ctx->pc = 0x1202D4u;
            goto label_1202d4;
        }
    }
    ctx->pc = 0x1202CCu;
    // 0x1202cc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1202CCu;
    {
        const bool branch_taken_0x1202cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1202D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1202CCu;
        // 0x1202d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1202cc) {
            ctx->pc = 0x1203B8u;
            goto label_1203b8;
        }
    }
    ctx->pc = 0x1202D4u;
label_1202d4:
    // 0x1202d4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1202d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1202d8: 0x28a30064  slti        $v1, $a1, 0x64
    ctx->pc = 0x1202d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1202dc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1202DCu;
    {
        const bool branch_taken_0x1202dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1202E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1202DCu;
        // 0x1202e0: 0x452021  addu        $a0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1202dc) {
            ctx->pc = 0x1202A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1202a8;
        }
    }
    ctx->pc = 0x1202E4u;
    // 0x1202e4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1202e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1202e8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1202e8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1202ec: 0x8c24ea94  lw          $a0, -0x156C($at)
    ctx->pc = 0x1202ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294961812)));
    // 0x1202f0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1202f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1202f4: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1202f4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1202f8: 0x8c23ebf4  lw          $v1, -0x140C($at)
    ctx->pc = 0x1202f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294962164)));
    // 0x1202fc: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1202FCu;
    {
        const bool branch_taken_0x1202fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x120300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1202FCu;
        // 0x120300: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1202fc) {
            ctx->pc = 0x120314u;
            goto label_120314;
        }
    }
    ctx->pc = 0x120304u;
    // 0x120304: 0xc07dee8  jal         func_1F7BA0
    ctx->pc = 0x120304u;
    SET_GPR_U32(ctx, 31, 0x12030Cu);
    ctx->pc = 0x120308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120304u;
    // 0x120308: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7BA0u, 0x120304u, 0x12030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12030Cu;
label_12030c:
    // 0x12030c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x12030Cu;
    {
        const bool branch_taken_0x12030c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12030Cu;
        // 0x120310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12030c) {
            ctx->pc = 0x1203B8u;
            goto label_1203b8;
        }
    }
    ctx->pc = 0x120314u;
label_120314:
    // 0x120314: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x120314u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120318: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x120318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12031c:
    // 0x12031c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12031cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120320: 0x2082821  addu        $a1, $s0, $t0
    ctx->pc = 0x120320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x120324: 0x483021  addu        $a2, $v0, $t0
    ctx->pc = 0x120324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_120328:
    // 0x120328: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x120328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x12032c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x12032cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120330: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x120330u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x120334: 0x9023ef18  lbu         $v1, -0x10E8($at)
    ctx->pc = 0x120334u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294962968)));
    // 0x120338: 0x14640016  bne         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x120338u;
    {
        const bool branch_taken_0x120338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x12033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120338u;
        // 0x12033c: 0xa71821  addu        $v1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120338) {
            ctx->pc = 0x120394u;
            goto label_120394;
        }
    }
    ctx->pc = 0x120340u;
    // 0x120340: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x120340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x120344: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x120344u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x120348: 0x9023f078  lbu         $v1, -0xF88($at)
    ctx->pc = 0x120348u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963320)));
    // 0x12034c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x12034Cu;
    {
        const bool branch_taken_0x12034c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12034c) {
            ctx->pc = 0x120394u;
            goto label_120394;
        }
    }
    ctx->pc = 0x120354u;
    // 0x120354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x120354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x120358: 0x11220008  beq         $t1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x120358u;
    {
        const bool branch_taken_0x120358 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x12035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120358u;
        // 0x12035c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120358) {
            ctx->pc = 0x12037Cu;
            goto label_12037c;
        }
    }
    ctx->pc = 0x120360u;
    // 0x120360: 0x11240005  beq         $t1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x120360u;
    {
        const bool branch_taken_0x120360 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x120360) {
            ctx->pc = 0x120378u;
            goto label_120378;
        }
    }
    ctx->pc = 0x120368u;
    // 0x120368: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x120368u;
    {
        const bool branch_taken_0x120368 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x120368) {
            ctx->pc = 0x120378u;
            goto label_120378;
        }
    }
    ctx->pc = 0x120370u;
    // 0x120370: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x120370u;
    {
        const bool branch_taken_0x120370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120370) {
            ctx->pc = 0x120384u;
            goto label_120384;
        }
    }
    ctx->pc = 0x120378u;
label_120378:
    // 0x120378: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x120378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12037c:
    // 0x12037c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12037Cu;
    {
        const bool branch_taken_0x12037c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12037Cu;
        // 0x120380: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12037c) {
            ctx->pc = 0x1203BCu;
            goto label_1203bc;
        }
    }
    ctx->pc = 0x120384u;
label_120384:
    // 0x120384: 0xc07dee8  jal         func_1F7BA0
    ctx->pc = 0x120384u;
    SET_GPR_U32(ctx, 31, 0x12038Cu);
    ctx->pc = 0x1F7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7BA0u, 0x120384u, 0x12038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12038Cu;
label_12038c:
    // 0x12038c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12038Cu;
    {
        const bool branch_taken_0x12038c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12038Cu;
        // 0x120390: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12038c) {
            ctx->pc = 0x1203B8u;
            goto label_1203b8;
        }
    }
    ctx->pc = 0x120394u;
label_120394:
    // 0x120394: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x120394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x120398: 0x28e30020  slti        $v1, $a3, 0x20
    ctx->pc = 0x120398u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x12039c: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x12039Cu;
    {
        const bool branch_taken_0x12039c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12039c) {
            ctx->pc = 0x120328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120328;
        }
    }
    ctx->pc = 0x1203A4u;
    // 0x1203a4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1203a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1203a8: 0x29230011  slti        $v1, $t1, 0x11
    ctx->pc = 0x1203a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1203ac: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1203ACu;
    {
        const bool branch_taken_0x1203ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1203B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1203ACu;
        // 0x1203b0: 0x25080020  addiu       $t0, $t0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1203ac) {
            ctx->pc = 0x12031Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12031c;
        }
    }
    ctx->pc = 0x1203B4u;
    // 0x1203b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1203b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1203b8:
    // 0x1203b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1203b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1203bc:
    // 0x1203bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1203bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1203c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1203C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1203C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1203C0u;
        // 0x1203c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1203C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1203C8u;
    // 0x1203c8: 0x0  nop
    ctx->pc = 0x1203c8u;
    // NOP
    // 0x1203cc: 0x0  nop
    ctx->pc = 0x1203ccu;
    // NOP
    ctx->pc = 0x1203d0u;
}
