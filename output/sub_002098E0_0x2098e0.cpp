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

// Function: sub_002098E0
// Address: 0x2098e0 - 0x209a20
void sub_002098E0_0x2098e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002098E0_0x2098e0");
#endif

    switch (ctx->pc) {
        case 0x2098f8u: goto label_2098f8;
        case 0x209950u: goto label_209950;
        case 0x2099b0u: goto label_2099b0;
        default: break;
    }

    ctx->pc = 0x2098e0u;

    // 0x2098e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2098e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2098e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2098e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2098e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2098e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2098ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2098ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2098f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2098F0u;
    {
        const bool branch_taken_0x2098f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2098f0) {
            ctx->pc = 0x209934u;
            goto label_209934;
        }
    }
    ctx->pc = 0x2098F8u;
label_2098f8:
    // 0x2098f8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x2098f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2098fc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2098fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x209900: 0x2463e1c0  addiu       $v1, $v1, -0x1E40
    ctx->pc = 0x209900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959552));
    // 0x209904: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209908: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x209908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20990c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20990Cu;
    {
        const bool branch_taken_0x20990c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20990c) {
            ctx->pc = 0x20992Cu;
            goto label_20992c;
        }
    }
    ctx->pc = 0x209914u;
    // 0x209914: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x209914u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x209918: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x209918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20991c: 0x2463e1c0  addiu       $v1, $v1, -0x1E40
    ctx->pc = 0x20991cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959552));
    // 0x209920: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209924: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x209924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209928: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x209928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_20992c:
    // 0x20992c: 0x0  nop
    ctx->pc = 0x20992cu;
    // NOP
    // 0x209930: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x209930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_209934:
    // 0x209934: 0x0  nop
    ctx->pc = 0x209934u;
    // NOP
    // 0x209938: 0x2e030008  sltiu       $v1, $s0, 0x8
    ctx->pc = 0x209938u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x20993c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20993Cu;
    {
        const bool branch_taken_0x20993c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20993c) {
            ctx->pc = 0x2098F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2098f8;
        }
    }
    ctx->pc = 0x209944u;
    // 0x209944: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x209944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209948: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x209948u;
    {
        const bool branch_taken_0x209948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209948) {
            ctx->pc = 0x20998Cu;
            goto label_20998c;
        }
    }
    ctx->pc = 0x209950u;
label_209950:
    // 0x209950: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x209950u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x209954: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x209954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x209958: 0x2463e1e0  addiu       $v1, $v1, -0x1E20
    ctx->pc = 0x209958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959584));
    // 0x20995c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20995cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209960: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x209960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209964: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x209964u;
    {
        const bool branch_taken_0x209964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x209964) {
            ctx->pc = 0x209984u;
            goto label_209984;
        }
    }
    ctx->pc = 0x20996Cu;
    // 0x20996c: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20996cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x209970: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x209970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x209974: 0x2463e1e0  addiu       $v1, $v1, -0x1E20
    ctx->pc = 0x209974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959584));
    // 0x209978: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20997c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20997cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209980: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x209980u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_209984:
    // 0x209984: 0x0  nop
    ctx->pc = 0x209984u;
    // NOP
    // 0x209988: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x209988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20998c:
    // 0x20998c: 0x0  nop
    ctx->pc = 0x20998cu;
    // NOP
    // 0x209990: 0x2e030008  sltiu       $v1, $s0, 0x8
    ctx->pc = 0x209990u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x209994: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x209994u;
    {
        const bool branch_taken_0x209994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x209994) {
            ctx->pc = 0x209950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209950;
        }
    }
    ctx->pc = 0x20999Cu;
    // 0x20999c: 0xaf809444  sw          $zero, -0x6BBC($gp)
    ctx->pc = 0x20999cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939716), GPR_U32(ctx, 0));
    // 0x2099a0: 0xaf809448  sw          $zero, -0x6BB8($gp)
    ctx->pc = 0x2099a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939720), GPR_U32(ctx, 0));
    // 0x2099a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2099a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2099a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2099A8u;
    {
        const bool branch_taken_0x2099a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2099a8) {
            ctx->pc = 0x2099D4u;
            goto label_2099d4;
        }
    }
    ctx->pc = 0x2099B0u;
label_2099b0:
    // 0x2099b0: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x2099b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2099b4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2099b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2099b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2099b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2099bc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2099bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2099c0: 0x8f83944c  lw          $v1, -0x6BB4($gp)
    ctx->pc = 0x2099c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939724)));
    // 0x2099c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2099c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2099c8: 0xa0600048  sb          $zero, 0x48($v1)
    ctx->pc = 0x2099c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x2099cc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x2099ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2099d0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x2099d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2099d4:
    // 0x2099d4: 0x0  nop
    ctx->pc = 0x2099d4u;
    // NOP
    // 0x2099d8: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x2099d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2099dc: 0x286302bc  slti        $v1, $v1, 0x2BC
    ctx->pc = 0x2099dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)700) ? 1 : 0);
    // 0x2099e0: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x2099E0u;
    {
        const bool branch_taken_0x2099e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2099e0) {
            ctx->pc = 0x2099B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2099b0;
        }
    }
    ctx->pc = 0x2099E8u;
    // 0x2099e8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x2099e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2099ec: 0xa3839430  sb          $v1, -0x6BD0($gp)
    ctx->pc = 0x2099ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939696), (uint8_t)GPR_U32(ctx, 3));
    // 0x2099f0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x2099f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2099f4: 0xa3839431  sb          $v1, -0x6BCF($gp)
    ctx->pc = 0x2099f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939697), (uint8_t)GPR_U32(ctx, 3));
    // 0x2099f8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x2099f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2099fc: 0xa3839432  sb          $v1, -0x6BCE($gp)
    ctx->pc = 0x2099fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939698), (uint8_t)GPR_U32(ctx, 3));
    // 0x209a00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x209a00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209a04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x209a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209a08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x209a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x209a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x209A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209A14u;
    // 0x209a14: 0x0  nop
    ctx->pc = 0x209a14u;
    // NOP
    // 0x209a18: 0x0  nop
    ctx->pc = 0x209a18u;
    // NOP
    // 0x209a1c: 0x0  nop
    ctx->pc = 0x209a1cu;
    // NOP
    ctx->pc = 0x209a20u;
}
