// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f45584，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f417d0
// 地址：0xf417d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f417d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = FUN_00f45584(*(undefined1 *)(param_1 + 1),param_1 + 0x34,iVar2,1,param_4);
  if (iVar1 != 0) {
    return 1;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  if ((uint)(iVar2 - *(int *)(param_1 + 0x24)) < *(uint *)(param_1 + 0x1c)) {
    for (uVar3 = (uint)*(byte *)(param_1 + 3); 1 < uVar3; uVar3 = uVar3 - 1) {
      iVar2 = iVar2 + *(int *)(param_1 + 0x1c);
      FUN_00f45584(*(undefined1 *)(param_1 + 1),param_1 + 0x34,iVar2,1,param_4);
    }
  }
  return 0;
}
