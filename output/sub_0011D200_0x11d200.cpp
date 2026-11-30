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

// Function: sub_0011D200
// Address: 0x11d200 - 0x11d710
void sub_0011D200_0x11d200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D200_0x11d200");
#endif

    switch (ctx->pc) {
        case 0x11d23cu: goto label_11d23c;
        case 0x11d244u: goto label_11d244;
        case 0x11d24cu: goto label_11d24c;
        case 0x11d258u: goto label_11d258;
        case 0x11d274u: goto label_11d274;
        case 0x11d290u: goto label_11d290;
        case 0x11d298u: goto label_11d298;
        case 0x11d2a4u: goto label_11d2a4;
        case 0x11d2b0u: goto label_11d2b0;
        case 0x11d2c8u: goto label_11d2c8;
        case 0x11d2f8u: goto label_11d2f8;
        case 0x11d38cu: goto label_11d38c;
        case 0x11d3b0u: goto label_11d3b0;
        case 0x11d3b8u: goto label_11d3b8;
        case 0x11d3c4u: goto label_11d3c4;
        case 0x11d3e8u: goto label_11d3e8;
        case 0x11d3f0u: goto label_11d3f0;
        case 0x11d3fcu: goto label_11d3fc;
        case 0x11d40cu: goto label_11d40c;
        case 0x11d414u: goto label_11d414;
        case 0x11d438u: goto label_11d438;
        case 0x11d440u: goto label_11d440;
        case 0x11d464u: goto label_11d464;
        case 0x11d488u: goto label_11d488;
        case 0x11d49cu: goto label_11d49c;
        case 0x11d4c0u: goto label_11d4c0;
        case 0x11d4c8u: goto label_11d4c8;
        case 0x11d4fcu: goto label_11d4fc;
        case 0x11d504u: goto label_11d504;
        case 0x11d520u: goto label_11d520;
        case 0x11d548u: goto label_11d548;
        case 0x11d550u: goto label_11d550;
        case 0x11d564u: goto label_11d564;
        case 0x11d580u: goto label_11d580;
        case 0x11d654u: goto label_11d654;
        case 0x11d65cu: goto label_11d65c;
        case 0x11d674u: goto label_11d674;
        case 0x11d67cu: goto label_11d67c;
        case 0x11d6a0u: goto label_11d6a0;
        case 0x11d6b4u: goto label_11d6b4;
        case 0x11d6c0u: goto label_11d6c0;
        case 0x11d6d8u: goto label_11d6d8;
        default: break;
    }

    ctx->pc = 0x11d200u;

    // 0x11d200: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x11d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x11d204: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x11d204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x11d208: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x11d208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x11d20c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x11d20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x11d210: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x11d210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x11d214: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11d214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11d218: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11d218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11d21c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11d21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11d220: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11d220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11d224: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11d224u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11d228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11d22c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11d22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11d230: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x11d230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x11d234: 0xc058be0  jal         func_162F80
    ctx->pc = 0x11D234u;
    SET_GPR_U32(ctx, 31, 0x11D23Cu);
    ctx->pc = 0x11D238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D234u;
    // 0x11d238: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162F80u, 0x11D234u, 0x11D23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D23Cu;
label_11d23c:
    // 0x11d23c: 0xc046658  jal         func_119960
    ctx->pc = 0x11D23Cu;
    SET_GPR_U32(ctx, 31, 0x11D244u);
    ctx->pc = 0x11D240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D23Cu;
    // 0x11d240: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D23Cu, 0x11D244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D244u;
label_11d244:
    // 0x11d244: 0xc04665c  jal         func_119970
    ctx->pc = 0x11D244u;
    SET_GPR_U32(ctx, 31, 0x11D24Cu);
    ctx->pc = 0x11D248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D244u;
    // 0x11d248: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11D244u, 0x11D24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D24Cu;
label_11d24c:
    // 0x11d24c: 0xa7a200a0  sh          $v0, 0xA0($sp)
    ctx->pc = 0x11d24cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 2));
    // 0x11d250: 0x97b200a0  lhu         $s2, 0xA0($sp)
    ctx->pc = 0x11d250u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11d254: 0x0  nop
    ctx->pc = 0x11d254u;
    // NOP
label_11d258:
    // 0x11d258: 0x121042  srl         $v0, $s2, 1
    ctx->pc = 0x11d258u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x11d25c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x11d25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d260: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x11d260u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11d264: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x11d264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11d268: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11d268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d26c: 0xc0473b4  jal         func_11CED0
    ctx->pc = 0x11D26Cu;
    SET_GPR_U32(ctx, 31, 0x11D274u);
    ctx->pc = 0x11D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D26Cu;
    // 0x11d270: 0x108040  sll         $s0, $s0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CED0u, 0x11D26Cu, 0x11D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D274u;
label_11d274:
    // 0x11d274: 0x34018000  ori         $at, $zero, 0x8000
    ctx->pc = 0x11d274u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11d278: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x11d278u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x11d27c: 0x1020fff6  beqz        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x11D27Cu;
    {
        const bool branch_taken_0x11d27c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D27Cu;
        // 0x11d280: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d27c) {
            ctx->pc = 0x11D258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d258;
        }
    }
    ctx->pc = 0x11D284u;
    // 0x11d284: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x11d284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11d288: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x11D288u;
    {
        const bool branch_taken_0x11d288 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D288u;
        // 0x11d28c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d288) {
            ctx->pc = 0x11D3E0u;
            goto label_11d3e0;
        }
    }
    ctx->pc = 0x11D290u;
label_11d290:
    // 0x11d290: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11D290u;
    SET_GPR_U32(ctx, 31, 0x11D298u);
    ctx->pc = 0x11D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D290u;
    // 0x11d294: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11D290u, 0x11D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D298u;
label_11d298:
    // 0x11d298: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11d298u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d29c: 0xc0475d0  jal         func_11D740
    ctx->pc = 0x11D29Cu;
    SET_GPR_U32(ctx, 31, 0x11D2A4u);
    ctx->pc = 0x11D2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D29Cu;
    // 0x11d2a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D740u, 0x11D29Cu, 0x11D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2A4u;
label_11d2a4:
    // 0x11d2a4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11d2a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d2a8: 0xc047698  jal         func_11DA60
    ctx->pc = 0x11D2A8u;
    SET_GPR_U32(ctx, 31, 0x11D2B0u);
    ctx->pc = 0x11D2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2A8u;
    // 0x11d2ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x11D2A8u, 0x11D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2B0u;
label_11d2b0:
    // 0x11d2b0: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x11d2b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x11d2b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11d2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d2b8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x11d2b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d2bc: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x11d2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x11d2c0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11D2C0u;
    SET_GPR_U32(ctx, 31, 0x11D2C8u);
    ctx->pc = 0x11D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2C0u;
    // 0x11d2c4: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11D2C0u, 0x11D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2C8u;
label_11d2c8:
    // 0x11d2c8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x11d2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x11d2cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11d2ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d2d0: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x11d2d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11d2d4: 0x34038005  ori         $v1, $zero, 0x8005
    ctx->pc = 0x11d2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32773);
    // 0x11d2d8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11d2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11d2dc: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x11d2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x11d2e0: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x11d2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11d2e4: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x11d2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x11d2e8: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x11d2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x11d2ec: 0xfc400010  sd          $zero, 0x10($v0)
    ctx->pc = 0x11d2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 0));
    // 0x11d2f0: 0xc046658  jal         func_119960
    ctx->pc = 0x11D2F0u;
    SET_GPR_U32(ctx, 31, 0x11D2F8u);
    ctx->pc = 0x11D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2F0u;
    // 0x11d2f4: 0xfc430018  sd          $v1, 0x18($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D2F0u, 0x11D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2F8u;
label_11d2f8:
    // 0x11d2f8: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11d2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11d2fc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D2FCu;
    {
        const bool branch_taken_0x11d2fc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2FCu;
        // 0x11d300: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d2fc) {
            ctx->pc = 0x11D30Cu;
            goto label_11d30c;
        }
    }
    ctx->pc = 0x11D304u;
    // 0x11d304: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11d304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11d308: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11d308u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11d30c:
    // 0x11d30c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11d30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d310: 0x24070051  addiu       $a3, $zero, 0x51
    ctx->pc = 0x11d310u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x11d314: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x11d314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x11d318: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11d318u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11d31c: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x11d31cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d320: 0x32c38  dsll        $a1, $v1, 16
    ctx->pc = 0x11d320u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << 16);
    // 0x11d324: 0x34423000  ori         $v0, $v0, 0x3000
    ctx->pc = 0x11d324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x11d328: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x11d328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11d32c: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x11d32cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x11d330: 0x26750060  addiu       $s5, $s3, 0x60
    ctx->pc = 0x11d330u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x11d334: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x11d334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x11d338: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x11d338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x11d33c: 0xfe640020  sd          $a0, 0x20($s3)
    ctx->pc = 0x11d33cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 4));
    // 0x11d340: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x11d340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x11d344: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x11d344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x11d348: 0xfe630028  sd          $v1, 0x28($s3)
    ctx->pc = 0x11d348u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 40), GPR_U64(ctx, 3));
    // 0x11d34c: 0x32e3ffff  andi        $v1, $s7, 0xFFFF
    ctx->pc = 0x11d34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x11d350: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11d350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11d354: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d358: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11d358u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11d35c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x11d35cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11d360: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x11d360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x11d364: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11d364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d368: 0xfe640030  sd          $a0, 0x30($s3)
    ctx->pc = 0x11d368u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 48), GPR_U64(ctx, 4));
    // 0x11d36c: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x11d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x11d370: 0xfe670038  sd          $a3, 0x38($s3)
    ctx->pc = 0x11d370u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 7));
    // 0x11d374: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11d374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d378: 0xfe660040  sd          $a2, 0x40($s3)
    ctx->pc = 0x11d378u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 6));
    // 0x11d37c: 0xfe650048  sd          $a1, 0x48($s3)
    ctx->pc = 0x11d37cu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 72), GPR_U64(ctx, 5));
    // 0x11d380: 0xfe630050  sd          $v1, 0x50($s3)
    ctx->pc = 0x11d380u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 80), GPR_U64(ctx, 3));
    // 0x11d384: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x11D384u;
    SET_GPR_U32(ctx, 31, 0x11D38Cu);
    ctx->pc = 0x11D388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D384u;
    // 0x11d388: 0xfe620058  sd          $v0, 0x58($s3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 19), 88), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x11D384u, 0x11D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D38Cu;
label_11d38c:
    // 0x11d38c: 0x97a300bc  lhu         $v1, 0xBC($sp)
    ctx->pc = 0x11d38cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x11d390: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x11d390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d394: 0x90480003  lbu         $t0, 0x3($v0)
    ctx->pc = 0x11d394u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x11d398: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11d398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d39c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11d39cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d3a0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x11d3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d3a4: 0x35030080  ori         $v1, $t0, 0x80
    ctx->pc = 0x11d3a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)128);
    // 0x11d3a8: 0xc046d50  jal         func_11B540
    ctx->pc = 0x11D3A8u;
    SET_GPR_U32(ctx, 31, 0x11D3B0u);
    ctx->pc = 0x11D3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3A8u;
    // 0x11d3ac: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x11D3A8u, 0x11D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3B0u;
label_11d3b0:
    // 0x11d3b0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11D3B0u;
    SET_GPR_U32(ctx, 31, 0x11D3B8u);
    ctx->pc = 0x11D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3B0u;
    // 0x11d3b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11D3B0u, 0x11D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3B8u;
label_11d3b8:
    // 0x11d3b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11d3b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d3bc: 0xc0476a8  jal         func_11DAA0
    ctx->pc = 0x11D3BCu;
    SET_GPR_U32(ctx, 31, 0x11D3C4u);
    ctx->pc = 0x11D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3BCu;
    // 0x11d3c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DAA0u, 0x11D3BCu, 0x11D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3C4u;
label_11d3c4:
    // 0x11d3c4: 0xa4560000  sh          $s6, 0x0($v0)
    ctx->pc = 0x11d3c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x11d3c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11d3c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11d3cc: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x11d3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x11d3d0: 0x161900  sll         $v1, $s6, 4
    ctx->pc = 0x11d3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x11d3d4: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x11d3d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11d3d8: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x11D3D8u;
    {
        const bool branch_taken_0x11d3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D3D8u;
        // 0x11d3dc: 0x283a021  addu        $s4, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d3d8) {
            ctx->pc = 0x11D290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d290;
        }
    }
    ctx->pc = 0x11D3E0u;
label_11d3e0:
    // 0x11d3e0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11D3E0u;
    SET_GPR_U32(ctx, 31, 0x11D3E8u);
    ctx->pc = 0x11D3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3E0u;
    // 0x11d3e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11D3E0u, 0x11D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3E8u;
label_11d3e8:
    // 0x11d3e8: 0xc0475f4  jal         func_11D7D0
    ctx->pc = 0x11D3E8u;
    SET_GPR_U32(ctx, 31, 0x11D3F0u);
    ctx->pc = 0x11D3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3E8u;
    // 0x11d3ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7D0u, 0x11D3E8u, 0x11D3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3F0u;
label_11d3f0:
    // 0x11d3f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11d3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d3f4: 0xc047600  jal         func_11D800
    ctx->pc = 0x11D3F4u;
    SET_GPR_U32(ctx, 31, 0x11D3FCu);
    ctx->pc = 0x11D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3F4u;
    // 0x11d3f8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x11D3F4u, 0x11D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3FCu;
label_11d3fc:
    // 0x11d3fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11d3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d400: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x11d400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x11d404: 0xc04760c  jal         func_11D830
    ctx->pc = 0x11D404u;
    SET_GPR_U32(ctx, 31, 0x11D40Cu);
    ctx->pc = 0x11D408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D404u;
    // 0x11d408: 0x34451003  ori         $a1, $v0, 0x1003 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4099);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x11D404u, 0x11D40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D40Cu;
label_11d40c:
    // 0x11d40c: 0xc046650  jal         func_119940
    ctx->pc = 0x11D40Cu;
    SET_GPR_U32(ctx, 31, 0x11D414u);
    ctx->pc = 0x11D410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D40Cu;
    // 0x11d410: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x11D40Cu, 0x11D414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D414u;
label_11d414:
    // 0x11d414: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x11d414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x11d418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d41c: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x11d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x11d420: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11d420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11d424: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11d424u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11d428: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11d428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11d42c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d430: 0xc047618  jal         func_11D860
    ctx->pc = 0x11D430u;
    SET_GPR_U32(ctx, 31, 0x11D438u);
    ctx->pc = 0x11D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D430u;
    // 0x11d434: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x11D430u, 0x11D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D438u;
label_11d438:
    // 0x11d438: 0xc046658  jal         func_119960
    ctx->pc = 0x11D438u;
    SET_GPR_U32(ctx, 31, 0x11D440u);
    ctx->pc = 0x11D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D438u;
    // 0x11d43c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D438u, 0x11D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D440u;
label_11d440:
    // 0x11d440: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11d440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11d444: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D444u;
    {
        const bool branch_taken_0x11d444 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D444u;
        // 0x11d448: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d444) {
            ctx->pc = 0x11D454u;
            goto label_11d454;
        }
    }
    ctx->pc = 0x11D44Cu;
    // 0x11d44c: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11d450: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11d450u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11d454:
    // 0x11d454: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d458: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d458u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d45c: 0xc04663c  jal         func_1198F0
    ctx->pc = 0x11D45Cu;
    SET_GPR_U32(ctx, 31, 0x11D464u);
    ctx->pc = 0x11D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D45Cu;
    // 0x11d460: 0x28bb8  dsll        $s1, $v0, 14 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << 14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1198F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1198F0u, 0x11D45Cu, 0x11D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D464u;
label_11d464:
    // 0x11d464: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x11d464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x11d468: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11d468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11d46c: 0x2232025  or          $a0, $s1, $v1
    ctx->pc = 0x11d46cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x11d470: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11d470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d474: 0x3402a800  ori         $v0, $zero, 0xA800
    ctx->pc = 0x11d474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43008);
    // 0x11d478: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x11d478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x11d47c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11d47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11d480: 0xc046658  jal         func_119960
    ctx->pc = 0x11D480u;
    SET_GPR_U32(ctx, 31, 0x11D488u);
    ctx->pc = 0x11D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D480u;
    // 0x11d484: 0x829025  or          $s2, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D480u, 0x11D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D488u;
label_11d488:
    // 0x11d488: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d48c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d48cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d490: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x11d490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x11d494: 0xc04665c  jal         func_119970
    ctx->pc = 0x11D494u;
    SET_GPR_U32(ctx, 31, 0x11D49Cu);
    ctx->pc = 0x11D498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D494u;
    // 0x11d498: 0x3451000a  ori         $s1, $v0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11D494u, 0x11D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D49Cu;
label_11d49c:
    // 0x11d49c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d4a4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d4a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d4a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11d4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d4ac: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x11d4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x11d4b0: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x11d4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x11d4b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x11d4b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d4b8: 0xc047624  jal         func_11D890
    ctx->pc = 0x11D4B8u;
    SET_GPR_U32(ctx, 31, 0x11D4C0u);
    ctx->pc = 0x11D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D4B8u;
    // 0x11d4bc: 0x2223825  or          $a3, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D890u, 0x11D4B8u, 0x11D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D4C0u;
label_11d4c0:
    // 0x11d4c0: 0xc046668  jal         func_1199A0
    ctx->pc = 0x11D4C0u;
    SET_GPR_U32(ctx, 31, 0x11D4C8u);
    ctx->pc = 0x11D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D4C0u;
    // 0x11d4c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199A0u, 0x11D4C0u, 0x11D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D4C8u;
label_11d4c8:
    // 0x11d4c8: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11d4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11d4cc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D4CCu;
    {
        const bool branch_taken_0x11d4cc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4CCu;
        // 0x11d4d0: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d4cc) {
            ctx->pc = 0x11D4DCu;
            goto label_11d4dc;
        }
    }
    ctx->pc = 0x11D4D4u;
    // 0x11d4d4: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11d4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11d4d8: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11d4d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11d4dc:
    // 0x11d4dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d4e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d4e4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d4e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d4e8: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x11d4e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x11d4ec: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x11d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x11d4f0: 0x34420180  ori         $v0, $v0, 0x180
    ctx->pc = 0x11d4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)384);
    // 0x11d4f4: 0xc04763c  jal         func_11D8F0
    ctx->pc = 0x11D4F4u;
    SET_GPR_U32(ctx, 31, 0x11D4FCu);
    ctx->pc = 0x11D4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D4F4u;
    // 0x11d4f8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D8F0u, 0x11D4F4u, 0x11D4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D4FCu;
label_11d4fc:
    // 0x11d4fc: 0xc046658  jal         func_119960
    ctx->pc = 0x11D4FCu;
    SET_GPR_U32(ctx, 31, 0x11D504u);
    ctx->pc = 0x11D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D4FCu;
    // 0x11d500: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D4FCu, 0x11D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D504u;
label_11d504:
    // 0x11d504: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11d504u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11d508: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x11d508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11d50c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11d510: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x11d510u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11d514: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x11d514u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d518: 0xc04665c  jal         func_119970
    ctx->pc = 0x11D518u;
    SET_GPR_U32(ctx, 31, 0x11D520u);
    ctx->pc = 0x11D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D518u;
    // 0x11d51c: 0x10803f  dsra32      $s0, $s0, 0 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11D518u, 0x11D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D520u;
label_11d520:
    // 0x11d520: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11d520u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11d524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11d524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d528: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x11d528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11d52c: 0x34028008  ori         $v0, $zero, 0x8008
    ctx->pc = 0x11d52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x11d530: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11d530u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11d534: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d538: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d538u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d53c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d540: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x11D540u;
    SET_GPR_U32(ctx, 31, 0x11D548u);
    ctx->pc = 0x11D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D540u;
    // 0x11d544: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x11D540u, 0x11D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D548u;
label_11d548:
    // 0x11d548: 0xc046658  jal         func_119960
    ctx->pc = 0x11D548u;
    SET_GPR_U32(ctx, 31, 0x11D550u);
    ctx->pc = 0x11D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D548u;
    // 0x11d54c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D548u, 0x11D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D550u;
label_11d550:
    // 0x11d550: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11d550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11d554: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d558: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d558u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d55c: 0xc04665c  jal         func_119970
    ctx->pc = 0x11D55Cu;
    SET_GPR_U32(ctx, 31, 0x11D564u);
    ctx->pc = 0x11D560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D55Cu;
    // 0x11d560: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x11D55Cu, 0x11D564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D564u;
label_11d564:
    // 0x11d564: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11d564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11d568: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11d568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d56c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d570: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d570u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d574: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x11d574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11d578: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x11D578u;
    SET_GPR_U32(ctx, 31, 0x11D580u);
    ctx->pc = 0x11D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D578u;
    // 0x11d57c: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x11D578u, 0x11D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D580u;
label_11d580:
    // 0x11d580: 0x97a400a0  lhu         $a0, 0xA0($sp)
    ctx->pc = 0x11d580u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11d584: 0x3c056400  lui         $a1, 0x6400
    ctx->pc = 0x11d584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25600 << 16));
    // 0x11d588: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x11d588u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11d58c: 0x34068001  ori         $a2, $zero, 0x8001
    ctx->pc = 0x11d58cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11d590: 0xc73825  or          $a3, $a2, $a3
    ctx->pc = 0x11d590u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x11d594: 0x3c050053  lui         $a1, 0x53
    ctx->pc = 0x11d594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)83 << 16));
    // 0x11d598: 0x34a6d310  ori         $a2, $a1, 0xD310
    ctx->pc = 0x11d598u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54032);
    // 0x11d59c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x11d59cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11d5a0: 0x24050156  addiu       $a1, $zero, 0x156
    ctx->pc = 0x11d5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x11d5a4: 0x32e3ffff  andi        $v1, $s7, 0xFFFF
    ctx->pc = 0x11d5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x11d5a8: 0xfc470000  sd          $a3, 0x0($v0)
    ctx->pc = 0x11d5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 7));
    // 0x11d5ac: 0x80202d  daddu       $a0, $a0, $zero
    ctx->pc = 0x11d5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d5b0: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x11d5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x11d5b4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x11d5b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11d5b8: 0xfc450010  sd          $a1, 0x10($v0)
    ctx->pc = 0x11d5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5));
    // 0x11d5bc: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x11d5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x11d5c0: 0xa0480018  sb          $t0, 0x18($v0)
    ctx->pc = 0x11d5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 8));
    // 0x11d5c4: 0x32823  negu        $a1, $v1
    ctx->pc = 0x11d5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x11d5c8: 0xa0480019  sb          $t0, 0x19($v0)
    ctx->pc = 0x11d5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 8));
    // 0x11d5cc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x11d5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x11d5d0: 0xa048001a  sb          $t0, 0x1A($v0)
    ctx->pc = 0x11d5d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 8));
    // 0x11d5d4: 0x24a57fff  addiu       $a1, $a1, 0x7FFF
    ctx->pc = 0x11d5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x11d5d8: 0xa048001b  sb          $t0, 0x1B($v0)
    ctx->pc = 0x11d5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 8));
    // 0x11d5dc: 0xac46001c  sw          $a2, 0x1C($v0)
    ctx->pc = 0x11d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 6));
    // 0x11d5e0: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x11d5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x11d5e4: 0xa4470020  sh          $a3, 0x20($v0)
    ctx->pc = 0x11d5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x11d5e8: 0x42823  negu        $a1, $a0
    ctx->pc = 0x11d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x11d5ec: 0xa4400022  sh          $zero, 0x22($v0)
    ctx->pc = 0x11d5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x11d5f0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x11d5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x11d5f4: 0xa4460028  sh          $a2, 0x28($v0)
    ctx->pc = 0x11d5f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x11d5f8: 0x24a57fff  addiu       $a1, $a1, 0x7FFF
    ctx->pc = 0x11d5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32767));
    // 0x11d5fc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x11d5fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11d600: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x11d600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x11d604: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x11d604u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x11d608: 0xa445002a  sh          $a1, 0x2A($v0)
    ctx->pc = 0x11d608u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 5));
    // 0x11d60c: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x11d60cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11d610: 0xac47002c  sw          $a3, 0x2C($v0)
    ctx->pc = 0x11d610u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 7));
    // 0x11d614: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x11d614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x11d618: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x11d618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x11d61c: 0xa4450030  sh          $a1, 0x30($v0)
    ctx->pc = 0x11d61cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x11d620: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x11d620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x11d624: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x11d624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11d628: 0xa4460032  sh          $a2, 0x32($v0)
    ctx->pc = 0x11d628u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 6));
    // 0x11d62c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11d630: 0xa4450038  sh          $a1, 0x38($v0)
    ctx->pc = 0x11d630u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x11d634: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x11d634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x11d638: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x11d638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x11d63c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11d640: 0xa443003a  sh          $v1, 0x3A($v0)
    ctx->pc = 0x11d640u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x11d644: 0xac47003c  sw          $a3, 0x3C($v0)
    ctx->pc = 0x11d644u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 7));
    // 0x11d648: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x11d648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x11d64c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x11D64Cu;
    SET_GPR_U32(ctx, 31, 0x11D654u);
    ctx->pc = 0x11D650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D64Cu;
    // 0x11d650: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x11D64Cu, 0x11D654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D654u;
label_11d654:
    // 0x11d654: 0xc046650  jal         func_119940
    ctx->pc = 0x11D654u;
    SET_GPR_U32(ctx, 31, 0x11D65Cu);
    ctx->pc = 0x11D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D654u;
    // 0x11d658: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x11D654u, 0x11D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D65Cu;
label_11d65c:
    // 0x11d65c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11d65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d664: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11d664u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11d668: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x11d668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x11d66c: 0xc047618  jal         func_11D860
    ctx->pc = 0x11D66Cu;
    SET_GPR_U32(ctx, 31, 0x11D674u);
    ctx->pc = 0x11D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D66Cu;
    // 0x11d670: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x11D66Cu, 0x11D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D674u;
label_11d674:
    // 0x11d674: 0xc046658  jal         func_119960
    ctx->pc = 0x11D674u;
    SET_GPR_U32(ctx, 31, 0x11D67Cu);
    ctx->pc = 0x11D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D674u;
    // 0x11d678: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x11D674u, 0x11D67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D67Cu;
label_11d67c:
    // 0x11d67c: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x11d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x11d680: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D680u;
    {
        const bool branch_taken_0x11d680 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x11D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D680u;
        // 0x11d684: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d680) {
            ctx->pc = 0x11D690u;
            goto label_11d690;
        }
    }
    ctx->pc = 0x11D688u;
    // 0x11d688: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x11d688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x11d68c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x11d68cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_11d690:
    // 0x11d690: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d694: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d694u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d698: 0xc04663c  jal         func_1198F0
    ctx->pc = 0x11D698u;
    SET_GPR_U32(ctx, 31, 0x11D6A0u);
    ctx->pc = 0x11D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D698u;
    // 0x11d69c: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1198F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1198F0u, 0x11D698u, 0x11D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D6A0u;
label_11d6a0:
    // 0x11d6a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11d6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d6a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11d6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6a8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11d6a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11d6ac: 0xc04763c  jal         func_11D8F0
    ctx->pc = 0x11D6ACu;
    SET_GPR_U32(ctx, 31, 0x11D6B4u);
    ctx->pc = 0x11D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D6ACu;
    // 0x11d6b0: 0x502825  or          $a1, $v0, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D8F0u, 0x11D6ACu, 0x11D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D6B4u;
label_11d6b4:
    // 0x11d6b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11d6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6b8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x11D6B8u;
    SET_GPR_U32(ctx, 31, 0x11D6C0u);
    ctx->pc = 0x11D6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D6B8u;
    // 0x11d6bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x11D6B8u, 0x11D6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D6C0u;
label_11d6c0:
    // 0x11d6c0: 0x97a300bc  lhu         $v1, 0xBC($sp)
    ctx->pc = 0x11d6c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x11d6c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11d6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11d6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11d6ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6d0: 0xc046d50  jal         func_11B540
    ctx->pc = 0x11D6D0u;
    SET_GPR_U32(ctx, 31, 0x11D6D8u);
    ctx->pc = 0x11D6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D6D0u;
    // 0x11d6d4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x11D6D0u, 0x11D6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D6D8u;
label_11d6d8:
    // 0x11d6d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11d6d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6dc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x11d6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11d6e0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x11d6e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11d6e4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x11d6e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11d6e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x11d6e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11d6ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11d6ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11d6f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11d6f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11d6f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11d6f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11d6f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11d6f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d6fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11d6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11d700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d704: 0x3e00008  jr          $ra
    ctx->pc = 0x11D704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D704u;
        // 0x11d708: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D70Cu;
    // 0x11d70c: 0x0  nop
    ctx->pc = 0x11d70cu;
    // NOP
    ctx->pc = 0x11d710u;
}
