// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00f46ff4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f473ec
// 地址：0xf473ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f473ec(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0xec) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xf0) == 0) {
    return -1;
  }
  iVar2 = 1;
  iVar4 = 0;
  while( true ) {
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar4 - param_3;
    }
    if (iVar3 < 0 == (iVar2 != 0 && SBORROW4(iVar4,param_3))) break;
    *(undefined1 *)(*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe8)) =
         *(undefined1 *)(param_2 + iVar4);
    *(uint *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + (uint)*(byte *)(param_2 + iVar4);
    pbVar1 = (byte *)(param_2 + iVar4);
    iVar4 = iVar4 + 1;
    *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) ^ (uint)*pbVar1;
    iVar3 = *(int *)(param_1 + 0xe8) + 1;
    *(int *)(param_1 + 0xe8) = iVar3;
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
    if ((iVar3 < 0) || (*(int *)(param_1 + 0xa4) <= iVar3)) {
      iVar2 = FUN_00f46ff4(param_1);
    }
  }
  return iVar4;
}
