// 功能：推进 FAT16 表项访问器：按 2 字节步长更新位置，到达块尾时释放并重新映射下一块。
// 名称：fat16_ent_next
// 地址：0xc04d7f90
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat16_ent_next(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  uVar1 = param_1[1];
  *param_1 = *param_1 + 1;
  bVar3 = uVar1 < (uint)(*(int *)(param_1[4] + 0x1c) + *(int *)(param_1[4] + 0x18) + -2);
  if (bVar3) {
    iVar2 = uVar1 + 2;
  }
  else {
    iVar2 = 0;
  }
  param_1[1] = iVar2;
  if (bVar3) {
    iVar2 = 1;
  }
  return iVar2;
}
