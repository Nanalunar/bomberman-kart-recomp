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

// Function: sub_0010E430
// Address: 0x10e430 - 0x10e730
void sub_0010E430_0x10e430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E430_0x10e430");
#endif

    switch (ctx->pc) {
        case 0x10e444u: goto label_10e444;
        case 0x10e458u: goto label_10e458;
        case 0x10e48cu: goto label_10e48c;
        case 0x10e4c8u: goto label_10e4c8;
        case 0x10e4dcu: goto label_10e4dc;
        case 0x10e4fcu: goto label_10e4fc;
        case 0x10e518u: goto label_10e518;
        case 0x10e52cu: goto label_10e52c;
        case 0x10e540u: goto label_10e540;
        case 0x10e554u: goto label_10e554;
        case 0x10e568u: goto label_10e568;
        case 0x10e57cu: goto label_10e57c;
        case 0x10e588u: goto label_10e588;
        case 0x10e59cu: goto label_10e59c;
        case 0x10e5e8u: goto label_10e5e8;
        case 0x10e608u: goto label_10e608;
        case 0x10e620u: goto label_10e620;
        case 0x10e63cu: goto label_10e63c;
        case 0x10e664u: goto label_10e664;
        case 0x10e680u: goto label_10e680;
        case 0x10e694u: goto label_10e694;
        case 0x10e6a8u: goto label_10e6a8;
        case 0x10e6bcu: goto label_10e6bc;
        case 0x10e6d0u: goto label_10e6d0;
        case 0x10e6e4u: goto label_10e6e4;
        case 0x10e6e8u: goto label_10e6e8;
        case 0x10e704u: goto label_10e704;
        default: break;
    }

    ctx->pc = 0x10e430u;

    // 0x10e430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10e430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10e434: 0x2405043a  addiu       $a1, $zero, 0x43A
    ctx->pc = 0x10e434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1082));
    // 0x10e438: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10e438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10e43c: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E43Cu;
    SET_GPR_U32(ctx, 31, 0x10E444u);
    ctx->pc = 0x10E440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E43Cu;
    // 0x10e440: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E43Cu, 0x10E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E444u;
label_10e444:
    // 0x10e444: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x10e444u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10e448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e44c: 0x3e00008  jr          $ra
    ctx->pc = 0x10E44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E44Cu;
        // 0x10e450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E454u;
    // 0x10e454: 0x0  nop
    ctx->pc = 0x10e454u;
    // NOP
label_10e458:
    // 0x10e458: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x10e458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x10e45c: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x10e45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
    // 0x10e460: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x10e460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x10e464: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10e464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e468: 0xffbe0110  sd          $fp, 0x110($sp)
    ctx->pc = 0x10e468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 30));
    // 0x10e46c: 0xffb70100  sd          $s7, 0x100($sp)
    ctx->pc = 0x10e46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 23));
    // 0x10e470: 0xffb600f0  sd          $s6, 0xF0($sp)
    ctx->pc = 0x10e470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 22));
    // 0x10e474: 0xffb500e0  sd          $s5, 0xE0($sp)
    ctx->pc = 0x10e474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 21));
    // 0x10e478: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x10e478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
    // 0x10e47c: 0xffb300c0  sd          $s3, 0xC0($sp)
    ctx->pc = 0x10e47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 19));
    // 0x10e480: 0xffb100a0  sd          $s1, 0xA0($sp)
    ctx->pc = 0x10e480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 17));
    // 0x10e484: 0xc043876  jal         func_10E1D8
    ctx->pc = 0x10E484u;
    SET_GPR_U32(ctx, 31, 0x10E48Cu);
    ctx->pc = 0x10E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E484u;
    // 0x10e488: 0xffb00090  sd          $s0, 0x90($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E1D8u, 0x10E484u, 0x10E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E48Cu;
label_10e48c:
    // 0x10e48c: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x10E48Cu;
    {
        const bool branch_taken_0x10e48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E48Cu;
        // 0x10e490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e48c) {
            ctx->pc = 0x10E5B4u;
            goto label_10e5b4;
        }
    }
    ctx->pc = 0x10E494u;
    // 0x10e494: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x10e494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x10e498: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10e498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e49c: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x10e49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x10e4a0: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x10e4a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10e4a4: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x10e4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x10e4a8: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x10e4a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x10e4ac: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x10e4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x10e4b0: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x10e4b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10e4b4: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x10e4b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x10e4b8: 0x27be0070  addiu       $fp, $sp, 0x70
    ctx->pc = 0x10e4b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x10e4bc: 0x2653021c  addiu       $s3, $s2, 0x21C
    ctx->pc = 0x10e4bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 540));
    // 0x10e4c0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x10e4c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e4c4: 0x0  nop
    ctx->pc = 0x10e4c4u;
    // NOP
label_10e4c8:
    // 0x10e4c8: 0x26250400  addiu       $a1, $s1, 0x400
    ctx->pc = 0x10e4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x10e4cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10e4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e4d0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x10e4d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x10e4d4: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E4D4u;
    SET_GPR_U32(ctx, 31, 0x10E4DCu);
    ctx->pc = 0x10E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E4D4u;
    // 0x10e4d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E4D4u, 0x10E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E4DCu;
label_10e4dc:
    // 0x10e4dc: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x10e4dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e4e0: 0x2e230020  sltiu       $v1, $s1, 0x20
    ctx->pc = 0x10e4e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x10e4e4: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10e4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10e4e8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10E4E8u;
    {
        const bool branch_taken_0x10e4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E4E8u;
        // 0x10e4ec: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e4e8) {
            ctx->pc = 0x10E4C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e4c8;
        }
    }
    ctx->pc = 0x10E4F0u;
    // 0x10e4f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10e4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e4f4: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E4F4u;
    SET_GPR_U32(ctx, 31, 0x10E4FCu);
    ctx->pc = 0x10E4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E4F4u;
    // 0x10e4f8: 0x24050430  addiu       $a1, $zero, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E4F4u, 0x10E4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E4FCu;
label_10e4fc:
    // 0x10e4fc: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x10e4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e500: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x10e500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e504: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x10e504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e508: 0x24050431  addiu       $a1, $zero, 0x431
    ctx->pc = 0x10e508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1073));
    // 0x10e50c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10e50cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e510: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E510u;
    SET_GPR_U32(ctx, 31, 0x10E518u);
    ctx->pc = 0x10E514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E510u;
    // 0x10e514: 0xae420200  sw          $v0, 0x200($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 512), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E510u, 0x10E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E518u;
label_10e518:
    // 0x10e518: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x10e518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e51c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x10e51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e520: 0x24050432  addiu       $a1, $zero, 0x432
    ctx->pc = 0x10e520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1074));
    // 0x10e524: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E524u;
    SET_GPR_U32(ctx, 31, 0x10E52Cu);
    ctx->pc = 0x10E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E524u;
    // 0x10e528: 0xae420204  sw          $v0, 0x204($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 516), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E524u, 0x10E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E52Cu;
label_10e52c:
    // 0x10e52c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x10e52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e530: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x10e530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e534: 0x24050434  addiu       $a1, $zero, 0x434
    ctx->pc = 0x10e534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1076));
    // 0x10e538: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E538u;
    SET_GPR_U32(ctx, 31, 0x10E540u);
    ctx->pc = 0x10E53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E538u;
    // 0x10e53c: 0xae420208  sw          $v0, 0x208($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E538u, 0x10E540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E540u;
label_10e540:
    // 0x10e540: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10e540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10e544: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x10e544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e548: 0x24050435  addiu       $a1, $zero, 0x435
    ctx->pc = 0x10e548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1077));
    // 0x10e54c: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E54Cu;
    SET_GPR_U32(ctx, 31, 0x10E554u);
    ctx->pc = 0x10E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E54Cu;
    // 0x10e550: 0xae42020c  sw          $v0, 0x20C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E54Cu, 0x10E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E554u;
label_10e554:
    // 0x10e554: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x10e554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10e558: 0x24050436  addiu       $a1, $zero, 0x436
    ctx->pc = 0x10e558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1078));
    // 0x10e55c: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x10e55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x10e560: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E560u;
    SET_GPR_U32(ctx, 31, 0x10E568u);
    ctx->pc = 0x10E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E560u;
    // 0x10e564: 0xae420210  sw          $v0, 0x210($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E560u, 0x10E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E568u;
label_10e568:
    // 0x10e568: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x10e568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10e56c: 0x24050437  addiu       $a1, $zero, 0x437
    ctx->pc = 0x10e56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1079));
    // 0x10e570: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x10e570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10e574: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E574u;
    SET_GPR_U32(ctx, 31, 0x10E57Cu);
    ctx->pc = 0x10E578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E574u;
    // 0x10e578: 0xae420214  sw          $v0, 0x214($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 532), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E574u, 0x10E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E57Cu;
label_10e57c:
    // 0x10e57c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x10e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10e580: 0xae420218  sw          $v0, 0x218($s2)
    ctx->pc = 0x10e580u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 536), GPR_U32(ctx, 2));
    // 0x10e584: 0x0  nop
    ctx->pc = 0x10e584u;
    // NOP
label_10e588:
    // 0x10e588: 0x26250420  addiu       $a1, $s1, 0x420
    ctx->pc = 0x10e588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1056));
    // 0x10e58c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x10e58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e590: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x10e590u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x10e594: 0xc043892  jal         func_10E248
    ctx->pc = 0x10E594u;
    SET_GPR_U32(ctx, 31, 0x10E59Cu);
    ctx->pc = 0x10E598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E594u;
    // 0x10e598: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E248u, 0x10E594u, 0x10E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E59Cu;
label_10e59c:
    // 0x10e59c: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x10e59cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10e5a0: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x10e5a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x10e5a4: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x10e5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x10e5a8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10E5A8u;
    {
        const bool branch_taken_0x10e5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E5A8u;
        // 0x10e5ac: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e5a8) {
            ctx->pc = 0x10E588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e588;
        }
    }
    ctx->pc = 0x10E5B0u;
    // 0x10e5b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10e5b4:
    // 0x10e5b4: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x10e5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10e5b8: 0xdfbe0110  ld          $fp, 0x110($sp)
    ctx->pc = 0x10e5b8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10e5bc: 0xdfb70100  ld          $s7, 0x100($sp)
    ctx->pc = 0x10e5bcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10e5c0: 0xdfb600f0  ld          $s6, 0xF0($sp)
    ctx->pc = 0x10e5c0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10e5c4: 0xdfb500e0  ld          $s5, 0xE0($sp)
    ctx->pc = 0x10e5c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x10e5c8: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x10e5c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10e5cc: 0xdfb300c0  ld          $s3, 0xC0($sp)
    ctx->pc = 0x10e5ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10e5d0: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x10e5d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10e5d4: 0xdfb100a0  ld          $s1, 0xA0($sp)
    ctx->pc = 0x10e5d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10e5d8: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x10e5d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10e5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x10E5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E5DCu;
        // 0x10e5e0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E5E4u;
    // 0x10e5e4: 0x0  nop
    ctx->pc = 0x10e5e4u;
    // NOP
label_10e5e8:
    // 0x10e5e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10e5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10e5ec: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x10e5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x10e5f0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x10e5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x10e5f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10e5f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e5f8: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x10e5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x10e5fc: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10e5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10e600: 0xc043876  jal         func_10E1D8
    ctx->pc = 0x10E600u;
    SET_GPR_U32(ctx, 31, 0x10E608u);
    ctx->pc = 0x10E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E600u;
    // 0x10e604: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E1D8u, 0x10E600u, 0x10E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E608u;
label_10e608:
    // 0x10e608: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x10E608u;
    {
        const bool branch_taken_0x10e608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E608u;
        // 0x10e60c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e608) {
            ctx->pc = 0x10E714u;
            goto label_10e714;
        }
    }
    ctx->pc = 0x10E610u;
    // 0x10e610: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10e610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e614: 0x2653021c  addiu       $s3, $s2, 0x21C
    ctx->pc = 0x10e614u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 540));
    // 0x10e618: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x10e618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e61c: 0x0  nop
    ctx->pc = 0x10e61cu;
    // NOP
label_10e620:
    // 0x10e620: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x10e620u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10e624: 0x26240400  addiu       $a0, $s1, 0x400
    ctx->pc = 0x10e624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x10e628: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x10e628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x10e62c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e630: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10e630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10e634: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E634u;
    SET_GPR_U32(ctx, 31, 0x10E63Cu);
    ctx->pc = 0x10E638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E634u;
    // 0x10e638: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E634u, 0x10E63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E63Cu;
label_10e63c:
    // 0x10e63c: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x10e63cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x10e640: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10E640u;
    {
        const bool branch_taken_0x10e640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E640u;
        // 0x10e644: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e640) {
            ctx->pc = 0x10E620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e620;
        }
    }
    ctx->pc = 0x10E648u;
    // 0x10e648: 0x9e420200  lwu         $v0, 0x200($s2)
    ctx->pc = 0x10e648u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 512)));
    // 0x10e64c: 0x70001ca9  por         $v1, $zero, $zero
    ctx->pc = 0x10e64cu;
    SET_GPR_VEC(ctx, 3, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x10e650: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x10e650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x10e654: 0x24040430  addiu       $a0, $zero, 0x430
    ctx->pc = 0x10e654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
    // 0x10e658: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e65c: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E65Cu;
    SET_GPR_U32(ctx, 31, 0x10E664u);
    ctx->pc = 0x10E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E65Cu;
    // 0x10e660: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E65Cu, 0x10E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E664u;
label_10e664:
    // 0x10e664: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x10e664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e668: 0x9e420204  lwu         $v0, 0x204($s2)
    ctx->pc = 0x10e668u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 516)));
    // 0x10e66c: 0x24040431  addiu       $a0, $zero, 0x431
    ctx->pc = 0x10e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1073));
    // 0x10e670: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e674: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10e674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e678: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E678u;
    SET_GPR_U32(ctx, 31, 0x10E680u);
    ctx->pc = 0x10E67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E678u;
    // 0x10e67c: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E678u, 0x10E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E680u;
label_10e680:
    // 0x10e680: 0x9e420208  lwu         $v0, 0x208($s2)
    ctx->pc = 0x10e680u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 520)));
    // 0x10e684: 0x24040432  addiu       $a0, $zero, 0x432
    ctx->pc = 0x10e684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1074));
    // 0x10e688: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e68c: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E68Cu;
    SET_GPR_U32(ctx, 31, 0x10E694u);
    ctx->pc = 0x10E690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E68Cu;
    // 0x10e690: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E68Cu, 0x10E694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E694u;
label_10e694:
    // 0x10e694: 0x9e42020c  lwu         $v0, 0x20C($s2)
    ctx->pc = 0x10e694u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 524)));
    // 0x10e698: 0x24040434  addiu       $a0, $zero, 0x434
    ctx->pc = 0x10e698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1076));
    // 0x10e69c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6a0: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E6A0u;
    SET_GPR_U32(ctx, 31, 0x10E6A8u);
    ctx->pc = 0x10E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6A0u;
    // 0x10e6a4: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E6A0u, 0x10E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E6A8u;
label_10e6a8:
    // 0x10e6a8: 0x9e420210  lwu         $v0, 0x210($s2)
    ctx->pc = 0x10e6a8u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 528)));
    // 0x10e6ac: 0x24040435  addiu       $a0, $zero, 0x435
    ctx->pc = 0x10e6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1077));
    // 0x10e6b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6b4: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E6B4u;
    SET_GPR_U32(ctx, 31, 0x10E6BCu);
    ctx->pc = 0x10E6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6B4u;
    // 0x10e6b8: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E6B4u, 0x10E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E6BCu;
label_10e6bc:
    // 0x10e6bc: 0x9e420214  lwu         $v0, 0x214($s2)
    ctx->pc = 0x10e6bcu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 532)));
    // 0x10e6c0: 0x24040436  addiu       $a0, $zero, 0x436
    ctx->pc = 0x10e6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1078));
    // 0x10e6c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6c8: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E6C8u;
    SET_GPR_U32(ctx, 31, 0x10E6D0u);
    ctx->pc = 0x10E6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6C8u;
    // 0x10e6cc: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E6C8u, 0x10E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E6D0u;
label_10e6d0:
    // 0x10e6d0: 0x9e420218  lwu         $v0, 0x218($s2)
    ctx->pc = 0x10e6d0u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 536)));
    // 0x10e6d4: 0x24040437  addiu       $a0, $zero, 0x437
    ctx->pc = 0x10e6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1079));
    // 0x10e6d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6dc: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E6DCu;
    SET_GPR_U32(ctx, 31, 0x10E6E4u);
    ctx->pc = 0x10E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6DCu;
    // 0x10e6e0: 0xffa20000  sd          $v0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E6DCu, 0x10E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E6E4u;
label_10e6e4:
    // 0x10e6e4: 0x0  nop
    ctx->pc = 0x10e6e4u;
    // NOP
label_10e6e8:
    // 0x10e6e8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x10e6e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10e6ec: 0x26240420  addiu       $a0, $s1, 0x420
    ctx->pc = 0x10e6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1056));
    // 0x10e6f0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x10e6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x10e6f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10e6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e6f8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x10e6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x10e6fc: 0xc043882  jal         func_10E208
    ctx->pc = 0x10E6FCu;
    SET_GPR_U32(ctx, 31, 0x10E704u);
    ctx->pc = 0x10E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E6FCu;
    // 0x10e700: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E208u, 0x10E6FCu, 0x10E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E704u;
label_10e704:
    // 0x10e704: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x10e704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x10e708: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10E708u;
    {
        const bool branch_taken_0x10e708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E708u;
        // 0x10e70c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e708) {
            ctx->pc = 0x10E6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10e6e8;
        }
    }
    ctx->pc = 0x10E710u;
    // 0x10e710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10e710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10e714:
    // 0x10e714: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x10e714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10e718: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x10e718u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10e71c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10e71cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10e720: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10e720u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e724: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10e724u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e728: 0x3e00008  jr          $ra
    ctx->pc = 0x10E728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E728u;
        // 0x10e72c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E730u;
}
