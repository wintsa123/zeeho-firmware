// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x178、0x180。
// 名称：FUN_ram_02d898f8
// 地址：0x2d898f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d898f8(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x178);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x99) = param_2;
  }
  iVar1 = *(int *)(iVar1 + 0x180);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x99) = param_2;
    *(undefined1 *)(iVar1 + 0x98) = 0;
  }
  return;
}
