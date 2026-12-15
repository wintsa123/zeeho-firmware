// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x16c、0x16a、0x16b。
// 名称：FUN_00f15a58
// 地址：0xf15a58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f15a58(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = param_1 + param_2 * 0xfc + param_3 * 9;
  uVar2 = (uint)*(ushort *)(iVar1 + 0x16c);
  param_1 = param_1 + (*(byte *)(iVar1 + 0x16a) & 0xf) * 4;
  if ((*(byte *)(iVar1 + 0x16b) & 3) == 0) {
    *(uint *)(param_1 + 0xc0) = uVar2;
  }
  else {
    if ((*(byte *)(iVar1 + 0x16a) & 0x80) == 0) {
      if (*(int *)(param_1 + 0xc0) < (int)uVar2) {
        *(uint *)(param_1 + 0xc0) = uVar2;
      }
      return;
    }
    if ((int)uVar2 <= *(int *)(param_1 + 0x80)) {
      return;
    }
  }
  *(uint *)(param_1 + 0x80) = uVar2;
  return;
}
