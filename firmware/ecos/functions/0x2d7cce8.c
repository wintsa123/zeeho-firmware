// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffd，返回处理结果。
// 名称：FUN_ram_02d7cce8
// 地址：0x2d7cce8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7cce8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x80);
  if (iVar2 == 3) {
    return 0xfffffffd;
  }
  iVar3 = param_1 + iVar2 * 0x10;
  *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(param_2 + 0xb8);
  *(int *)(iVar3 + 0x54) = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  *(int *)(param_1 + 0x80) = iVar2 + 1;
  *(uint *)(param_1 + 0x88) = uVar1 | *(uint *)(param_1 + 0x88);
  return 0;
}
