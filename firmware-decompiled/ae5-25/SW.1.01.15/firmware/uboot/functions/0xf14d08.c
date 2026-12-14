// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f19ce4、FUN_00f14a90、s，使用字符串 "%s"，并访问全局量 LAB_00f14db0，根据条件分支处理。
// 名称：FUN_00f14d08
// 地址：0xf14d08
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f14d08(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;

  iVar2 = FUN_00f57ed8(param_2);
  FUN_00f19ce4(" %s",param_2);
  for (iVar5 = 0; iVar5 < (int)param_1[599]; iVar5 = iVar5 + 1) {
  }
  iVar5 = param_1[0x259];
  if (iVar5 == 0) {
    FUN_00f19ce4(" ");
  }
  else {
    bVar1 = true;
    for (iVar6 = 0; iVar6 < *(int *)(iVar5 + 0x95c); iVar6 = iVar6 + 1) {
      iVar7 = iVar6;
      if (*(undefined4 **)(iVar5 + iVar6 * 4 + 0x968) == param_1) {
        do {
          iVar6 = iVar7 + 1;
          if (*(int *)(iVar5 + 0x95c) <= iVar7) goto LAB_00f14db0;
          iVar7 = iVar6;
        } while (*(int *)(iVar5 + iVar6 * 4 + 0x968) == 0);
        bVar1 = false;
      }
LAB_00f14db0:
    }
    FUN_00f19ce4(&DAT_00f64cf9);
    if (bVar1) {
      *(undefined1 *)(param_2 + iVar2 + -1) = 0x20;
    }
  }
  FUN_00f19ce4(&DAT_00f64cfd,*param_1);
  *(undefined1 *)(param_2 + iVar2) = 0x20;
  *(undefined1 *)(param_2 + iVar2 + 1) = 0;
  *(undefined1 *)(param_2 + iVar2 + 2) = 0;
  uVar3 = FUN_00f14a90(*(undefined1 *)((int)param_1 + 0x161));
  if (param_1[2] - 1 < 5) {
    pcVar4 = (&PTR_s_1_5_Mb_s_00f5ab00)[param_1[2] - 1];
  }
  else {
    pcVar4 = "12 Mb/s";
  }
  FUN_00f19ce4(" %s (%s, %dmA)\n",uVar3,pcVar4,(uint)*(byte *)((int)param_1 + 0x15a) << 1);
  iVar5 = FUN_00f57ed8(param_1 + 3);
  if (((iVar5 != 0) || (iVar5 = FUN_00f57ed8(param_1 + 0xb), iVar5 != 0)) ||
     (iVar5 = FUN_00f57ed8(param_1 + 0x13), iVar5 != 0)) {
    FUN_00f19ce4(" %s  %s %s %s\n",param_2,param_1 + 3,param_1 + 0xb,param_1 + 0x13);
  }
  FUN_00f19ce4(" %s\n",param_2);
  if (0 < (int)param_1[599]) {
    puVar8 = param_1;
    for (iVar5 = 0; iVar5 < (int)param_1[599]; iVar5 = iVar5 + 1) {
      if (puVar8[0x25a] != 0) {
        FUN_00f14d08(puVar8[0x25a],param_2);
        *(undefined1 *)(param_2 + iVar2 + 2) = 0;
      }
      puVar8 = puVar8 + 1;
    }
  }
  return;
}
