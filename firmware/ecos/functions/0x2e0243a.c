// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8、FUN_ram_02e6869e，使用字符串 "[RMF] ERROR: Dump audio fail "，并访问全局量 LAB_ram_02e02486，根据条件分支处理。
// 名称：FUN_ram_02e0243a
// 地址：0x2e0243a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e0243a(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 8);
  iVar7 = *(int *)(iVar3 + 0x138);
  if (iVar7 <= iVar5 - iVar6) {
    *(int *)(param_1 + 8) = iVar6 + iVar7;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  do {
    iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar1 != 0) {
      iVar1 = 2;
      goto LAB_ram_02e02486;
    }
    pcVar2 = *(code **)(iVar4 + 8);
    iVar1 = (*pcVar2)(param_1,pcVar2);
  } while (iVar1 == 1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
LAB_ram_02e02486:
  iVar7 = iVar7 + (iVar6 - *(int *)(param_1 + 4));
  *(int *)(iVar3 + 0x138) = iVar7;
  *(int *)(param_1 + 8) = iVar5;
  if (iVar7 < 1) {
    if ((*(int *)(iVar3 + 0x144) == 0) ||
       (*(ushort *)(iVar3 + 0x14a) <= (ushort)*(byte *)(iVar3 + 0x148))) {
      pcVar2 = FUN_ram_02e025de;
    }
    else {
      pcVar2 = FUN_ram_02e02590;
    }
    *(code **)(iVar3 + 8) = pcVar2;
  }
  if (iVar1 == -2) {
    *(undefined4 *)(iVar3 + 0x4c) = 0x14;
    FUN_ram_02e6869e("[RMF] ERROR: Dump audio fail\n");
    *(code **)(iVar3 + 8) = FUN_ram_02e025de;
  }
  return iVar6 != iVar5;
}
