// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d8892c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d888aa
// 地址：0x2d888aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d888aa(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = param_1[3];
  iVar6 = param_1[1];
  iVar7 = param_1[2];
  iVar4 = *(int *)(iVar5 + 0x174);
  do {
    if (iVar7 <= iVar6) {
      return 0;
    }
    iVar6 = iVar6 + 1;
    bVar1 = *(byte *)(*param_1 + iVar6 + -1);
    if (*(int *)(iVar4 + 0x18) != 0) {
      *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + -1;
    }
  } while ((bVar1 & 0x80) != 0);
  param_1[1] = iVar6;
  *(undefined2 *)(iVar4 + 0x10) = 1;
  *(byte *)(iVar4 + 0x38) = bVar1;
  if ((bVar1 & 0xc0) == 0x40) {
    pcVar2 = FUN_ram_02d88942;
  }
  else {
    if ((bVar1 & 0xf0) == 0x20) {
      *(undefined1 *)(iVar4 + 0xd) = 0x80;
      *(undefined2 *)(iVar4 + 10) = 5;
      uVar3 = 4;
    }
    else {
      if ((bVar1 & 0xf0) != 0x30) {
        pcVar2 = FUN_ram_02d89ab4;
        goto LAB_ram_02d8892c;
      }
      *(undefined1 *)(iVar4 + 0xd) = 0xc0;
      *(undefined2 *)(iVar4 + 10) = 10;
      uVar3 = 9;
    }
    *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    pcVar2 = FUN_ram_02d8944c;
  }
LAB_ram_02d8892c:
  *(code **)(iVar5 + 8) = pcVar2;
  return 1;
}
