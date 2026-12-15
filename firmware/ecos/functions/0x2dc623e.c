// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc61ac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc623e
// 地址：0x2dc623e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc623e(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;

  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return 0xffffffe8;
  }
  iVar1 = *(int *)(param_1 + 0x2f8);
  uVar2 = (uint)*(byte *)(iVar1 + 3) << 0x10 | (uint)*(byte *)(iVar1 + 4) << 8 |
          (uint)*(byte *)(iVar1 + 5) | (uint)*(byte *)(iVar1 + 2) << 0x18;
  if ((uVar2 < 2) || (*(uint *)(param_1 + 0x234) < uVar2)) {
    iVar1 = FUN_ram_02dc61ac(param_1,*(undefined4 *)(param_1 + 0x2d4));
    iVar1 = iVar1 - *(int *)(param_1 + 0x228);
  }
  else {
    iVar1 = uVar2 - *(int *)(param_1 + 0x230);
  }
  *param_2 = iVar1;
  return 0;
}
