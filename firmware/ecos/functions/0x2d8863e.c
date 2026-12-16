// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x18c、0x1a38、0x2b6。
// 名称：FUN_ram_02d8863e
// 地址：0x2d8863e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8863e(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;

  iVar2 = param_1[3];
  iVar1 = param_1[1];
  iVar7 = param_1[2];
  iVar6 = *param_1;
  uVar3 = (uint)*(ushort *)(iVar2 + 0x18c);
  iVar5 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xb8) + 0x60);
  do {
    if (iVar7 <= iVar1) {
      param_1[1] = iVar1;
      *(short *)(iVar2 + 0x18c) = (short)uVar3;
      return 0;
    }
    iVar4 = iVar5 + uVar3;
    uVar3 = uVar3 + 1;
    *(undefined1 *)(iVar4 + 0x60) = *(undefined1 *)(iVar6 + iVar1);
    iVar1 = iVar1 + 1;
  } while (uVar3 < 0x2b6);
  param_1[1] = iVar1;
  *(code **)(iVar2 + 8) = FUN_ram_02d8a2e6;
  return 1;
}
