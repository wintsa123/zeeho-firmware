// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f47904、FUN_00f47a08、FUN_00f19ce4、FUN_00f510e8、FUN_00f57fa0，使用字符串 "yaffs: **>>yaffs ecc error unfixed on chunk %…"，并访问全局量 LAB_00f51420，根据条件分支处理。
// 名称：FUN_00f511a4
// 地址：0xf511a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00f511a4(int param_1,undefined4 param_2,int param_3,undefined1 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;

  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_48;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = (**(code **)(param_1 + 0x48))();
    if (param_3 == 0) {
      return uVar1;
    }
    FUN_00f47904(param_3,auStack_38);
    uVar2 = FUN_00f47a08(param_3,param_4 + 8,auStack_38);
    FUN_00f47904(param_3 + 0x100,auStack_38);
    uVar3 = FUN_00f47a08(param_3 + 0x100,param_4 + 0xd,auStack_38);
    if ((int)uVar2 < 1) {
      if (uVar2 != 0) {
        if ((_DAT_00f999e0 & 0x40000000) != 0) {
          FUN_00f19ce4("yaffs: **>>yaffs ecc error unfixed on chunk %d:0\n",param_2);
        }
        *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + 1;
      }
    }
    else {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: **>>yaffs ecc error fix performed on chunk %d:0\n",param_2);
      }
      *(int *)(param_1 + 0xe40) = *(int *)(param_1 + 0xe40) + 1;
    }
    if ((int)uVar3 < 1) {
      if (uVar3 != 0) {
        if ((_DAT_00f999e0 & 0x40000000) != 0) {
          FUN_00f19ce4("yaffs: **>>yaffs ecc error unfixed on chunk %d:1\n",param_2);
        }
        *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + 1;
      }
    }
    else {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: **>>yaffs ecc error fix performed on chunk %d:1\n",param_2);
      }
      *(int *)(param_1 + 0xe40) = *(int *)(param_1 + 0xe40) + 1;
    }
    if (uVar3 != 0 || uVar2 != 0) {
      FUN_00f510e8(param_1,param_2);
    }
    if ((int)(uVar3 | uVar2) < 0) {
LAB_00f51420:
      uVar5 = 3;
      goto LAB_00f51444;
    }
    if ((int)uVar2 < 1) {
      uVar2 = uVar3;
    }
    if ((int)uVar2 < 1) {
LAB_00f51440:
      uVar5 = 1;
      goto LAB_00f51444;
    }
  }
  else {
    FUN_00f57fa0(auStack_38,0,0x18);
    uVar1 = (**(code **)(param_1 + 0x48))(param_1,param_2,param_3,auStack_38);
    FUN_00f083a8(param_4,auStack_38,0x10);
    if (param_3 == 0) {
      return uVar1;
    }
    if (local_28 < 1) {
      if ((local_28 != 0) && ((_DAT_00f999e0 & 0x40000000) != 0)) {
        pcVar4 = "yaffs: **>>mtd ecc error unfixed on chunk %d:0\n";
        goto LAB_00f51398;
      }
    }
    else if ((_DAT_00f999e0 & 0x40000000) != 0) {
      pcVar4 = "yaffs: **>>mtd ecc error fix performed on chunk %d:0\n";
LAB_00f51398:
      FUN_00f19ce4(pcVar4,param_2);
    }
    if (local_24 < 1) {
      if ((local_24 != 0) && ((_DAT_00f999e0 & 0x40000000) != 0)) {
        pcVar4 = "yaffs: **>>mtd ecc error unfixed on chunk %d:1\n";
        goto LAB_00f513dc;
      }
    }
    else if ((_DAT_00f999e0 & 0x40000000) != 0) {
      pcVar4 = "yaffs: **>>mtd ecc error fix performed on chunk %d:1\n";
LAB_00f513dc:
      FUN_00f19ce4(pcVar4,param_2);
    }
    if ((local_28 != 0) || (local_24 != 0)) {
      FUN_00f510e8(param_1,param_2);
    }
    if ((local_28 < 0) || (local_24 < 0)) goto LAB_00f51420;
    if ((local_28 == 0) && (local_24 == 0)) goto LAB_00f51440;
  }
  uVar5 = 2;
LAB_00f51444:
  *param_5 = uVar5;
  return uVar1;
}
