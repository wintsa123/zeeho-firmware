// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d3ac、0x2d3a4、0x2d3a8，返回处理结果。
// 名称：FUN_ram_02d98a62
// 地址：0x2d98a62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d98a62(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar3 + 0x2d3ac);
  if (iVar5 == 1) {
    *(undefined4 *)(iVar3 + 0x2d3a4) = 1;
  }
  else {
    uVar4 = 2;
    if (*(int *)(iVar3 + 0x2d3a8) != iVar5) {
      uVar4 = 0;
    }
    *(undefined4 *)(iVar3 + 0x2d3a4) = uVar4;
  }
  iVar6 = iVar3 + *(int *)(iVar3 + 0x2d3a8) * 4;
  iVar1 = *(int *)(iVar6 + 0x2d454);
  *(int *)(iVar3 + 0x2d3b8) = iVar1;
  if (*(int *)(iVar3 + 0x2d3a8) == iVar5) {
    iVar5 = *(int *)(iVar3 + 0x2d3b0);
  }
  else {
    iVar5 = *(int *)(iVar6 + 0x2d458);
  }
  uVar2 = iVar5 - iVar1;
  if (*(uint *)(iVar3 + 0x2d3b0) < uVar2) {
    uVar2 = *(uint *)(iVar3 + 0x2d3b0);
  }
  *(uint *)(iVar3 + 0x2d3b4) = uVar2;
  *(uint *)(iVar3 + 0x2d3f4) = uVar2;
  *(undefined4 *)(iVar3 + 0x2d3c4) = 0;
  *(undefined4 *)(iVar3 + 0x2d3c8) = 0;
  *(code **)(iVar3 + 8) = FUN_ram_02d98e76;
  return 1;
}
