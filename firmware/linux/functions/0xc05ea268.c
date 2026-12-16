// 功能：读取 RTC 硬件闹钟并补全：先读当前时间，持 ops 互斥锁清零并用 -1 填充闹钟字段后调用驱动 read_alarm 回调；若返回的 rtc_time 非法则重复读取当前时间直到两次一致，再按当前时间补齐缺失的日/时/分/秒/星期字段，缺少必要回调时返回错误。
// 名称：__rtc_read_alarm
// 地址：0xc05ea268
// 组件：Linux
// 反编译器：Ghidra 12.2

int __rtc_read_alarm(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar1 = rtc_read_time(param_1,&uStack_70);
  if (iVar1 < 0) {
    return iVar1;
  }
  puVar6 = param_1 + 0x56;
  puVar5 = param_2 + 2;
  while( true ) {
    iVar1 = mutex_lock_interruptible(puVar6);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_1[0x55] == 0) {
      mutex_unlock(puVar6);
      return -0x13;
    }
    if (*(int *)(param_1[0x55] + 0x14) == 0) {
      mutex_unlock(puVar6);
      return -0x16;
    }
    *param_2 = 0;
    *(undefined4 *)(param_2 + 0x12) = 0xffffffff;
    *(undefined4 *)(param_2 + 2) = 0xffffffff;
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    *(undefined4 *)(param_2 + 6) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0xffffffff;
    *(undefined4 *)(param_2 + 10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
    *(undefined4 *)(param_2 + 0xe) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    iVar1 = (**(code **)(param_1[0x55] + 0x14))(*param_1,param_2);
    mutex_unlock(puVar6);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = rtc_valid_tm(puVar5);
    if (iVar1 == 0) goto LAB_c05ea3fc;
    iVar1 = rtc_read_time(param_1,&uStack_4c);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((iStack_6c == iStack_48) && (iStack_68 == iStack_44)) && (iStack_60 == iStack_3c)) &&
       (iStack_5c == iStack_38)) break;
    uStack_70 = uStack_4c;
    iStack_6c = iStack_48;
    iStack_68 = iStack_44;
    uStack_64 = uStack_40;
    iStack_60 = iStack_3c;
    iStack_5c = iStack_38;
    uStack_58 = uStack_34;
    uStack_54 = uStack_30;
    uStack_50 = uStack_2c;
  }
  if (*(int *)(param_2 + 2) == -1) {
    *(undefined4 *)(param_2 + 2) = uStack_4c;
  }
  if (*(int *)(param_2 + 4) == -1) {
    *(int *)(param_2 + 4) = iStack_48;
  }
  if (*(int *)(param_2 + 6) == -1) {
    *(int *)(param_2 + 6) = iStack_44;
  }
  if (*(int *)(param_2 + 8) - 1U < 0x1f) {
    if (*(uint *)(param_2 + 10) < 0xc) {
      if (*(int *)(param_2 + 0xc) == -1) {
        *(int *)(param_2 + 0xc) = iStack_38;
        iVar1 = 3;
      }
      else {
        iVar1 = 0;
      }
    }
    else {
      *(int *)(param_2 + 10) = iStack_3c;
      if (*(int *)(param_2 + 0xc) == -1) {
        *(int *)(param_2 + 0xc) = iStack_38;
      }
      iVar1 = 2;
    }
  }
  else {
    *(undefined4 *)(param_2 + 8) = uStack_40;
    if (0xb < *(uint *)(param_2 + 10)) {
      *(int *)(param_2 + 10) = iStack_3c;
    }
    if (*(int *)(param_2 + 0xc) == -1) {
      *(int *)(param_2 + 0xc) = iStack_38;
    }
    iVar1 = 1;
  }
  iVar2 = rtc_valid_tm(puVar5);
  if (iVar2 == 0) {
    uVar8 = rtc_tm_to_time64(&uStack_4c);
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    lVar9 = rtc_tm_to_time64(puVar5);
    iVar3 = (int)((ulonglong)lVar9 >> 0x20);
    bVar7 = (uint)uVar8 < (uint)lVar9;
    if ((int)((iVar2 - iVar3) - (uint)bVar7) < 0 ==
        (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar7))) {
      if (iVar1 == 2) {
        do {
          iVar1 = 0;
          iVar2 = *(int *)(param_2 + 10) + 1;
          if (*(int *)(param_2 + 10) < 0xb) {
            *(int *)(param_2 + 10) = iVar2;
            iVar1 = iVar2;
          }
          else {
            *(undefined4 *)(param_2 + 10) = 0;
            *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
          }
          uVar4 = rtc_month_days(iVar1);
        } while (uVar4 < *(uint *)(param_2 + 8));
      }
      else if (iVar1 == 3) {
        while( true ) {
          uVar4 = *(int *)(param_2 + 0xc) + 0x76d;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
          if (((uVar4 & 3) == 0) && (0x28f5c28 < (uVar4 * -0x3d70a3d7 >> 2 | uVar4 * 0x40000000)))
          break;
          if (((uVar4 * -0x3d70a3d7 >> 4 | uVar4 * -0x70000000) < 0xa3d70b) ||
             (iVar1 = rtc_valid_tm(puVar5), iVar1 == 0)) break;
        }
      }
      else if (iVar1 == 1) {
        rtc_time64_to_tm((int)(lVar9 + 0x15180),(int)((ulonglong)(lVar9 + 0x15180) >> 0x20),puVar5);
      }
      else {
        dev_warn(param_1,"alarm rollover not handled\n");
      }
      iVar2 = rtc_valid_tm(puVar5);
      if (iVar2 != 0) goto LAB_c05ea36a;
    }
LAB_c05ea3fc:
    iVar2 = 0;
  }
  else {
LAB_c05ea36a:
    dev_warn(param_1,"invalid alarm value: %d-%d-%d %d:%d:%d\n",*(int *)(param_2 + 0xc) + 0x76c,
             *(int *)(param_2 + 10) + 1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 6),
             *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 2));
  }
  return iVar2;
}
