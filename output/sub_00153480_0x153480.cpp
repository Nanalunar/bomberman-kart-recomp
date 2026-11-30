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

// Function: sub_00153480
// Address: 0x153480 - 0x1535a0
void sub_00153480_0x153480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153480_0x153480");
#endif

    switch (ctx->pc) {
        case 0x1534a4u: goto label_1534a4;
        case 0x1534c8u: goto label_1534c8;
        case 0x1534f0u: goto label_1534f0;
        case 0x153510u: goto label_153510;
        default: break;
    }

    ctx->pc = 0x153480u;

    // 0x153480: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x153480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x153484: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x153484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x153488: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x153488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15348c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15348cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x153490: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x153490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153494: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x153494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x153498: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x153498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15349c: 0xc046658  jal         func_119960
    ctx->pc = 0x15349Cu;
    SET_GPR_U32(ctx, 31, 0x1534A4u);
    ctx->pc = 0x1534A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15349Cu;
    // 0x1534a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x15349Cu, 0x1534A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1534A4u;
label_1534a4:
    // 0x1534a4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1534a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1534a8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x1534a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x1534ac: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1534acu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1534b0: 0x24843470  addiu       $a0, $a0, 0x3470
    ctx->pc = 0x1534b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13424));
    // 0x1534b4: 0x24a53390  addiu       $a1, $a1, 0x3390
    ctx->pc = 0x1534b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13200));
    // 0x1534b8: 0x240607f0  addiu       $a2, $zero, 0x7F0
    ctx->pc = 0x1534b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2032));
    // 0x1534bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1534bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1534c0: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1534C0u;
    SET_GPR_U32(ctx, 31, 0x1534C8u);
    ctx->pc = 0x1534C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1534C0u;
    // 0x1534c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1534C0u, 0x1534C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1534C8u;
label_1534c8:
    // 0x1534c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1534c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1534cc: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1534CCu;
    {
        const bool branch_taken_0x1534cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1534cc) {
            ctx->pc = 0x153578u;
            goto label_153578;
        }
    }
    ctx->pc = 0x1534D4u;
    // 0x1534d4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1534d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1534d8: 0x262407a0  addiu       $a0, $s1, 0x7A0
    ctx->pc = 0x1534d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1952));
    // 0x1534dc: 0xae2207ec  sw          $v0, 0x7EC($s1)
    ctx->pc = 0x1534dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2028), GPR_U32(ctx, 2));
    // 0x1534e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1534e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1534e4: 0x862707ec  lh          $a3, 0x7EC($s1)
    ctx->pc = 0x1534e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2028)));
    // 0x1534e8: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x1534E8u;
    SET_GPR_U32(ctx, 31, 0x1534F0u);
    ctx->pc = 0x1534ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1534E8u;
    // 0x1534ec: 0x2406ffc0  addiu       $a2, $zero, -0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x1534E8u, 0x1534F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1534F0u;
label_1534f0:
    // 0x1534f0: 0x3c02c28c  lui         $v0, 0xC28C
    ctx->pc = 0x1534f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49804 << 16));
    // 0x1534f4: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1534f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1534f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1534f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1534fc: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1534fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x153500: 0x3c02425c  lui         $v0, 0x425C
    ctx->pc = 0x153500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16988 << 16));
    // 0x153504: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x153504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x153508: 0xc046384  jal         func_118E10
    ctx->pc = 0x153508u;
    SET_GPR_U32(ctx, 31, 0x153510u);
    ctx->pc = 0x15350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153508u;
    // 0x15350c: 0x262407d0  addiu       $a0, $s1, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x153508u, 0x153510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153510u;
label_153510:
    // 0x153510: 0x2722021  addu        $a0, $s3, $s2
    ctx->pc = 0x153510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x153514: 0x2403f800  addiu       $v1, $zero, -0x800
    ctx->pc = 0x153514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x153518: 0x80851d69  lb          $a1, 0x1D69($a0)
    ctx->pc = 0x153518u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7529)));
    // 0x15351c: 0xae25047c  sw          $a1, 0x47C($s1)
    ctx->pc = 0x15351cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1148), GPR_U32(ctx, 5));
    // 0x153520: 0x702023  subu        $a0, $v1, $s0
    ctx->pc = 0x153520u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x153524: 0xae200484  sw          $zero, 0x484($s1)
    ctx->pc = 0x153524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1156), GPR_U32(ctx, 0));
    // 0x153528: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x153528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15352c: 0xae200494  sw          $zero, 0x494($s1)
    ctx->pc = 0x15352cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1172), GPR_U32(ctx, 0));
    // 0x153530: 0xae200490  sw          $zero, 0x490($s1)
    ctx->pc = 0x153530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1168), GPR_U32(ctx, 0));
    // 0x153534: 0xae20048c  sw          $zero, 0x48C($s1)
    ctx->pc = 0x153534u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1164), GPR_U32(ctx, 0));
    // 0x153538: 0xae200498  sw          $zero, 0x498($s1)
    ctx->pc = 0x153538u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1176), GPR_U32(ctx, 0));
    // 0x15353c: 0xae2007e8  sw          $zero, 0x7E8($s1)
    ctx->pc = 0x15353cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2024), GPR_U32(ctx, 0));
    // 0x153540: 0xae330478  sw          $s3, 0x478($s1)
    ctx->pc = 0x153540u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1144), GPR_U32(ctx, 19));
    // 0x153544: 0xae20045c  sw          $zero, 0x45C($s1)
    ctx->pc = 0x153544u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1116), GPR_U32(ctx, 0));
    // 0x153548: 0xae200460  sw          $zero, 0x460($s1)
    ctx->pc = 0x153548u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1120), GPR_U32(ctx, 0));
    // 0x15354c: 0xae200468  sw          $zero, 0x468($s1)
    ctx->pc = 0x15354cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1128), GPR_U32(ctx, 0));
    // 0x153550: 0xae200464  sw          $zero, 0x464($s1)
    ctx->pc = 0x153550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1124), GPR_U32(ctx, 0));
    // 0x153554: 0xae20046c  sw          $zero, 0x46C($s1)
    ctx->pc = 0x153554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1132), GPR_U32(ctx, 0));
    // 0x153558: 0xae300470  sw          $s0, 0x470($s1)
    ctx->pc = 0x153558u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1136), GPR_U32(ctx, 16));
    // 0x15355c: 0xae240474  sw          $a0, 0x474($s1)
    ctx->pc = 0x15355cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1140), GPR_U32(ctx, 4));
    // 0x153560: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x153560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x153564: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x153564u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x153568: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x153568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x15356c: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x15356cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    // 0x153570: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x153570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x153574: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x153574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_153578:
    // 0x153578: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x153578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15357c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15357cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x153580: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x153580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x153584: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x153584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153588: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x153588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15358c: 0x3e00008  jr          $ra
    ctx->pc = 0x15358Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15358Cu;
        // 0x153590: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15358Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153594u;
    // 0x153594: 0x0  nop
    ctx->pc = 0x153594u;
    // NOP
    // 0x153598: 0x0  nop
    ctx->pc = 0x153598u;
    // NOP
    // 0x15359c: 0x0  nop
    ctx->pc = 0x15359cu;
    // NOP
    ctx->pc = 0x1535a0u;
}
