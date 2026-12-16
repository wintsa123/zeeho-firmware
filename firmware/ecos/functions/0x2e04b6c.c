// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e04b6c
// 地址：0x2e04b6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e04b6c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(uint *)(iVar2 + 0x4c);
  if (uVar1 != 0) {
    iVar4 = *(int *)(param_1 + 4);
    uVar3 = *(int *)(param_1 + 8) - iVar4;
    if (uVar3 <= uVar1) {
      *(uint *)(iVar2 + 0x4c) = uVar1 - uVar3;
      return 0;
    }
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(uint *)(param_1 + 4) = uVar1 + iVar4;
  }
  return 1;
}
