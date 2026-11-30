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

// Function: sub_001217B0
// Address: 0x1217b0 - 0x121aa0
void sub_001217B0_0x1217b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001217B0_0x1217b0");
#endif

    switch (ctx->pc) {
        case 0x1217b0u: goto label_1217b0;
        case 0x1217b4u: goto label_1217b4;
        case 0x1217b8u: goto label_1217b8;
        case 0x1217bcu: goto label_1217bc;
        case 0x1217c0u: goto label_1217c0;
        case 0x1217c4u: goto label_1217c4;
        case 0x1217c8u: goto label_1217c8;
        case 0x1217ccu: goto label_1217cc;
        case 0x1217d0u: goto label_1217d0;
        case 0x1217d4u: goto label_1217d4;
        case 0x1217d8u: goto label_1217d8;
        case 0x1217dcu: goto label_1217dc;
        case 0x1217e0u: goto label_1217e0;
        case 0x1217e4u: goto label_1217e4;
        case 0x1217e8u: goto label_1217e8;
        case 0x1217ecu: goto label_1217ec;
        case 0x1217f0u: goto label_1217f0;
        case 0x1217f4u: goto label_1217f4;
        case 0x1217f8u: goto label_1217f8;
        case 0x1217fcu: goto label_1217fc;
        case 0x121800u: goto label_121800;
        case 0x121804u: goto label_121804;
        case 0x121808u: goto label_121808;
        case 0x12180cu: goto label_12180c;
        case 0x121810u: goto label_121810;
        case 0x121814u: goto label_121814;
        case 0x121818u: goto label_121818;
        case 0x12181cu: goto label_12181c;
        case 0x121820u: goto label_121820;
        case 0x121824u: goto label_121824;
        case 0x121828u: goto label_121828;
        case 0x12182cu: goto label_12182c;
        case 0x121830u: goto label_121830;
        case 0x121834u: goto label_121834;
        case 0x121838u: goto label_121838;
        case 0x12183cu: goto label_12183c;
        case 0x121840u: goto label_121840;
        case 0x121844u: goto label_121844;
        case 0x121848u: goto label_121848;
        case 0x12184cu: goto label_12184c;
        case 0x121850u: goto label_121850;
        case 0x121854u: goto label_121854;
        case 0x121858u: goto label_121858;
        case 0x12185cu: goto label_12185c;
        case 0x121860u: goto label_121860;
        case 0x121864u: goto label_121864;
        case 0x121868u: goto label_121868;
        case 0x12186cu: goto label_12186c;
        case 0x121870u: goto label_121870;
        case 0x121874u: goto label_121874;
        case 0x121878u: goto label_121878;
        case 0x12187cu: goto label_12187c;
        case 0x121880u: goto label_121880;
        case 0x121884u: goto label_121884;
        case 0x121888u: goto label_121888;
        case 0x12188cu: goto label_12188c;
        case 0x121890u: goto label_121890;
        case 0x121894u: goto label_121894;
        case 0x121898u: goto label_121898;
        case 0x12189cu: goto label_12189c;
        case 0x1218a0u: goto label_1218a0;
        case 0x1218a4u: goto label_1218a4;
        case 0x1218a8u: goto label_1218a8;
        case 0x1218acu: goto label_1218ac;
        case 0x1218b0u: goto label_1218b0;
        case 0x1218b4u: goto label_1218b4;
        case 0x1218b8u: goto label_1218b8;
        case 0x1218bcu: goto label_1218bc;
        case 0x1218c0u: goto label_1218c0;
        case 0x1218c4u: goto label_1218c4;
        case 0x1218c8u: goto label_1218c8;
        case 0x1218ccu: goto label_1218cc;
        case 0x1218d0u: goto label_1218d0;
        case 0x1218d4u: goto label_1218d4;
        case 0x1218d8u: goto label_1218d8;
        case 0x1218dcu: goto label_1218dc;
        case 0x1218e0u: goto label_1218e0;
        case 0x1218e4u: goto label_1218e4;
        case 0x1218e8u: goto label_1218e8;
        case 0x1218ecu: goto label_1218ec;
        case 0x1218f0u: goto label_1218f0;
        case 0x1218f4u: goto label_1218f4;
        case 0x1218f8u: goto label_1218f8;
        case 0x1218fcu: goto label_1218fc;
        case 0x121900u: goto label_121900;
        case 0x121904u: goto label_121904;
        case 0x121908u: goto label_121908;
        case 0x12190cu: goto label_12190c;
        case 0x121910u: goto label_121910;
        case 0x121914u: goto label_121914;
        case 0x121918u: goto label_121918;
        case 0x12191cu: goto label_12191c;
        case 0x121920u: goto label_121920;
        case 0x121924u: goto label_121924;
        case 0x121928u: goto label_121928;
        case 0x12192cu: goto label_12192c;
        case 0x121930u: goto label_121930;
        case 0x121934u: goto label_121934;
        case 0x121938u: goto label_121938;
        case 0x12193cu: goto label_12193c;
        case 0x121940u: goto label_121940;
        case 0x121944u: goto label_121944;
        case 0x121948u: goto label_121948;
        case 0x12194cu: goto label_12194c;
        case 0x121950u: goto label_121950;
        case 0x121954u: goto label_121954;
        case 0x121958u: goto label_121958;
        case 0x12195cu: goto label_12195c;
        case 0x121960u: goto label_121960;
        case 0x121964u: goto label_121964;
        case 0x121968u: goto label_121968;
        case 0x12196cu: goto label_12196c;
        case 0x121970u: goto label_121970;
        case 0x121974u: goto label_121974;
        case 0x121978u: goto label_121978;
        case 0x12197cu: goto label_12197c;
        case 0x121980u: goto label_121980;
        case 0x121984u: goto label_121984;
        case 0x121988u: goto label_121988;
        case 0x12198cu: goto label_12198c;
        case 0x121990u: goto label_121990;
        case 0x121994u: goto label_121994;
        case 0x121998u: goto label_121998;
        case 0x12199cu: goto label_12199c;
        case 0x1219a0u: goto label_1219a0;
        case 0x1219a4u: goto label_1219a4;
        case 0x1219a8u: goto label_1219a8;
        case 0x1219acu: goto label_1219ac;
        case 0x1219b0u: goto label_1219b0;
        case 0x1219b4u: goto label_1219b4;
        case 0x1219b8u: goto label_1219b8;
        case 0x1219bcu: goto label_1219bc;
        case 0x1219c0u: goto label_1219c0;
        case 0x1219c4u: goto label_1219c4;
        case 0x1219c8u: goto label_1219c8;
        case 0x1219ccu: goto label_1219cc;
        case 0x1219d0u: goto label_1219d0;
        case 0x1219d4u: goto label_1219d4;
        case 0x1219d8u: goto label_1219d8;
        case 0x1219dcu: goto label_1219dc;
        case 0x1219e0u: goto label_1219e0;
        case 0x1219e4u: goto label_1219e4;
        case 0x1219e8u: goto label_1219e8;
        case 0x1219ecu: goto label_1219ec;
        case 0x1219f0u: goto label_1219f0;
        case 0x1219f4u: goto label_1219f4;
        case 0x1219f8u: goto label_1219f8;
        case 0x1219fcu: goto label_1219fc;
        case 0x121a00u: goto label_121a00;
        case 0x121a04u: goto label_121a04;
        case 0x121a08u: goto label_121a08;
        case 0x121a0cu: goto label_121a0c;
        case 0x121a10u: goto label_121a10;
        case 0x121a14u: goto label_121a14;
        case 0x121a18u: goto label_121a18;
        case 0x121a1cu: goto label_121a1c;
        case 0x121a20u: goto label_121a20;
        case 0x121a24u: goto label_121a24;
        case 0x121a28u: goto label_121a28;
        case 0x121a2cu: goto label_121a2c;
        case 0x121a30u: goto label_121a30;
        case 0x121a34u: goto label_121a34;
        case 0x121a38u: goto label_121a38;
        case 0x121a3cu: goto label_121a3c;
        case 0x121a40u: goto label_121a40;
        case 0x121a44u: goto label_121a44;
        case 0x121a48u: goto label_121a48;
        case 0x121a4cu: goto label_121a4c;
        case 0x121a50u: goto label_121a50;
        case 0x121a54u: goto label_121a54;
        case 0x121a58u: goto label_121a58;
        case 0x121a5cu: goto label_121a5c;
        case 0x121a60u: goto label_121a60;
        case 0x121a64u: goto label_121a64;
        case 0x121a68u: goto label_121a68;
        case 0x121a6cu: goto label_121a6c;
        case 0x121a70u: goto label_121a70;
        case 0x121a74u: goto label_121a74;
        case 0x121a78u: goto label_121a78;
        case 0x121a7cu: goto label_121a7c;
        case 0x121a80u: goto label_121a80;
        case 0x121a84u: goto label_121a84;
        case 0x121a88u: goto label_121a88;
        case 0x121a8cu: goto label_121a8c;
        case 0x121a90u: goto label_121a90;
        case 0x121a94u: goto label_121a94;
        case 0x121a98u: goto label_121a98;
        case 0x121a9cu: goto label_121a9c;
        default: break;
    }

    ctx->pc = 0x1217b0u;

label_1217b0:
    // 0x1217b0: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1217b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
label_1217b4:
    // 0x1217b4: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1217b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
label_1217b8:
    // 0x1217b8: 0x24841580  addiu       $a0, $a0, 0x1580
    ctx->pc = 0x1217b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5504));
label_1217bc:
    // 0x1217bc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1217bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1217c0:
    // 0x1217c0: 0x24c6a8c0  addiu       $a2, $a2, -0x5740
    ctx->pc = 0x1217c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944960));
label_1217c4:
    // 0x1217c4: 0x3c070020  lui         $a3, 0x20
    ctx->pc = 0x1217c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32 << 16));
label_1217c8:
    // 0x1217c8: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1217c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
label_1217cc:
    // 0x1217cc: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x1217ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1217d0:
    // 0x1217d0: 0x340afaa0  ori         $t2, $zero, 0xFAA0
    ctx->pc = 0x1217d0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64160);
label_1217d4:
    // 0x1217d4: 0x804fe5c  j           func_13F970
label_1217d8:
    if (ctx->pc == 0x1217D8u) {
        ctx->pc = 0x1217D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1217D4u;
        // 0x1217d8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1217DCu;
        goto label_1217dc;
    }
    ctx->pc = 0x1217D4u;
    ctx->pc = 0x1217D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1217D4u;
    // 0x1217d8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F970u;
    sub_0013F970_0x13f970(rdram, ctx, runtime); return;
    ctx->pc = 0x1217DCu;
label_1217dc:
    // 0x1217dc: 0x0  nop
    ctx->pc = 0x1217dcu;
    // NOP
label_1217e0:
    // 0x1217e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1217e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1217e4:
    // 0x1217e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1217e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1217e8:
    // 0x1217e8: 0xc051a98  jal         func_146A60
label_1217ec:
    if (ctx->pc == 0x1217ECu) {
        ctx->pc = 0x1217F0u;
        goto label_1217f0;
    }
    ctx->pc = 0x1217E8u;
    SET_GPR_U32(ctx, 31, 0x1217F0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1217E8u, 0x1217F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1217F0u;
label_1217f0:
    // 0x1217f0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1217f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1217f4:
    // 0x1217f4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1217f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1217f8:
    // 0x1217f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1217f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1217fc:
    // 0x1217fc: 0x2463a8e0  addiu       $v1, $v1, -0x5720
    ctx->pc = 0x1217fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944992));
label_121800:
    // 0x121800: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x121800u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_121804:
    // 0x121804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x121804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_121808:
    // 0x121808: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12180c:
    // 0x12180c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_121810:
    if (ctx->pc == 0x121810u) {
        ctx->pc = 0x121814u;
        goto label_121814;
    }
    ctx->pc = 0x12180Cu;
    {
        const bool branch_taken_0x12180c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12180c) {
            ctx->pc = 0x121840u;
            goto label_121840;
        }
    }
    ctx->pc = 0x121814u;
label_121814:
    // 0x121814: 0xc051a98  jal         func_146A60
label_121818:
    if (ctx->pc == 0x121818u) {
        ctx->pc = 0x12181Cu;
        goto label_12181c;
    }
    ctx->pc = 0x121814u;
    SET_GPR_U32(ctx, 31, 0x12181Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121814u, 0x12181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12181Cu;
label_12181c:
    // 0x12181c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x12181cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121820:
    // 0x121820: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121824:
    // 0x121824: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121828:
    // 0x121828: 0x2463a8e0  addiu       $v1, $v1, -0x5720
    ctx->pc = 0x121828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944992));
label_12182c:
    // 0x12182c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x12182cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121830:
    // 0x121830: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121834:
    // 0x121834: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121838:
    // 0x121838: 0x40f809  jalr        $v0
label_12183c:
    if (ctx->pc == 0x12183Cu) {
        ctx->pc = 0x121840u;
        goto label_121840;
    }
    ctx->pc = 0x121838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121840u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121838u, 0x121840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121840u;
label_121840:
    // 0x121840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_121844:
    // 0x121844: 0x3e00008  jr          $ra
label_121848:
    if (ctx->pc == 0x121848u) {
        ctx->pc = 0x121848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121844u;
        // 0x121848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12184Cu;
        goto label_12184c;
    }
    ctx->pc = 0x121844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121844u;
        // 0x121848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12184Cu;
label_12184c:
    // 0x12184c: 0x0  nop
    ctx->pc = 0x12184cu;
    // NOP
label_121850:
    // 0x121850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_121854:
    // 0x121854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_121858:
    // 0x121858: 0xc051a98  jal         func_146A60
label_12185c:
    if (ctx->pc == 0x12185Cu) {
        ctx->pc = 0x121860u;
        goto label_121860;
    }
    ctx->pc = 0x121858u;
    SET_GPR_U32(ctx, 31, 0x121860u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121858u, 0x121860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121860u;
label_121860:
    // 0x121860: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121860u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121864:
    // 0x121864: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121868:
    // 0x121868: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x121868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_12186c:
    // 0x12186c: 0x2463a8e4  addiu       $v1, $v1, -0x571C
    ctx->pc = 0x12186cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944996));
label_121870:
    // 0x121870: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x121870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_121874:
    // 0x121874: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x121874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_121878:
    // 0x121878: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12187c:
    // 0x12187c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_121880:
    if (ctx->pc == 0x121880u) {
        ctx->pc = 0x121884u;
        goto label_121884;
    }
    ctx->pc = 0x12187Cu;
    {
        const bool branch_taken_0x12187c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12187c) {
            ctx->pc = 0x1218B0u;
            goto label_1218b0;
        }
    }
    ctx->pc = 0x121884u;
label_121884:
    // 0x121884: 0xc051a98  jal         func_146A60
label_121888:
    if (ctx->pc == 0x121888u) {
        ctx->pc = 0x12188Cu;
        goto label_12188c;
    }
    ctx->pc = 0x121884u;
    SET_GPR_U32(ctx, 31, 0x12188Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121884u, 0x12188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12188Cu;
label_12188c:
    // 0x12188c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x12188cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121890:
    // 0x121890: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121894:
    // 0x121894: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121898:
    // 0x121898: 0x2463a8e4  addiu       $v1, $v1, -0x571C
    ctx->pc = 0x121898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944996));
label_12189c:
    // 0x12189c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x12189cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1218a0:
    // 0x1218a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1218a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1218a4:
    // 0x1218a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1218a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1218a8:
    // 0x1218a8: 0x40f809  jalr        $v0
label_1218ac:
    if (ctx->pc == 0x1218ACu) {
        ctx->pc = 0x1218B0u;
        goto label_1218b0;
    }
    ctx->pc = 0x1218A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1218B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1218A8u, 0x1218B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1218B0u;
label_1218b0:
    // 0x1218b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1218b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1218b4:
    // 0x1218b4: 0x3e00008  jr          $ra
label_1218b8:
    if (ctx->pc == 0x1218B8u) {
        ctx->pc = 0x1218B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1218B4u;
        // 0x1218b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1218BCu;
        goto label_1218bc;
    }
    ctx->pc = 0x1218B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1218B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1218B4u;
        // 0x1218b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1218B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1218BCu;
label_1218bc:
    // 0x1218bc: 0x0  nop
    ctx->pc = 0x1218bcu;
    // NOP
label_1218c0:
    // 0x1218c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1218c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1218c4:
    // 0x1218c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1218c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1218c8:
    // 0x1218c8: 0xc051a98  jal         func_146A60
label_1218cc:
    if (ctx->pc == 0x1218CCu) {
        ctx->pc = 0x1218D0u;
        goto label_1218d0;
    }
    ctx->pc = 0x1218C8u;
    SET_GPR_U32(ctx, 31, 0x1218D0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1218C8u, 0x1218D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218D0u;
label_1218d0:
    // 0x1218d0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1218d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1218d4:
    // 0x1218d4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1218d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1218d8:
    // 0x1218d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1218d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1218dc:
    // 0x1218dc: 0x2463a8f0  addiu       $v1, $v1, -0x5710
    ctx->pc = 0x1218dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945008));
label_1218e0:
    // 0x1218e0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1218e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_1218e4:
    // 0x1218e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1218e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1218e8:
    // 0x1218e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1218e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1218ec:
    // 0x1218ec: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_1218f0:
    if (ctx->pc == 0x1218F0u) {
        ctx->pc = 0x1218F4u;
        goto label_1218f4;
    }
    ctx->pc = 0x1218ECu;
    {
        const bool branch_taken_0x1218ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1218ec) {
            ctx->pc = 0x121920u;
            goto label_121920;
        }
    }
    ctx->pc = 0x1218F4u;
label_1218f4:
    // 0x1218f4: 0xc051a98  jal         func_146A60
label_1218f8:
    if (ctx->pc == 0x1218F8u) {
        ctx->pc = 0x1218FCu;
        goto label_1218fc;
    }
    ctx->pc = 0x1218F4u;
    SET_GPR_U32(ctx, 31, 0x1218FCu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1218F4u, 0x1218FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218FCu;
label_1218fc:
    // 0x1218fc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1218fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121900:
    // 0x121900: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121904:
    // 0x121904: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121908:
    // 0x121908: 0x2463a8f0  addiu       $v1, $v1, -0x5710
    ctx->pc = 0x121908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945008));
label_12190c:
    // 0x12190c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x12190cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121910:
    // 0x121910: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121914:
    // 0x121914: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121918:
    // 0x121918: 0x40f809  jalr        $v0
label_12191c:
    if (ctx->pc == 0x12191Cu) {
        ctx->pc = 0x121920u;
        goto label_121920;
    }
    ctx->pc = 0x121918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121920u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121918u, 0x121920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121920u;
label_121920:
    // 0x121920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_121924:
    // 0x121924: 0x3e00008  jr          $ra
label_121928:
    if (ctx->pc == 0x121928u) {
        ctx->pc = 0x121928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121924u;
        // 0x121928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12192Cu;
        goto label_12192c;
    }
    ctx->pc = 0x121924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121924u;
        // 0x121928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12192Cu;
label_12192c:
    // 0x12192c: 0x0  nop
    ctx->pc = 0x12192cu;
    // NOP
label_121930:
    // 0x121930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_121934:
    // 0x121934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_121938:
    // 0x121938: 0xc051a98  jal         func_146A60
label_12193c:
    if (ctx->pc == 0x12193Cu) {
        ctx->pc = 0x121940u;
        goto label_121940;
    }
    ctx->pc = 0x121938u;
    SET_GPR_U32(ctx, 31, 0x121940u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121938u, 0x121940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121940u;
label_121940:
    // 0x121940: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121940u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121944:
    // 0x121944: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121948:
    // 0x121948: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x121948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_12194c:
    // 0x12194c: 0x2463a8f4  addiu       $v1, $v1, -0x570C
    ctx->pc = 0x12194cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945012));
label_121950:
    // 0x121950: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x121950u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_121954:
    // 0x121954: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x121954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_121958:
    // 0x121958: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x121958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12195c:
    // 0x12195c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_121960:
    if (ctx->pc == 0x121960u) {
        ctx->pc = 0x121964u;
        goto label_121964;
    }
    ctx->pc = 0x12195Cu;
    {
        const bool branch_taken_0x12195c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12195c) {
            ctx->pc = 0x121990u;
            goto label_121990;
        }
    }
    ctx->pc = 0x121964u;
label_121964:
    // 0x121964: 0xc051a98  jal         func_146A60
label_121968:
    if (ctx->pc == 0x121968u) {
        ctx->pc = 0x12196Cu;
        goto label_12196c;
    }
    ctx->pc = 0x121964u;
    SET_GPR_U32(ctx, 31, 0x12196Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121964u, 0x12196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12196Cu;
label_12196c:
    // 0x12196c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x12196cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121970:
    // 0x121970: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121974:
    // 0x121974: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121978:
    // 0x121978: 0x2463a8f4  addiu       $v1, $v1, -0x570C
    ctx->pc = 0x121978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945012));
label_12197c:
    // 0x12197c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x12197cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121980:
    // 0x121980: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121984:
    // 0x121984: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121988:
    // 0x121988: 0x40f809  jalr        $v0
label_12198c:
    if (ctx->pc == 0x12198Cu) {
        ctx->pc = 0x121990u;
        goto label_121990;
    }
    ctx->pc = 0x121988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121990u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121988u, 0x121990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121990u;
label_121990:
    // 0x121990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_121994:
    // 0x121994: 0x3e00008  jr          $ra
label_121998:
    if (ctx->pc == 0x121998u) {
        ctx->pc = 0x121998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121994u;
        // 0x121998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12199Cu;
        goto label_12199c;
    }
    ctx->pc = 0x121994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121994u;
        // 0x121998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12199Cu;
label_12199c:
    // 0x12199c: 0x0  nop
    ctx->pc = 0x12199cu;
    // NOP
label_1219a0:
    // 0x1219a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1219a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1219a4:
    // 0x1219a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1219a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1219a8:
    // 0x1219a8: 0xc051a98  jal         func_146A60
label_1219ac:
    if (ctx->pc == 0x1219ACu) {
        ctx->pc = 0x1219B0u;
        goto label_1219b0;
    }
    ctx->pc = 0x1219A8u;
    SET_GPR_U32(ctx, 31, 0x1219B0u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1219A8u, 0x1219B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1219B0u;
label_1219b0:
    // 0x1219b0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1219b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1219b4:
    // 0x1219b4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1219b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1219b8:
    // 0x1219b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1219b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1219bc:
    // 0x1219bc: 0x2463a8e8  addiu       $v1, $v1, -0x5718
    ctx->pc = 0x1219bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945000));
label_1219c0:
    // 0x1219c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1219c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1219c4:
    // 0x1219c4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1219c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1219c8:
    // 0x1219c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1219c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1219cc:
    // 0x1219cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1219d0:
    if (ctx->pc == 0x1219D0u) {
        ctx->pc = 0x1219D4u;
        goto label_1219d4;
    }
    ctx->pc = 0x1219CCu;
    {
        const bool branch_taken_0x1219cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1219cc) {
            ctx->pc = 0x121A08u;
            goto label_121a08;
        }
    }
    ctx->pc = 0x1219D4u;
label_1219d4:
    // 0x1219d4: 0xc051a98  jal         func_146A60
label_1219d8:
    if (ctx->pc == 0x1219D8u) {
        ctx->pc = 0x1219DCu;
        goto label_1219dc;
    }
    ctx->pc = 0x1219D4u;
    SET_GPR_U32(ctx, 31, 0x1219DCu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1219D4u, 0x1219DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1219DCu;
label_1219dc:
    // 0x1219dc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1219dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1219e0:
    // 0x1219e0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1219e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1219e4:
    // 0x1219e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1219e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1219e8:
    // 0x1219e8: 0x2463a8e8  addiu       $v1, $v1, -0x5718
    ctx->pc = 0x1219e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945000));
label_1219ec:
    // 0x1219ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1219ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1219f0:
    // 0x1219f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1219f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1219f4:
    // 0x1219f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1219f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1219f8:
    // 0x1219f8: 0x40f809  jalr        $v0
label_1219fc:
    if (ctx->pc == 0x1219FCu) {
        ctx->pc = 0x121A00u;
        goto label_121a00;
    }
    ctx->pc = 0x1219F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121A00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1219F8u, 0x121A00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121A00u;
label_121a00:
    // 0x121a00: 0x10000003  b           . + 4 + (0x3 << 2)
label_121a04:
    if (ctx->pc == 0x121A04u) {
        ctx->pc = 0x121A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A00u;
        // 0x121a04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121A08u;
        goto label_121a08;
    }
    ctx->pc = 0x121A00u;
    {
        const bool branch_taken_0x121a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A00u;
        // 0x121a04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121a00) {
            ctx->pc = 0x121A10u;
            goto label_121a10;
        }
    }
    ctx->pc = 0x121A08u;
label_121a08:
    // 0x121a08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x121a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_121a0c:
    // 0x121a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_121a10:
    // 0x121a10: 0x3e00008  jr          $ra
label_121a14:
    if (ctx->pc == 0x121A14u) {
        ctx->pc = 0x121A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A10u;
        // 0x121a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121A18u;
        goto label_121a18;
    }
    ctx->pc = 0x121A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A10u;
        // 0x121a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121A18u;
label_121a18:
    // 0x121a18: 0x0  nop
    ctx->pc = 0x121a18u;
    // NOP
label_121a1c:
    // 0x121a1c: 0x0  nop
    ctx->pc = 0x121a1cu;
    // NOP
label_121a20:
    // 0x121a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_121a24:
    // 0x121a24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_121a28:
    // 0x121a28: 0xc051a98  jal         func_146A60
label_121a2c:
    if (ctx->pc == 0x121A2Cu) {
        ctx->pc = 0x121A30u;
        goto label_121a30;
    }
    ctx->pc = 0x121A28u;
    SET_GPR_U32(ctx, 31, 0x121A30u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121A28u, 0x121A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121A30u;
label_121a30:
    // 0x121a30: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121a30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121a34:
    // 0x121a34: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121a38:
    // 0x121a38: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121a3c:
    // 0x121a3c: 0x2463a8ec  addiu       $v1, $v1, -0x5714
    ctx->pc = 0x121a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945004));
label_121a40:
    // 0x121a40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121a44:
    // 0x121a44: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121a48:
    // 0x121a48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121a4c:
    // 0x121a4c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_121a50:
    if (ctx->pc == 0x121A50u) {
        ctx->pc = 0x121A54u;
        goto label_121a54;
    }
    ctx->pc = 0x121A4Cu;
    {
        const bool branch_taken_0x121a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121a4c) {
            ctx->pc = 0x121A88u;
            goto label_121a88;
        }
    }
    ctx->pc = 0x121A54u;
label_121a54:
    // 0x121a54: 0xc051a98  jal         func_146A60
label_121a58:
    if (ctx->pc == 0x121A58u) {
        ctx->pc = 0x121A5Cu;
        goto label_121a5c;
    }
    ctx->pc = 0x121A54u;
    SET_GPR_U32(ctx, 31, 0x121A5Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x121A54u, 0x121A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121A5Cu;
label_121a5c:
    // 0x121a5c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x121a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_121a60:
    // 0x121a60: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x121a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_121a64:
    // 0x121a64: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x121a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_121a68:
    // 0x121a68: 0x2463a8ec  addiu       $v1, $v1, -0x5714
    ctx->pc = 0x121a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945004));
label_121a6c:
    // 0x121a6c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x121a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_121a70:
    // 0x121a70: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x121a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_121a74:
    // 0x121a74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121a78:
    // 0x121a78: 0x40f809  jalr        $v0
label_121a7c:
    if (ctx->pc == 0x121A7Cu) {
        ctx->pc = 0x121A80u;
        goto label_121a80;
    }
    ctx->pc = 0x121A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121A80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121A78u, 0x121A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121A80u;
label_121a80:
    // 0x121a80: 0x10000003  b           . + 4 + (0x3 << 2)
label_121a84:
    if (ctx->pc == 0x121A84u) {
        ctx->pc = 0x121A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A80u;
        // 0x121a84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121A88u;
        goto label_121a88;
    }
    ctx->pc = 0x121A80u;
    {
        const bool branch_taken_0x121a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A80u;
        // 0x121a84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121a80) {
            ctx->pc = 0x121A90u;
            goto label_121a90;
        }
    }
    ctx->pc = 0x121A88u;
label_121a88:
    // 0x121a88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x121a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_121a8c:
    // 0x121a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_121a90:
    // 0x121a90: 0x3e00008  jr          $ra
label_121a94:
    if (ctx->pc == 0x121A94u) {
        ctx->pc = 0x121A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A90u;
        // 0x121a94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121A98u;
        goto label_121a98;
    }
    ctx->pc = 0x121A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A90u;
        // 0x121a94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121A98u;
label_121a98:
    // 0x121a98: 0x0  nop
    ctx->pc = 0x121a98u;
    // NOP
label_121a9c:
    // 0x121a9c: 0x0  nop
    ctx->pc = 0x121a9cu;
    // NOP
    ctx->pc = 0x121aa0u;
}
