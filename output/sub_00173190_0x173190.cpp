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

// Function: sub_00173190
// Address: 0x173190 - 0x173510
void sub_00173190_0x173190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173190_0x173190");
#endif

    switch (ctx->pc) {
        case 0x1731b8u: goto label_1731b8;
        case 0x1731c0u: goto label_1731c0;
        case 0x1731d4u: goto label_1731d4;
        case 0x1731dcu: goto label_1731dc;
        case 0x1731f0u: goto label_1731f0;
        case 0x17321cu: goto label_17321c;
        case 0x1732a4u: goto label_1732a4;
        case 0x1732c4u: goto label_1732c4;
        case 0x173308u: goto label_173308;
        case 0x173344u: goto label_173344;
        case 0x17334cu: goto label_17334c;
        case 0x1733c4u: goto label_1733c4;
        case 0x1733d8u: goto label_1733d8;
        case 0x173404u: goto label_173404;
        case 0x173428u: goto label_173428;
        case 0x173438u: goto label_173438;
        case 0x1734ecu: goto label_1734ec;
        default: break;
    }

    ctx->pc = 0x173190u;

    // 0x173190: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x173190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x173194: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x173194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x173198: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x173198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x17319c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17319cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1731a0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1731a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1731a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1731a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1731a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1731a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1731ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1731acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1731b0: 0xc049240  jal         func_124900
    ctx->pc = 0x1731B0u;
    SET_GPR_U32(ctx, 31, 0x1731B8u);
    ctx->pc = 0x1731B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1731B0u;
    // 0x1731b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1731B0u, 0x1731B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731B8u;
label_1731b8:
    // 0x1731b8: 0xc049244  jal         func_124910
    ctx->pc = 0x1731B8u;
    SET_GPR_U32(ctx, 31, 0x1731C0u);
    ctx->pc = 0x1731BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1731B8u;
    // 0x1731bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124910u, 0x1731B8u, 0x1731C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731C0u;
label_1731c0:
    // 0x1731c0: 0x9282035c  lbu         $v0, 0x35C($s4)
    ctx->pc = 0x1731c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 860)));
    // 0x1731c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1731C4u;
    {
        const bool branch_taken_0x1731c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1731C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731C4u;
        // 0x1731c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1731c4) {
            ctx->pc = 0x1731DCu;
            goto label_1731dc;
        }
    }
    ctx->pc = 0x1731CCu;
    // 0x1731cc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1731CCu;
    SET_GPR_U32(ctx, 31, 0x1731D4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1731CCu, 0x1731D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1731D4u;
label_1731d4:
    // 0x1731d4: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x1731D4u;
    {
        const bool branch_taken_0x1731d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1731D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731D4u;
        // 0x1731d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1731d4) {
            ctx->pc = 0x1734F0u;
            goto label_1734f0;
        }
    }
    ctx->pc = 0x1731DCu;
label_1731dc:
    // 0x1731dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1731dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1731e0: 0xa682035a  sh          $v0, 0x35A($s4)
    ctx->pc = 0x1731e0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 858), (uint16_t)GPR_U32(ctx, 2));
    // 0x1731e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1731e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1731e8: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x1731E8u;
    {
        const bool branch_taken_0x1731e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1731ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1731E8u;
        // 0x1731ec: 0xa6820358  sh          $v0, 0x358($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 856), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1731e8) {
            ctx->pc = 0x1734D0u;
            goto label_1734d0;
        }
    }
    ctx->pc = 0x1731F0u;
label_1731f0:
    // 0x1731f0: 0x8e840300  lw          $a0, 0x300($s4)
    ctx->pc = 0x1731f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 768)));
    // 0x1731f4: 0x3c02bb08  lui         $v0, 0xBB08
    ctx->pc = 0x1731f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47880 << 16));
    // 0x1731f8: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1731f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1731fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1731fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x173200: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x173200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x173204: 0x929821  addu        $s3, $a0, $s2
    ctx->pc = 0x173204u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x173208: 0xa6630116  sh          $v1, 0x116($s3)
    ctx->pc = 0x173208u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 278), (uint16_t)GPR_U32(ctx, 3));
    // 0x17320c: 0x8e820300  lw          $v0, 0x300($s4)
    ctx->pc = 0x17320cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 768)));
    // 0x173210: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x173210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x173214: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x173214u;
    SET_GPR_U32(ctx, 31, 0x17321Cu);
    ctx->pc = 0x173218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173214u;
    // 0x173218: 0x244400e0  addiu       $a0, $v0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x173214u, 0x17321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17321Cu;
label_17321c:
    // 0x17321c: 0x8e830300  lw          $v1, 0x300($s4)
    ctx->pc = 0x17321cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 768)));
    // 0x173220: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x173220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x173224: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x173224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x173228: 0x94630084  lhu         $v1, 0x84($v1)
    ctx->pc = 0x173228u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x17322c: 0x106200a3  beq         $v1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x17322Cu;
    {
        const bool branch_taken_0x17322c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x173230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17322Cu;
        // 0x173230: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17322c) {
            ctx->pc = 0x1734BCu;
            goto label_1734bc;
        }
    }
    ctx->pc = 0x173234u;
    // 0x173234: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x173234u;
    {
        const bool branch_taken_0x173234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x173234) {
            ctx->pc = 0x1733D8u;
            goto label_1733d8;
        }
    }
    ctx->pc = 0x17323Cu;
    // 0x17323c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17323Cu;
    {
        const bool branch_taken_0x17323c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x173240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17323Cu;
        // 0x173240: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17323c) {
            ctx->pc = 0x173264u;
            goto label_173264;
        }
    }
    ctx->pc = 0x173244u;
    // 0x173244: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x173244u;
    {
        const bool branch_taken_0x173244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x173244) {
            ctx->pc = 0x173254u;
            goto label_173254;
        }
    }
    ctx->pc = 0x17324Cu;
    // 0x17324c: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x17324Cu;
    {
        const bool branch_taken_0x17324c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17324c) {
            ctx->pc = 0x1734C4u;
            goto label_1734c4;
        }
    }
    ctx->pc = 0x173254u;
label_173254:
    // 0x173254: 0x0  nop
    ctx->pc = 0x173254u;
    // NOP
    // 0x173258: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x173258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17325c: 0xae62008c  sw          $v0, 0x8C($s3)
    ctx->pc = 0x17325cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 140), GPR_U32(ctx, 2));
    // 0x173260: 0xa6600084  sh          $zero, 0x84($s3)
    ctx->pc = 0x173260u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 132), (uint16_t)GPR_U32(ctx, 0));
label_173264:
    // 0x173264: 0x0  nop
    ctx->pc = 0x173264u;
    // NOP
    // 0x173268: 0x8663011e  lh          $v1, 0x11E($s3)
    ctx->pc = 0x173268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 286)));
    // 0x17326c: 0x86620120  lh          $v0, 0x120($s3)
    ctx->pc = 0x17326cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 288)));
    // 0x173270: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x173270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x173274: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x173274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x173278: 0xa662011e  sh          $v0, 0x11E($s3)
    ctx->pc = 0x173278u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 286), (uint16_t)GPR_U32(ctx, 2));
    // 0x17327c: 0x9262011c  lbu         $v0, 0x11C($s3)
    ctx->pc = 0x17327cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 284)));
    // 0x173280: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x173280u;
    {
        const bool branch_taken_0x173280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173280) {
            ctx->pc = 0x1734C4u;
            goto label_1734c4;
        }
    }
    ctx->pc = 0x173288u;
    // 0x173288: 0x8e660080  lw          $a2, 0x80($s3)
    ctx->pc = 0x173288u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x17328c: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x17328cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x173290: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x173290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x173294: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x173294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x173298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x173298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17329c: 0xc04da90  jal         func_136A40
    ctx->pc = 0x17329Cu;
    SET_GPR_U32(ctx, 31, 0x1732A4u);
    ctx->pc = 0x1732A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17329Cu;
    // 0x1732a0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A40u, 0x17329Cu, 0x1732A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1732A4u;
label_1732a4:
    // 0x1732a4: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1732A4u;
    {
        const bool branch_taken_0x1732a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1732a4) {
            ctx->pc = 0x1734C4u;
            goto label_1734c4;
        }
    }
    ctx->pc = 0x1732ACu;
    // 0x1732ac: 0x9283032d  lbu         $v1, 0x32D($s4)
    ctx->pc = 0x1732acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 813)));
    // 0x1732b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1732b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1732b4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1732B4u;
    {
        const bool branch_taken_0x1732b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1732B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1732B4u;
        // 0x1732b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1732b4) {
            ctx->pc = 0x1732D4u;
            goto label_1732d4;
        }
    }
    ctx->pc = 0x1732BCu;
    // 0x1732bc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1732BCu;
    SET_GPR_U32(ctx, 31, 0x1732C4u);
    ctx->pc = 0x1732C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1732BCu;
    // 0x1732c0: 0x8fa4006c  lw          $a0, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1732BCu, 0x1732C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1732C4u;
label_1732c4:
    // 0x1732c4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1732c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1732c8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1732C8u;
    {
        const bool branch_taken_0x1732c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1732c8) {
            ctx->pc = 0x1732D4u;
            goto label_1732d4;
        }
    }
    ctx->pc = 0x1732D0u;
    // 0x1732d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1732d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1732d4:
    // 0x1732d4: 0x0  nop
    ctx->pc = 0x1732d4u;
    // NOP
    // 0x1732d8: 0x1220007a  beqz        $s1, . + 4 + (0x7A << 2)
    ctx->pc = 0x1732D8u;
    {
        const bool branch_taken_0x1732d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1732DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1732D8u;
        // 0x1732dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1732d8) {
            ctx->pc = 0x1734C4u;
            goto label_1734c4;
        }
    }
    ctx->pc = 0x1732E0u;
    // 0x1732e0: 0xa6620084  sh          $v0, 0x84($s3)
    ctx->pc = 0x1732e0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 132), (uint16_t)GPR_U32(ctx, 2));
    // 0x1732e4: 0x87a2006c  lh          $v0, 0x6C($sp)
    ctx->pc = 0x1732e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1732e8: 0xa6620116  sh          $v0, 0x116($s3)
    ctx->pc = 0x1732e8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 278), (uint16_t)GPR_U32(ctx, 2));
    // 0x1732ec: 0x86620116  lh          $v0, 0x116($s3)
    ctx->pc = 0x1732ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 278)));
    // 0x1732f0: 0xa6820358  sh          $v0, 0x358($s4)
    ctx->pc = 0x1732f0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 856), (uint16_t)GPR_U32(ctx, 2));
    // 0x1732f4: 0xa690035a  sh          $s0, 0x35A($s4)
    ctx->pc = 0x1732f4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 858), (uint16_t)GPR_U32(ctx, 16));
    // 0x1732f8: 0x87a2006c  lh          $v0, 0x6C($sp)
    ctx->pc = 0x1732f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1732fc: 0xa6620118  sh          $v0, 0x118($s3)
    ctx->pc = 0x1732fcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 280), (uint16_t)GPR_U32(ctx, 2));
    // 0x173300: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x173300u;
    SET_GPR_U32(ctx, 31, 0x173308u);
    ctx->pc = 0x173304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173300u;
    // 0x173304: 0x86640118  lh          $a0, 0x118($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x173300u, 0x173308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173308u;
label_173308:
    // 0x173308: 0x3c03c128  lui         $v1, 0xC128
    ctx->pc = 0x173308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49448 << 16));
    // 0x17330c: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x17330cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x173310: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x173310u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x173314: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x173314u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x173318: 0x78450020  lq          $a1, 0x20($v0)
    ctx->pc = 0x173318u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x17331c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17331cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x173320: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x173320u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x173324: 0x266400a0  addiu       $a0, $s3, 0xA0
    ctx->pc = 0x173324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 160));
    // 0x173328: 0x7e670000  sq          $a3, 0x0($s3)
    ctx->pc = 0x173328u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 7));
    // 0x17332c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x17332cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x173330: 0x7e660010  sq          $a2, 0x10($s3)
    ctx->pc = 0x173330u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 6));
    // 0x173334: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x173334u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x173338: 0x7e650020  sq          $a1, 0x20($s3)
    ctx->pc = 0x173338u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 32), GPR_VEC(ctx, 5));
    // 0x17333c: 0xc046384  jal         func_118E10
    ctx->pc = 0x17333Cu;
    SET_GPR_U32(ctx, 31, 0x173344u);
    ctx->pc = 0x173340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17333Cu;
    // 0x173340: 0x7e630030  sq          $v1, 0x30($s3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17333Cu, 0x173344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173344u;
label_173344:
    // 0x173344: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x173344u;
    SET_GPR_U32(ctx, 31, 0x17334Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x173344u, 0x17334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17334Cu;
label_17334c:
    // 0x17334c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x17334cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x173350: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x173350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x173354: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x173354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x173358: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x173358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17335c: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x17335cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x173360: 0x266400b0  addiu       $a0, $s3, 0xB0
    ctx->pc = 0x173360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x173364: 0x460019  multu       $v0, $a2
    ctx->pc = 0x173364u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x173368: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x173368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x17336c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x17336cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x173370: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x173370u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x173374: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x173374u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x173378: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x173378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x17337c: 0x1810  mfhi        $v1
    ctx->pc = 0x17337cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x173380: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x173380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x173384: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x173384u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x173388: 0xc31023  subu        $v0, $a2, $v1
    ctx->pc = 0x173388u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17338c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x17338cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x173390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x173390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x173394: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x173394u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x173398: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x173398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17339c: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x17339cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1733a0: 0x0  nop
    ctx->pc = 0x1733a0u;
    // NOP
    // 0x1733a4: 0x0  nop
    ctx->pc = 0x1733a4u;
    // NOP
    // 0x1733a8: 0x1010  mfhi        $v0
    ctx->pc = 0x1733a8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1733ac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1733acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1733b0: 0x0  nop
    ctx->pc = 0x1733b0u;
    // NOP
    // 0x1733b4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1733b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1733b8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1733b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1733bc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1733BCu;
    SET_GPR_U32(ctx, 31, 0x1733C4u);
    ctx->pc = 0x1733C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1733BCu;
    // 0x1733c0: 0x46010341  sub.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1733BCu, 0x1733C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1733C4u;
label_1733c4:
    // 0x1733c4: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x1733c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x1733c8: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1733c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1733cc: 0xae62008c  sw          $v0, 0x8C($s3)
    ctx->pc = 0x1733ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 140), GPR_U32(ctx, 2));
    // 0x1733d0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1733D0u;
    {
        const bool branch_taken_0x1733d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1733D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1733D0u;
        // 0x1733d4: 0xae600088  sw          $zero, 0x88($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1733d0) {
            ctx->pc = 0x1734C4u;
            goto label_1734c4;
        }
    }
    ctx->pc = 0x1733D8u;
label_1733d8:
    // 0x1733d8: 0x24020111  addiu       $v0, $zero, 0x111
    ctx->pc = 0x1733d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x1733dc: 0xa6620120  sh          $v0, 0x120($s3)
    ctx->pc = 0x1733dcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 288), (uint16_t)GPR_U32(ctx, 2));
    // 0x1733e0: 0x266400a0  addiu       $a0, $s3, 0xA0
    ctx->pc = 0x1733e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 160));
    // 0x1733e4: 0x8663011e  lh          $v1, 0x11E($s3)
    ctx->pc = 0x1733e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 286)));
    // 0x1733e8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1733e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1733ec: 0x86620120  lh          $v0, 0x120($s3)
    ctx->pc = 0x1733ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 288)));
    // 0x1733f0: 0x266600b0  addiu       $a2, $s3, 0xB0
    ctx->pc = 0x1733f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x1733f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1733f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1733f8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1733f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1733fc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1733FCu;
    SET_GPR_U32(ctx, 31, 0x173404u);
    ctx->pc = 0x173400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1733FCu;
    // 0x173400: 0xa662011e  sh          $v0, 0x11E($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 286), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1733FCu, 0x173404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173404u;
label_173404:
    // 0x173404: 0xc66100b4  lwc1        $f1, 0xB4($s3)
    ctx->pc = 0x173404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x173408: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x173408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x17340c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17340cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x173410: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x173410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x173414: 0x0  nop
    ctx->pc = 0x173414u;
    // NOP
    // 0x173418: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x173418u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17341c: 0xe66000b4  swc1        $f0, 0xB4($s3)
    ctx->pc = 0x17341cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 180), bits); }
    // 0x173420: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x173420u;
    SET_GPR_U32(ctx, 31, 0x173428u);
    ctx->pc = 0x173424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173420u;
    // 0x173424: 0x86640118  lh          $a0, 0x118($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x173420u, 0x173428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173428u;
label_173428:
    // 0x173428: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x173428u;
    {
        const bool branch_taken_0x173428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173428) {
            ctx->pc = 0x173458u;
            goto label_173458;
        }
    }
    ctx->pc = 0x173430u;
    // 0x173430: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x173430u;
    SET_GPR_U32(ctx, 31, 0x173438u);
    ctx->pc = 0x173434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173430u;
    // 0x173434: 0x86640118  lh          $a0, 0x118($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x173430u, 0x173438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173438u;
label_173438:
    // 0x173438: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x173438u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17343c: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x17343cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x173440: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x173440u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x173444: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x173444u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x173448: 0x7e650000  sq          $a1, 0x0($s3)
    ctx->pc = 0x173448u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 5));
    // 0x17344c: 0x7e640010  sq          $a0, 0x10($s3)
    ctx->pc = 0x17344cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), GPR_VEC(ctx, 4));
    // 0x173450: 0x7e630020  sq          $v1, 0x20($s3)
    ctx->pc = 0x173450u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 32), GPR_VEC(ctx, 3));
    // 0x173454: 0x7e620030  sq          $v0, 0x30($s3)
    ctx->pc = 0x173454u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), GPR_VEC(ctx, 2));
label_173458:
    // 0x173458: 0x8e620088  lw          $v0, 0x88($s3)
    ctx->pc = 0x173458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 136)));
    // 0x17345c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x173460: 0xae620088  sw          $v0, 0x88($s3)
    ctx->pc = 0x173460u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 136), GPR_U32(ctx, 2));
    // 0x173464: 0x8e620088  lw          $v0, 0x88($s3)
    ctx->pc = 0x173464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 136)));
    // 0x173468: 0x284100b5  slti        $at, $v0, 0xB5
    ctx->pc = 0x173468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x17346c: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x17346Cu;
    {
        const bool branch_taken_0x17346c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17346c) {
            ctx->pc = 0x1734C4u;
            goto label_1734c4;
        }
    }
    ctx->pc = 0x173474u;
    // 0x173474: 0xc660010c  lwc1        $f0, 0x10C($s3)
    ctx->pc = 0x173474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173478: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x173478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x17347c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17347cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x173480: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x173480u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x173484: 0x0  nop
    ctx->pc = 0x173484u;
    // NOP
    // 0x173488: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x173488u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17348c: 0x0  nop
    ctx->pc = 0x17348cu;
    // NOP
    // 0x173490: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x173490u;
    {
        const bool branch_taken_0x173490 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x173490) {
            ctx->pc = 0x1734A4u;
            goto label_1734a4;
        }
    }
    ctx->pc = 0x173498u;
    // 0x173498: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x173498u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x17349c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17349Cu;
    {
        const bool branch_taken_0x17349c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1734A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17349Cu;
        // 0x1734a0: 0xe660010c  swc1        $f0, 0x10C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 268), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17349c) {
            ctx->pc = 0x1734C4u;
            goto label_1734c4;
        }
    }
    ctx->pc = 0x1734A4u;
label_1734a4:
    // 0x1734a4: 0x0  nop
    ctx->pc = 0x1734a4u;
    // NOP
    // 0x1734a8: 0xae60010c  sw          $zero, 0x10C($s3)
    ctx->pc = 0x1734a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 268), GPR_U32(ctx, 0));
    // 0x1734ac: 0xa260011a  sb          $zero, 0x11A($s3)
    ctx->pc = 0x1734acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 282), (uint8_t)GPR_U32(ctx, 0));
    // 0x1734b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1734b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1734b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1734B4u;
    {
        const bool branch_taken_0x1734b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1734B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734B4u;
        // 0x1734b8: 0xa6620084  sh          $v0, 0x84($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 132), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1734b4) {
            ctx->pc = 0x1734C4u;
            goto label_1734c4;
        }
    }
    ctx->pc = 0x1734BCu;
label_1734bc:
    // 0x1734bc: 0x0  nop
    ctx->pc = 0x1734bcu;
    // NOP
    // 0x1734c0: 0xae60010c  sw          $zero, 0x10C($s3)
    ctx->pc = 0x1734c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 268), GPR_U32(ctx, 0));
label_1734c4:
    // 0x1734c4: 0x0  nop
    ctx->pc = 0x1734c4u;
    // NOP
    // 0x1734c8: 0x26520130  addiu       $s2, $s2, 0x130
    ctx->pc = 0x1734c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 304));
    // 0x1734cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1734ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1734d0:
    // 0x1734d0: 0x8e820308  lw          $v0, 0x308($s4)
    ctx->pc = 0x1734d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 776)));
    // 0x1734d4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1734d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1734d8: 0x1440ff45  bnez        $v0, . + 4 + (-0xBB << 2)
    ctx->pc = 0x1734D8u;
    {
        const bool branch_taken_0x1734d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1734DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1734D8u;
        // 0x1734dc: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1734d8) {
            ctx->pc = 0x1731F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1731f0;
        }
    }
    ctx->pc = 0x1734E0u;
    // 0x1734e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1734e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1734e4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1734E4u;
    SET_GPR_U32(ctx, 31, 0x1734ECu);
    ctx->pc = 0x1734E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1734E4u;
    // 0x1734e8: 0x24843510  addiu       $a0, $a0, 0x3510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1734E4u, 0x1734ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1734ECu;
label_1734ec:
    // 0x1734ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1734ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1734f0:
    // 0x1734f0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1734f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1734f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1734f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1734f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1734f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1734fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1734fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173500: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x173500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x173504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173508: 0x3e00008  jr          $ra
    ctx->pc = 0x173508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173508u;
        // 0x17350c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173510u;
}
