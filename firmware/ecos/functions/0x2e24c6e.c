// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e24c6e
// 地址：0x2e24c6e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e24c6e(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *param_3 - 1;
  if (iVar1 != -1) {
    uVar2 = *(undefined4 *)(param_3 + 0x40);
    *(undefined4 *)(param_3 + iVar1 * 0x58 + 0x9e) = *(undefined4 *)(param_3 + 0x42);
    *(undefined4 *)(param_3 + iVar1 * 0x58 + 0x9c) = uVar2;
    *(undefined4 *)(param_3 + iVar1 * 0x58 + 0x9a) = param_2;
  }
  return;
}
