// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d10ba6，使用字符串 "[RA] buffer full, free:%x, min:%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8379e
// 地址：0x2d8379e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d8379e(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = param_1[5];
  iVar5 = param_1[1];
  iVar8 = param_1[2];
  iVar6 = *(int *)(iVar7 + 0x30);
  iVar9 = *(int *)(iVar7 + 0xfc);
  iVar2 = iVar8 - iVar5;
  uVar3 = iVar2 * (uint)(iVar2 < iVar6) | iVar6 * (uint)(iVar6 <= iVar2);
  uVar4 = *(int *)(iVar7 + 0xf8) - iVar9;
  iVar2 = *param_1;
  if ((int)uVar4 < (int)uVar3) {
    FUN_ram_02e6869e("[RA] buffer full, free:%x, min:%x\n",uVar4);
    uVar3 = uVar4;
  }
  iVar1 = uVar3 * (-1 < (int)uVar3);
  FUN_ram_02d10ba6(iVar9,iVar2 + iVar5,iVar1);
  *(int *)(iVar7 + 0xfc) = iVar1 + iVar9;
  param_1[1] = iVar5 + iVar1;
  *(int *)(iVar7 + 0x30) = iVar6 - iVar1;
  if (iVar6 - iVar1 == 0) {
    *(code **)(iVar7 + 8) = FUN_ram_02d8340c;
    return true;
  }
  return iVar5 + iVar1 != iVar8;
}
