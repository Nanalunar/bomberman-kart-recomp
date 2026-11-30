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

// Function: sub_00150180
// Address: 0x150180 - 0x1506c0
void sub_00150180_0x150180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150180_0x150180");
#endif

    switch (ctx->pc) {
        case 0x1501acu: goto label_1501ac;
        case 0x1501ecu: goto label_1501ec;
        case 0x1501f8u: goto label_1501f8;
        case 0x150204u: goto label_150204;
        case 0x150244u: goto label_150244;
        case 0x150250u: goto label_150250;
        case 0x15025cu: goto label_15025c;
        case 0x150288u: goto label_150288;
        case 0x1502c8u: goto label_1502c8;
        case 0x1502d4u: goto label_1502d4;
        case 0x1502e0u: goto label_1502e0;
        case 0x150320u: goto label_150320;
        case 0x15032cu: goto label_15032c;
        case 0x150338u: goto label_150338;
        case 0x150378u: goto label_150378;
        case 0x150384u: goto label_150384;
        case 0x150390u: goto label_150390;
        case 0x1503d0u: goto label_1503d0;
        case 0x1503dcu: goto label_1503dc;
        case 0x1503e8u: goto label_1503e8;
        case 0x150428u: goto label_150428;
        case 0x150434u: goto label_150434;
        case 0x150440u: goto label_150440;
        case 0x150480u: goto label_150480;
        case 0x15048cu: goto label_15048c;
        case 0x150498u: goto label_150498;
        case 0x1504c4u: goto label_1504c4;
        case 0x1504fcu: goto label_1504fc;
        case 0x150504u: goto label_150504;
        case 0x150510u: goto label_150510;
        case 0x15053cu: goto label_15053c;
        case 0x15057cu: goto label_15057c;
        case 0x150588u: goto label_150588;
        case 0x150594u: goto label_150594;
        case 0x1505c0u: goto label_1505c0;
        case 0x150650u: goto label_150650;
        case 0x15065cu: goto label_15065c;
        case 0x15069cu: goto label_15069c;
        case 0x1506a8u: goto label_1506a8;
        default: break;
    }

    ctx->pc = 0x150180u;

    // 0x150180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x150180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x150184: 0x2ca10010  sltiu       $at, $a1, 0x10
    ctx->pc = 0x150184u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x150188: 0x10200148  beqz        $at, . + 4 + (0x148 << 2)
    ctx->pc = 0x150188u;
    {
        const bool branch_taken_0x150188 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150188u;
        // 0x15018c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150188) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150190u;
    // 0x150190: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x150190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x150194: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x150194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x150198: 0x24a53960  addiu       $a1, $a1, 0x3960
    ctx->pc = 0x150198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14688));
    // 0x15019c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15019cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1501a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1501a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1501a4: 0x600008  jr          $v1
    ctx->pc = 0x1501A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1501ACu: goto label_1501ac;
            case 0x150204u: goto label_150204;
            case 0x15025Cu: goto label_15025c;
            case 0x150288u: goto label_150288;
            case 0x1502E0u: goto label_1502e0;
            case 0x150338u: goto label_150338;
            case 0x150390u: goto label_150390;
            case 0x1503E8u: goto label_1503e8;
            case 0x150440u: goto label_150440;
            case 0x150498u: goto label_150498;
            case 0x1504C4u: goto label_1504c4;
            case 0x150510u: goto label_150510;
            case 0x15053Cu: goto label_15053c;
            case 0x150594u: goto label_150594;
            case 0x1505C0u: goto label_1505c0;
            case 0x15065Cu: goto label_15065c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1501A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1501ACu;
label_1501ac:
    // 0x1501ac: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1501acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1501b0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1501b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1501b4: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1501b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1501b8: 0x24638634  addiu       $v1, $v1, -0x79CC
    ctx->pc = 0x1501b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936116));
    // 0x1501bc: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1501bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1501c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1501c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1501c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1501c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1501c8: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x1501c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x1501cc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1501ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1501d0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1501d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1501d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1501D4u;
    {
        const bool branch_taken_0x1501d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1501D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501D4u;
        // 0x1501d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1501d4) {
            ctx->pc = 0x1501FCu;
            goto label_1501fc;
        }
    }
    ctx->pc = 0x1501DCu;
    // 0x1501dc: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1501DCu;
    {
        const bool branch_taken_0x1501dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1501E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501DCu;
        // 0x1501e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1501dc) {
            ctx->pc = 0x1501F0u;
            goto label_1501f0;
        }
    }
    ctx->pc = 0x1501E4u;
    // 0x1501e4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1501E4u;
    SET_GPR_U32(ctx, 31, 0x1501ECu);
    ctx->pc = 0x1501E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1501E4u;
    // 0x1501e8: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1501E4u, 0x1501ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1501ECu;
label_1501ec:
    // 0x1501ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1501ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1501f0:
    // 0x1501f0: 0x1000012f  b           . + 4 + (0x12F << 2)
    ctx->pc = 0x1501F0u;
    {
        const bool branch_taken_0x1501f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1501F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1501F0u;
        // 0x1501f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1501f0) {
            ctx->pc = 0x1506B0u;
            goto label_1506b0;
        }
    }
    ctx->pc = 0x1501F8u;
label_1501f8:
    // 0x1501f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1501f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1501fc:
    // 0x1501fc: 0x1000012b  b           . + 4 + (0x12B << 2)
    ctx->pc = 0x1501FCu;
    {
        const bool branch_taken_0x1501fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1501fc) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150204u;
label_150204:
    // 0x150204: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150208: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15020c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x15020cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150210: 0x24638635  addiu       $v1, $v1, -0x79CB
    ctx->pc = 0x150210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936117));
    // 0x150214: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150214u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15021c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15021cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150220: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x150220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150224: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150228: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x15022c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15022Cu;
    {
        const bool branch_taken_0x15022c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15022Cu;
        // 0x150230: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15022c) {
            ctx->pc = 0x150254u;
            goto label_150254;
        }
    }
    ctx->pc = 0x150234u;
    // 0x150234: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x150234u;
    {
        const bool branch_taken_0x150234 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x150238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150234u;
        // 0x150238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150234) {
            ctx->pc = 0x150248u;
            goto label_150248;
        }
    }
    ctx->pc = 0x15023Cu;
    // 0x15023c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x15023Cu;
    SET_GPR_U32(ctx, 31, 0x150244u);
    ctx->pc = 0x150240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15023Cu;
    // 0x150240: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x15023Cu, 0x150244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150244u;
label_150244:
    // 0x150244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150248:
    // 0x150248: 0x10000118  b           . + 4 + (0x118 << 2)
    ctx->pc = 0x150248u;
    {
        const bool branch_taken_0x150248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150248) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150250u;
label_150250:
    // 0x150250: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150254:
    // 0x150254: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x150254u;
    {
        const bool branch_taken_0x150254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150254) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x15025Cu;
label_15025c:
    // 0x15025c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15025cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150260: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150264: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150264u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150268: 0x24638636  addiu       $v1, $v1, -0x79CA
    ctx->pc = 0x150268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936118));
    // 0x15026c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x15026cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150274: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150278: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x150278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x15027c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15027cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150280: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x150280u;
    {
        const bool branch_taken_0x150280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150280u;
        // 0x150284: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150280) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150288u;
label_150288:
    // 0x150288: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15028c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15028cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150290: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150290u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150294: 0x24638637  addiu       $v1, $v1, -0x79C9
    ctx->pc = 0x150294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936119));
    // 0x150298: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15029c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15029cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1502a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1502a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1502a4: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x1502a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x1502a8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1502a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1502ac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1502acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1502b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1502B0u;
    {
        const bool branch_taken_0x1502b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1502B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1502B0u;
        // 0x1502b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1502b0) {
            ctx->pc = 0x1502D8u;
            goto label_1502d8;
        }
    }
    ctx->pc = 0x1502B8u;
    // 0x1502b8: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1502B8u;
    {
        const bool branch_taken_0x1502b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1502BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1502B8u;
        // 0x1502bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1502b8) {
            ctx->pc = 0x1502CCu;
            goto label_1502cc;
        }
    }
    ctx->pc = 0x1502C0u;
    // 0x1502c0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1502C0u;
    SET_GPR_U32(ctx, 31, 0x1502C8u);
    ctx->pc = 0x1502C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1502C0u;
    // 0x1502c4: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1502C0u, 0x1502C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1502C8u;
label_1502c8:
    // 0x1502c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1502c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1502cc:
    // 0x1502cc: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x1502CCu;
    {
        const bool branch_taken_0x1502cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1502cc) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x1502D4u;
label_1502d4:
    // 0x1502d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1502d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1502d8:
    // 0x1502d8: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x1502D8u;
    {
        const bool branch_taken_0x1502d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1502d8) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x1502E0u;
label_1502e0:
    // 0x1502e0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1502e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1502e4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1502e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1502e8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1502e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1502ec: 0x24638630  addiu       $v1, $v1, -0x79D0
    ctx->pc = 0x1502ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936112));
    // 0x1502f0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1502f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1502f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1502f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1502f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1502f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1502fc: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x1502fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150300: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150300u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150304: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150308: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150308u;
    {
        const bool branch_taken_0x150308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150308u;
        // 0x15030c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150308) {
            ctx->pc = 0x150330u;
            goto label_150330;
        }
    }
    ctx->pc = 0x150310u;
    // 0x150310: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x150310u;
    {
        const bool branch_taken_0x150310 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x150314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150310u;
        // 0x150314: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150310) {
            ctx->pc = 0x150324u;
            goto label_150324;
        }
    }
    ctx->pc = 0x150318u;
    // 0x150318: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150318u;
    SET_GPR_U32(ctx, 31, 0x150320u);
    ctx->pc = 0x15031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150318u;
    // 0x15031c: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150318u, 0x150320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150320u;
label_150320:
    // 0x150320: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150324:
    // 0x150324: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x150324u;
    {
        const bool branch_taken_0x150324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150324) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x15032Cu;
label_15032c:
    // 0x15032c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15032cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150330:
    // 0x150330: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x150330u;
    {
        const bool branch_taken_0x150330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150330) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150338u;
label_150338:
    // 0x150338: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15033c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15033cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150340: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150340u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150344: 0x24638631  addiu       $v1, $v1, -0x79CF
    ctx->pc = 0x150344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936113));
    // 0x150348: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150348u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15034c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15034cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150354: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x150354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150358: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150358u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15035c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x15035cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150360: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150360u;
    {
        const bool branch_taken_0x150360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150360u;
        // 0x150364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150360) {
            ctx->pc = 0x150388u;
            goto label_150388;
        }
    }
    ctx->pc = 0x150368u;
    // 0x150368: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x150368u;
    {
        const bool branch_taken_0x150368 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x15036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150368u;
        // 0x15036c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150368) {
            ctx->pc = 0x15037Cu;
            goto label_15037c;
        }
    }
    ctx->pc = 0x150370u;
    // 0x150370: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150370u;
    SET_GPR_U32(ctx, 31, 0x150378u);
    ctx->pc = 0x150374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150370u;
    // 0x150374: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150370u, 0x150378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150378u;
label_150378:
    // 0x150378: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15037c:
    // 0x15037c: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x15037Cu;
    {
        const bool branch_taken_0x15037c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15037c) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150384u;
label_150384:
    // 0x150384: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150388:
    // 0x150388: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x150388u;
    {
        const bool branch_taken_0x150388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150388) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150390u;
label_150390:
    // 0x150390: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150394: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150398: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150398u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15039c: 0x24638632  addiu       $v1, $v1, -0x79CE
    ctx->pc = 0x15039cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936114));
    // 0x1503a0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1503a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1503a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1503a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1503a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1503a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1503ac: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x1503acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x1503b0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1503b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1503b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1503b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1503b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1503B8u;
    {
        const bool branch_taken_0x1503b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1503BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1503B8u;
        // 0x1503bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1503b8) {
            ctx->pc = 0x1503E0u;
            goto label_1503e0;
        }
    }
    ctx->pc = 0x1503C0u;
    // 0x1503c0: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1503C0u;
    {
        const bool branch_taken_0x1503c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1503C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1503C0u;
        // 0x1503c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1503c0) {
            ctx->pc = 0x1503D4u;
            goto label_1503d4;
        }
    }
    ctx->pc = 0x1503C8u;
    // 0x1503c8: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1503C8u;
    SET_GPR_U32(ctx, 31, 0x1503D0u);
    ctx->pc = 0x1503CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1503C8u;
    // 0x1503cc: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1503C8u, 0x1503D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1503D0u;
label_1503d0:
    // 0x1503d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1503d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1503d4:
    // 0x1503d4: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x1503D4u;
    {
        const bool branch_taken_0x1503d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1503d4) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x1503DCu;
label_1503dc:
    // 0x1503dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1503dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1503e0:
    // 0x1503e0: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x1503E0u;
    {
        const bool branch_taken_0x1503e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1503e0) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x1503E8u;
label_1503e8:
    // 0x1503e8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1503e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1503ec: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1503ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1503f0: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1503f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1503f4: 0x24638633  addiu       $v1, $v1, -0x79CD
    ctx->pc = 0x1503f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936115));
    // 0x1503f8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1503f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1503fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1503fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150400: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150404: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x150404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150408: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150408u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15040c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x15040cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150410: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150410u;
    {
        const bool branch_taken_0x150410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150410u;
        // 0x150414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150410) {
            ctx->pc = 0x150438u;
            goto label_150438;
        }
    }
    ctx->pc = 0x150418u;
    // 0x150418: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x150418u;
    {
        const bool branch_taken_0x150418 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x15041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150418u;
        // 0x15041c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150418) {
            ctx->pc = 0x15042Cu;
            goto label_15042c;
        }
    }
    ctx->pc = 0x150420u;
    // 0x150420: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150420u;
    SET_GPR_U32(ctx, 31, 0x150428u);
    ctx->pc = 0x150424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150420u;
    // 0x150424: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150420u, 0x150428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150428u;
label_150428:
    // 0x150428: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15042c:
    // 0x15042c: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x15042Cu;
    {
        const bool branch_taken_0x15042c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15042c) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150434u;
label_150434:
    // 0x150434: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150438:
    // 0x150438: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x150438u;
    {
        const bool branch_taken_0x150438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150438) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150440u;
label_150440:
    // 0x150440: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150444: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150448: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150448u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15044c: 0x24638638  addiu       $v1, $v1, -0x79C8
    ctx->pc = 0x15044cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936120));
    // 0x150450: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150450u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150458: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15045c: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x15045cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150460: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150464: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150468: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150468u;
    {
        const bool branch_taken_0x150468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150468u;
        // 0x15046c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150468) {
            ctx->pc = 0x150490u;
            goto label_150490;
        }
    }
    ctx->pc = 0x150470u;
    // 0x150470: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x150470u;
    {
        const bool branch_taken_0x150470 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x150474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150470u;
        // 0x150474: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150470) {
            ctx->pc = 0x150484u;
            goto label_150484;
        }
    }
    ctx->pc = 0x150478u;
    // 0x150478: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150478u;
    SET_GPR_U32(ctx, 31, 0x150480u);
    ctx->pc = 0x15047Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150478u;
    // 0x15047c: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150478u, 0x150480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150480u;
label_150480:
    // 0x150480: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150484:
    // 0x150484: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x150484u;
    {
        const bool branch_taken_0x150484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150484) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x15048Cu;
label_15048c:
    // 0x15048c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15048cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150490:
    // 0x150490: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x150490u;
    {
        const bool branch_taken_0x150490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150490) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150498u;
label_150498:
    // 0x150498: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15049c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15049cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1504a0: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1504a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1504a4: 0x24638639  addiu       $v1, $v1, -0x79C7
    ctx->pc = 0x1504a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936121));
    // 0x1504a8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1504a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1504ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1504acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1504b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1504b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1504b4: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x1504b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x1504b8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1504b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1504bc: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1504BCu;
    {
        const bool branch_taken_0x1504bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1504C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1504BCu;
        // 0x1504c0: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1504bc) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x1504C4u;
label_1504c4:
    // 0x1504c4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1504c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1504c8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1504c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1504cc: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1504ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1504d0: 0x2463863a  addiu       $v1, $v1, -0x79C6
    ctx->pc = 0x1504d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936122));
    // 0x1504d4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1504d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1504d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1504d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1504dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1504dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1504e0: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x1504e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x1504e4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1504e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1504e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1504e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1504ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1504ECu;
    {
        const bool branch_taken_0x1504ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1504F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1504ECu;
        // 0x1504f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1504ec) {
            ctx->pc = 0x150508u;
            goto label_150508;
        }
    }
    ctx->pc = 0x1504F4u;
    // 0x1504f4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1504F4u;
    SET_GPR_U32(ctx, 31, 0x1504FCu);
    ctx->pc = 0x1504F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1504F4u;
    // 0x1504f8: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1504F4u, 0x1504FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1504FCu;
label_1504fc:
    // 0x1504fc: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1504FCu;
    {
        const bool branch_taken_0x1504fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1504FCu;
        // 0x150500: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1504fc) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150504u;
label_150504:
    // 0x150504: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150508:
    // 0x150508: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x150508u;
    {
        const bool branch_taken_0x150508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150508) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150510u;
label_150510:
    // 0x150510: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150514: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150518: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150518u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15051c: 0x2463863b  addiu       $v1, $v1, -0x79C5
    ctx->pc = 0x15051cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936123));
    // 0x150520: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150528: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15052c: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x15052cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x150530: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150530u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150534: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x150534u;
    {
        const bool branch_taken_0x150534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150534u;
        // 0x150538: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150534) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x15053Cu;
label_15053c:
    // 0x15053c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15053cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150540: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150544: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150544u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150548: 0x2463863d  addiu       $v1, $v1, -0x79C3
    ctx->pc = 0x150548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936125));
    // 0x15054c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x15054cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150554: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150558: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x150558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x15055c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15055cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150560: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150564: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150564u;
    {
        const bool branch_taken_0x150564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150564u;
        // 0x150568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150564) {
            ctx->pc = 0x15058Cu;
            goto label_15058c;
        }
    }
    ctx->pc = 0x15056Cu;
    // 0x15056c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x15056Cu;
    {
        const bool branch_taken_0x15056c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x150570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15056Cu;
        // 0x150570: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15056c) {
            ctx->pc = 0x150580u;
            goto label_150580;
        }
    }
    ctx->pc = 0x150574u;
    // 0x150574: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150574u;
    SET_GPR_U32(ctx, 31, 0x15057Cu);
    ctx->pc = 0x150578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150574u;
    // 0x150578: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150574u, 0x15057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15057Cu;
label_15057c:
    // 0x15057c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15057cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150580:
    // 0x150580: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x150580u;
    {
        const bool branch_taken_0x150580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150580) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150588u;
label_150588:
    // 0x150588: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15058c:
    // 0x15058c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x15058Cu;
    {
        const bool branch_taken_0x15058c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15058c) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150594u;
label_150594:
    // 0x150594: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x150594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150598: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15059c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x15059cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1505a0: 0x2463863c  addiu       $v1, $v1, -0x79C4
    ctx->pc = 0x1505a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936124));
    // 0x1505a4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1505a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1505a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1505a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1505ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1505acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1505b0: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x1505b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x1505b4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1505b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1505b8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1505B8u;
    {
        const bool branch_taken_0x1505b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1505BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1505B8u;
        // 0x1505bc: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1505b8) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x1505C0u;
label_1505c0:
    // 0x1505c0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1505c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1505c4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1505c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1505c8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1505c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1505cc: 0x24638634  addiu       $v1, $v1, -0x79CC
    ctx->pc = 0x1505ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936116));
    // 0x1505d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1505d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1505d4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1505d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1505d8: 0xc22804  sllv        $a1, $v0, $a2
    ctx->pc = 0x1505d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x1505dc: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1505dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1505e0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1505e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1505e4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1505e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1505e8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1505E8u;
    {
        const bool branch_taken_0x1505e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1505ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1505E8u;
        // 0x1505ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1505e8) {
            ctx->pc = 0x150648u;
            goto label_150648;
        }
    }
    ctx->pc = 0x1505F0u;
    // 0x1505f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1505f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1505f4: 0x24428637  addiu       $v0, $v0, -0x79C9
    ctx->pc = 0x1505f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936119));
    // 0x1505f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1505f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1505fc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1505fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150600: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x150600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150604: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x150604u;
    {
        const bool branch_taken_0x150604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x150604) {
            ctx->pc = 0x150644u;
            goto label_150644;
        }
    }
    ctx->pc = 0x15060Cu;
    // 0x15060c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15060cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150610: 0x24428636  addiu       $v0, $v0, -0x79CA
    ctx->pc = 0x150610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936118));
    // 0x150614: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x150614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150618: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150618u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15061c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x15061cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150620: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150620u;
    {
        const bool branch_taken_0x150620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x150620) {
            ctx->pc = 0x150644u;
            goto label_150644;
        }
    }
    ctx->pc = 0x150628u;
    // 0x150628: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15062c: 0x24428635  addiu       $v0, $v0, -0x79CB
    ctx->pc = 0x15062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936117));
    // 0x150630: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x150630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150634: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150638: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x150638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x15063c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15063Cu;
    {
        const bool branch_taken_0x15063c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15063Cu;
        // 0x150640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15063c) {
            ctx->pc = 0x150654u;
            goto label_150654;
        }
    }
    ctx->pc = 0x150644u;
label_150644:
    // 0x150644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150648:
    // 0x150648: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x150648u;
    {
        const bool branch_taken_0x150648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150648) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x150650u;
label_150650:
    // 0x150650: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150654:
    // 0x150654: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x150654u;
    {
        const bool branch_taken_0x150654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150654) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x15065Cu;
label_15065c:
    // 0x15065c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x15065cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x150660: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150664: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x150664u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150668: 0x24638635  addiu       $v1, $v1, -0x79CB
    ctx->pc = 0x150668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936117));
    // 0x15066c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x15066cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150674: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150678: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x150678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x15067c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15067cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150680: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150684: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150684u;
    {
        const bool branch_taken_0x150684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150684u;
        // 0x150688: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150684) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x15068Cu;
    // 0x15068c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x15068Cu;
    {
        const bool branch_taken_0x15068c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x150690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15068Cu;
        // 0x150690: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15068c) {
            ctx->pc = 0x1506A0u;
            goto label_1506a0;
        }
    }
    ctx->pc = 0x150694u;
    // 0x150694: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150694u;
    SET_GPR_U32(ctx, 31, 0x15069Cu);
    ctx->pc = 0x150698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150694u;
    // 0x150698: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150694u, 0x15069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15069Cu;
label_15069c:
    // 0x15069c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15069cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1506a0:
    // 0x1506a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1506A0u;
    {
        const bool branch_taken_0x1506a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1506a0) {
            ctx->pc = 0x1506ACu;
            goto label_1506ac;
        }
    }
    ctx->pc = 0x1506A8u;
label_1506a8:
    // 0x1506a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1506a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1506ac:
    // 0x1506ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1506acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1506b0:
    // 0x1506b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1506B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1506B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1506B0u;
        // 0x1506b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1506B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1506B8u;
    // 0x1506b8: 0x0  nop
    ctx->pc = 0x1506b8u;
    // NOP
    // 0x1506bc: 0x0  nop
    ctx->pc = 0x1506bcu;
    // NOP
    ctx->pc = 0x1506c0u;
}
