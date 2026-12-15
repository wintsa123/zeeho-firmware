// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e1b4、0x914，返回处理结果。
// 名称：FUN_ram_02d88a40
// 地址：0x2d88a40
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d88a40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar5 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(unaff_gp + -0x1e1b4);
  iVar3 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar4 + 4);
  iVar1 = iVar3 - iVar5;
  if (iVar2 <= iVar1) {
    *(undefined4 *)(iVar4 + 0xc) = 0x914;
    *(code **)(iVar6 + 8) = FUN_ram_02d88a7c;
    iVar1 = iVar2;
  }
  iVar5 = iVar1 + iVar5;
  *(int *)(iVar4 + 4) = iVar2 - iVar1;
  *(int *)(param_1 + 4) = iVar5;
  return iVar5 != iVar3;
}
