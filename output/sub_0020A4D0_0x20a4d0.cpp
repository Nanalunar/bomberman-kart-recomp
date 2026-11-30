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

// Function: sub_0020A4D0
// Address: 0x20a4d0 - 0x20a620
void sub_0020A4D0_0x20a4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A4D0_0x20a4d0");
#endif

    switch (ctx->pc) {
        case 0x20a4ecu: goto label_20a4ec;
        default: break;
    }

    ctx->pc = 0x20a4d0u;

    // 0x20a4d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20a4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20a4d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20a4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20a4d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20a4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20a4dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20a4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20a4e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20a4e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a4e4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x20A4E4u;
    {
        const bool branch_taken_0x20a4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a4e4) {
            ctx->pc = 0x20A5F0u;
            goto label_20a5f0;
        }
    }
    ctx->pc = 0x20A4ECu;
label_20a4ec:
    // 0x20a4ec: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a4f0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20a4f4: 0x2463e1c0  addiu       $v1, $v1, -0x1E40
    ctx->pc = 0x20a4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959552));
    // 0x20a4f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a4fc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20a4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a500: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a500u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a504: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20a504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20a508: 0x246380b0  addiu       $v1, $v1, -0x7F50
    ctx->pc = 0x20a508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934704));
    // 0x20a50c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a510: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x20a510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x20a514: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x20a514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20a518: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a51c: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20a51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20a520: 0x246380b0  addiu       $v1, $v1, -0x7F50
    ctx->pc = 0x20a520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934704));
    // 0x20a524: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a528: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20a528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a52c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x20a52cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20a530: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x20a530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x20a534: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x20A534u;
    {
        const bool branch_taken_0x20a534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a534) {
            ctx->pc = 0x20A568u;
            goto label_20a568;
        }
    }
    ctx->pc = 0x20A53Cu;
    // 0x20a53c: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a53cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a540: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20a540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20a544: 0x2463e1c0  addiu       $v1, $v1, -0x1E40
    ctx->pc = 0x20a544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959552));
    // 0x20a548: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a54c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20a54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a550: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20a550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a554: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x20a554u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20a558: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x20a558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x20a55c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20A55Cu;
    {
        const bool branch_taken_0x20a55c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a55c) {
            ctx->pc = 0x20A568u;
            goto label_20a568;
        }
    }
    ctx->pc = 0x20A564u;
    // 0x20a564: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20a564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20a568:
    // 0x20a568: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20A568u;
    {
        const bool branch_taken_0x20a568 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a568) {
            ctx->pc = 0x20A57Cu;
            goto label_20a57c;
        }
    }
    ctx->pc = 0x20A570u;
    // 0x20a570: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20a570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a574: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x20A574u;
    {
        const bool branch_taken_0x20a574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a574) {
            ctx->pc = 0x20A5B0u;
            goto label_20a5b0;
        }
    }
    ctx->pc = 0x20A57Cu;
label_20a57c:
    // 0x20a57c: 0x0  nop
    ctx->pc = 0x20a57cu;
    // NOP
    // 0x20a580: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a580u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a584: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20a584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20a588: 0x246380b0  addiu       $v1, $v1, -0x7F50
    ctx->pc = 0x20a588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934704));
    // 0x20a58c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a590: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20a590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a594: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20a594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a598: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a598u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a59c: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20a59cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20a5a0: 0x246380b0  addiu       $v1, $v1, -0x7F50
    ctx->pc = 0x20a5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934704));
    // 0x20a5a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a5a8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a5ac: 0xa39021  addu        $s2, $a1, $v1
    ctx->pc = 0x20a5acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_20a5b0:
    // 0x20a5b0: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a5b4: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20a5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20a5b8: 0x24638090  addiu       $v1, $v1, -0x7F70
    ctx->pc = 0x20a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934672));
    // 0x20a5bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a5c0: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x20a5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x20a5c4: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a5c8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20a5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20a5cc: 0x2463e1e0  addiu       $v1, $v1, -0x1E20
    ctx->pc = 0x20a5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959584));
    // 0x20a5d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a5d4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20a5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20a5d8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20a5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20a5dc: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x20a5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x20a5e0: 0x24638070  addiu       $v1, $v1, -0x7F90
    ctx->pc = 0x20a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934640));
    // 0x20a5e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20a5e8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x20a5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x20a5ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20a5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20a5f0:
    // 0x20a5f0: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x20a5f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x20a5f4: 0x1460ffbd  bnez        $v1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x20A5F4u;
    {
        const bool branch_taken_0x20a5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a5f4) {
            ctx->pc = 0x20A4ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a4ec;
        }
    }
    ctx->pc = 0x20A5FCu;
    // 0x20a5fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20a5fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20a600: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20a600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a604: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20a604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a608: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20a608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20a60c: 0x3e00008  jr          $ra
    ctx->pc = 0x20A60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A614u;
    // 0x20a614: 0x0  nop
    ctx->pc = 0x20a614u;
    // NOP
    // 0x20a618: 0x0  nop
    ctx->pc = 0x20a618u;
    // NOP
    // 0x20a61c: 0x0  nop
    ctx->pc = 0x20a61cu;
    // NOP
    ctx->pc = 0x20a620u;
}
