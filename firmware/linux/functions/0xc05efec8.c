// 功能：watchdog ioctl 实现：处理 WDIOC_SETOPTIONS/GETSTATUS/GETTIMEOUT/SETTIMEOUT/KEEPALIVE 等命令，按需停止、启动、喂狗并回传状态与超时。
// 名称：watchdog_ioctl
// 地址：0xc05efec8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watchdog_ioctl(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_98 [128];

  iVar7 = *(int *)(param_1 + 0x78);
  iVar9 = iVar7 + 0x44;
  mutex_lock(iVar9);
  iVar7 = *(int *)(iVar7 + 0x40);
  if (iVar7 == 0) {
    iVar1 = -0x13;
    goto LAB_c05eff7c;
  }
  pcVar4 = *(code **)(*(int *)(iVar7 + 0x10) + 0x24);
  if ((pcVar4 != (code *)0x0) && (iVar1 = (*pcVar4)(iVar7,param_2,param_3), iVar1 != -0x203))
  goto LAB_c05eff7c;
  if (0x8004570a < param_2) {
    if (param_2 == 0xc0045706) {
      iVar1 = __get_user_4(param_3,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1);
      if (iVar1 == 0) {
        if (-1 < **(int **)(iVar7 + 0xc) << 0x18) goto LAB_c05f01e8;
        if (((0x418937 < extraout_r2_01) || (extraout_r2_01 < *(uint *)(iVar7 + 0x24))) ||
           ((uVar5 = *(uint *)(iVar7 + 0x30), uVar5 == 0 &&
            (uVar6 = *(uint *)(iVar7 + 0x28),
            (uVar6 == 0 || uVar6 <= extraout_r2_01) && (uVar6 != 0 && extraout_r2_01 != uVar6)))))
        goto LAB_c05f01b0;
        pcVar4 = *(code **)(*(int *)(iVar7 + 0x10) + 0x14);
        if (pcVar4 == (code *)0x0) {
          *(uint *)(iVar7 + 0x1c) = extraout_r2_01;
          if (extraout_r2_01 <= *(uint *)(iVar7 + 0x20)) {
            *(undefined4 *)(iVar7 + 0x20) = 0;
          }
          iVar1 = 0;
          uVar6 = extraout_r2_01;
        }
        else {
          iVar1 = (*pcVar4)(iVar7);
          uVar6 = *(uint *)(iVar7 + 0x1c);
          uVar5 = *(uint *)(iVar7 + 0x30);
        }
        iVar8 = *(int *)(iVar7 + 0x50);
        if (uVar5 == 0) {
LAB_c05f00a8:
          if (((uVar6 * 1000 != 0) && (-1 < *(int *)(iVar7 + 0x54) << 0x1f)) &&
             (*(int *)(iVar7 + 0x54) << 0x1c < 0)) goto LAB_c05f00be;
          cancel_delayed_work(iVar8 + 0x58);
        }
        else {
          if (uVar5 < uVar6 * 1000) {
            uVar5 = *(uint *)(iVar7 + 0x54) & 1;
          }
          else {
            uVar5 = 0;
          }
          if (uVar5 == 0) goto LAB_c05f00a8;
LAB_c05f00be:
          iVar2 = watchdog_next_keepalive(iVar7);
          if (0 < iVar2) {
            mod_delayed_work_on(1,_DAT_c084adb8,iVar8 + 0x58);
          }
        }
        if ((iVar1 < 0) || (iVar1 = watchdog_ping(iVar7), iVar1 < 0)) goto LAB_c05eff7c;
        goto switchD_c05eff26_caseD_80045707;
      }
    }
    else if (param_2 == 0xc0045708) {
      iVar1 = __get_user_4(param_3,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1);
      if (iVar1 == 0) {
        if (**(int **)(iVar7 + 0xc) << 0x16 < 0) {
          if ((extraout_r2_00 == 0) ||
             (*(uint *)(iVar7 + 0x1c) == 0 || extraout_r2_00 < *(uint *)(iVar7 + 0x1c))) {
            pcVar4 = *(code **)(*(int *)(iVar7 + 0x10) + 0x18);
            if (pcVar4 == (code *)0x0) {
              *(uint *)(iVar7 + 0x20) = extraout_r2_00;
              iVar1 = 0;
            }
            else {
              iVar1 = (*pcVar4)(iVar7);
            }
            goto LAB_c05eff7c;
          }
LAB_c05f01b0:
          iVar1 = -0x16;
          goto LAB_c05eff7c;
        }
        goto LAB_c05f01e8;
      }
    }
    else {
      if (param_2 != 0x80285700) goto switchD_c05eff26_caseD_80045703;
      uVar5 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
      if (param_3 < 0xffffffd8 && param_3 + 0x28 <= uVar5) {
        uVar5 = 0;
      }
      if ((uVar5 == 0) &&
         (iVar7 = arm_copy_to_user(param_3,*(undefined4 *)(iVar7 + 0xc),0x28), iVar7 == 0)) {
        iVar7 = 0;
        goto LAB_c05f010a;
      }
    }
LAB_c05f0028:
    iVar1 = -0xe;
    goto LAB_c05eff7c;
  }
  if (param_2 < 0x80045701) {
switchD_c05eff26_caseD_80045703:
    mutex_unlock(iVar9);
    return -0x19;
  }
  switch(param_2) {
  case 0x80045701:
    iVar1 = *(int *)(iVar7 + 0x50);
    pcVar4 = *(code **)(*(int *)(iVar7 + 0x10) + 0x10);
    if (pcVar4 == (code *)0x0) {
      uVar5 = *(uint *)(iVar7 + 0x18) & 0x7f;
    }
    else {
      uVar5 = (*pcVar4)(iVar7);
    }
    if (*(int *)(iVar1 + 0x88) << 0x1e < 0) {
      uVar5 = uVar5 | 0x100;
    }
    disableIRQinterrupts();
    uVar6 = *(uint *)(iVar1 + 0x88);
    *(uint *)(iVar1 + 0x88) = uVar6 & 0xfffffffb;
    if ((int)(uVar6 << 0x1d) < 0) {
      uVar5 = uVar5 | 0x8000;
    }
    break;
  case 0x80045702:
    uVar5 = *(uint *)(iVar7 + 0x18);
    break;
  default:
    goto switchD_c05eff26_caseD_80045703;
  case 0x80045704:
    iVar1 = __get_user_4(param_3,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1);
    if (iVar1 == 0) {
      if (extraout_r2 << 0x1f < 0) {
        iVar1 = 0;
        if ((*(int *)(iVar7 + 0x54) << 0x1f < 0) && (iVar1 = watchdog_stop_part_0(iVar7), iVar1 < 0)
           ) goto LAB_c05eff7c;
      }
      else {
        iVar1 = -0x203;
      }
      if (extraout_r2 << 0x1e < 0) {
        iVar1 = watchdog_start(iVar7);
      }
      goto LAB_c05eff7c;
    }
    goto LAB_c05f0028;
  case 0x80045705:
    if (**(int **)(iVar7 + 0xc) << 0x10 < 0) {
      iVar1 = watchdog_ping(iVar7);
      goto LAB_c05eff7c;
    }
    goto LAB_c05f01e8;
  case 0x80045707:
switchD_c05eff26_caseD_80045707:
    uVar5 = *(uint *)(iVar7 + 0x1c);
    if (uVar5 == 0) goto LAB_c05f01e8;
    break;
  case 0x80045709:
    uVar5 = *(uint *)(iVar7 + 0x20);
    break;
  case 0x8004570a:
    pcVar4 = *(code **)(*(int *)(iVar7 + 0x10) + 0x1c);
    if (pcVar4 != (code *)0x0) {
      uVar3 = (*pcVar4)(iVar7);
      iVar1 = __put_user_4(param_3,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,uVar3
                          );
      goto LAB_c05eff7c;
    }
LAB_c05f01e8:
    iVar1 = -0x5f;
LAB_c05eff7c:
    mutex_unlock(iVar9);
    return iVar1;
  }
  iVar7 = __put_user_4(param_3,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1,uVar5);
LAB_c05f010a:
  mutex_unlock(iVar9);
  return iVar7;
}
