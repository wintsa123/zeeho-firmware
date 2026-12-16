// 功能：ptrace 请求分发核心：实现 PEEKDATA/POKEDATA/GETREGSET/SETREGSET/GETSIGINFO/SETSIGINFO/SETOPTIONS/SYSCALL/SEIZE 等请求的读写与状态修改，返回处理结果。
// 名称：ptrace_request
// 地址：0xc04244a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ptrace_request(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int extraout_r1;
  undefined4 uVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar5;
  uint extraout_r3;
  undefined4 *puVar6;
  int iVar7;
  code *pcVar8;
  uint auStack_b8 [3];
  undefined1 auStack_ac [4];
  uint auStack_a8 [32];
  uint uStack_28;

  if (param_2 < 0x19) {
    if (param_2 < 1) {
      return -5;
    }
    switch(param_2) {
    case 1:
    case 2:
      iVar1 = generic_ptrace_peekdata(param_1,param_3,param_4);
      return iVar1;
    default:
      goto switchD_c04244cc_caseD_4206;
    case 4:
    case 5:
      auStack_b8[0] = 0x11;
      auStack_a8[0] = param_4;
      iVar1 = ptrace_access_vm(param_1,param_3,auStack_a8,4);
      if (iVar1 == 4) {
        return 0;
      }
      return -5;
    case 7:
    case 9:
    case 0x18:
      iVar1 = ptrace_resume(param_1,param_2,param_4);
      return iVar1;
    case 8:
      if (*(int *)(param_1 + 0x198) == 0) {
        iVar1 = ptrace_resume(param_1,8,9);
        return iVar1;
      }
      goto LAB_c04247b2;
    case 0x11:
      if (0x40 < param_4) {
        return -5;
      }
      ptrace_disable();
      disableIRQinterrupts();
      if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x198) != 0)) {
        warn_slowpath_null("kernel/ptrace.c",0x22d);
      }
      *(uint *)(param_1 + 0x19c) = param_4;
      uVar4 = *(undefined4 *)(((uint)auStack_b8 & 0xffffe000) + 0xc);
      __ptrace_unlink(param_1);
      if (*(int *)(param_1 + 0x198) == 0x20) {
        __ptrace_detach_part_0(uVar4,param_1);
      }
      enableIRQinterrupts();
      return 0;
    case 0x15:
switchD_c04244cc_caseD_4200:
      if ((param_4 & 0xffefff00) == 0) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfe7ff807 | param_4 << 3;
        return 0;
      }
    }
    goto switchD_c04244cc_caseD_420c;
  }
  if (0xc < param_2 - 0x4200U) {
switchD_c04244cc_caseD_4206:
    return -5;
  }
  uVar5 = *(uint *)(param_1 + 0x10) & 0x10000;
  switch(param_2) {
  case 0x4200:
    goto switchD_c04244cc_caseD_4200;
  case 0x4201:
    iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_b8 & 0xffffe000) + 8) + -1,
                         *(undefined4 *)(param_1 + 0x3ac));
    break;
  case 0x4202:
    iVar1 = __lock_task_sighand(param_1,auStack_ac);
    if (iVar1 != 0) {
      if (*(void **)(param_1 + 0x3b0) == (void *)0x0) {
        return -0x16;
      }
      mmiocpy(auStack_a8,*(void **)(param_1 + 0x3b0),0x80);
      iVar1 = copy_siginfo_to_user(param_4,auStack_a8);
      return iVar1;
    }
LAB_c042492e:
    iVar1 = -3;
    break;
  case 0x4203:
    uVar5 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
    if (param_4 < 0xffffff80 && param_4 + 0x80 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      iVar1 = arm_copy_from_user(auStack_a8,param_4,0x80);
      puVar2 = (uint *)((int)auStack_a8 + (0x80 - iVar1));
      if (iVar1 == 0) {
        iVar1 = __lock_task_sighand(param_1,auStack_ac);
        if (iVar1 != 0) {
          if (*(void **)(param_1 + 0x3b0) == (void *)0x0) {
            return -0x16;
          }
          mmiocpy(*(void **)(param_1 + 0x3b0),auStack_a8,0x80);
          return 0;
        }
        goto LAB_c042492e;
      }
    }
    else {
      puVar2 = auStack_a8;
      iVar1 = 0x80;
    }
    __memzero(puVar2,iVar1);
    iVar1 = -0xe;
    break;
  case 0x4204:
  case 0x4205:
    uVar3 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
    uVar5 = uVar3;
    if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar3) {
      uVar5 = 0;
    }
    if ((uVar5 == 0) && (iVar1 = __get_user_4(param_4,uVar3 - 1), iVar1 == 0)) {
      iVar1 = __get_user_4(param_4 + 4,*(int *)((extraout_r3 & (uint)auStack_b8) + 8) + -1);
      if (iVar1 == 0) {
        iVar1 = task_user_regset_view(param_1);
        if (*(int *)(iVar1 + 8) != 0) {
          puVar6 = *(undefined4 **)(iVar1 + 4);
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            if (param_3 == puVar6[8]) {
              if (puVar6 != (undefined4 *)0x0) {
                iVar1 = puVar6[5];
                __aeabi_uidivmod(extraout_r2_00,iVar1);
                if (extraout_r1 == 0) {
                  uVar3 = puVar6[4] * iVar1;
                  uVar5 = extraout_r2_00;
                  if (uVar3 <= extraout_r2_00) {
                    uVar5 = uVar3;
                  }
                  if (param_2 == 0x4204) {
                    pcVar8 = (code *)*puVar6;
                  }
                  else {
                    pcVar8 = (code *)puVar6[1];
                  }
                  if (pcVar8 == (code *)0x0) {
                    return -0x5f;
                  }
                  auStack_b8[0] = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
                  if (!CARRY4(extraout_r2,uVar5) && extraout_r2 + uVar5 <= auStack_b8[0]) {
                    auStack_b8[0] = 0;
                  }
                  if (auStack_b8[0] == 0) {
                    iVar1 = (*pcVar8)(param_1,puVar6,0,uVar5);
                    if (iVar1 == 0) {
                      iVar1 = __put_user_4(param_4 + 4,
                                           *(int *)(((uint)auStack_b8 & 0xffffe000) + 8) + -1,uVar5)
                      ;
                      return iVar1;
                    }
                    return iVar1;
                  }
                  goto LAB_c042482e;
                }
              }
              break;
            }
            puVar6 = puVar6 + 9;
          } while (*(int *)(iVar1 + 8) != iVar7);
        }
        goto switchD_c04244cc_caseD_420c;
      }
    }
LAB_c042482e:
    iVar1 = -0xe;
    break;
  default:
    goto switchD_c04244cc_caseD_4206;
  case 0x4207:
    if (uVar5 == 0) {
      return -5;
    }
    iVar1 = __lock_task_sighand(param_1,auStack_a8);
    if (iVar1 == 0) {
      return -5;
    }
    iVar1 = task_set_jobctl_pending(param_1,0x80000);
    if (iVar1 != 0) {
      uVar4 = 0;
      if ((*(uint *)(param_1 + 0x1a8) & 0x400000) != 0) {
        uVar4 = 8;
      }
      signal_wake_up_state(param_1,uVar4);
    }
LAB_c04247b2:
    iVar1 = 0;
    break;
  case 0x4208:
    if (uVar5 == 0) {
      return -5;
    }
    iVar1 = __lock_task_sighand(param_1,auStack_a8);
    if (iVar1 == 0) {
      return -5;
    }
    if ((*(int *)(param_1 + 0x3b0) == 0) || (*(int *)(*(int *)(param_1 + 0x3b0) + 8) >> 8 != 0x80))
    {
      iVar1 = -5;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x1a8);
      *(uint *)(param_1 + 0x1a8) = uVar5 | 0x400000;
      if ((uVar5 & 0x100000) == 0) {
        iVar1 = 0;
      }
      else {
        signal_wake_up_state(param_1,8);
        iVar1 = 0;
      }
    }
    break;
  case 0x4209:
    iVar1 = ptrace_peek_siginfo(param_1,param_3,param_4);
    break;
  case 0x420a:
    if (param_3 == 8) {
      uVar5 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar5) {
        uVar5 = 0;
      }
      if ((uVar5 != 0) || (iVar1 = arm_copy_to_user(param_4,param_1 + 0x340,8), iVar1 != 0))
      goto LAB_c042482e;
      goto LAB_c04247b2;
    }
  case 0x420c:
switchD_c04244cc_caseD_420c:
    iVar1 = -0x16;
    break;
  case 0x420b:
    if (param_3 == 8) {
      uVar5 = *(uint *)(((uint)auStack_b8 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        iVar1 = arm_copy_from_user(auStack_a8,param_4,8);
        puVar2 = (uint *)((8 - iVar1) + (int)auStack_a8);
        if (iVar1 == 0) {
          disableIRQinterrupts();
          *(uint *)(param_1 + 0x340) = auStack_a8[0] & 0xfffbfeff;
          *(uint *)(param_1 + 0x344) = auStack_a8[1];
          enableIRQinterrupts();
          return 0;
        }
      }
      else {
        puVar2 = auStack_a8;
        iVar1 = 8;
      }
      __memzero(puVar2,iVar1);
      return -0xe;
    }
    goto switchD_c04244cc_caseD_420c;
  }
  return iVar1;
}
