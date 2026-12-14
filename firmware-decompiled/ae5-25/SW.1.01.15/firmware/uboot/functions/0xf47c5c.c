// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xf9c50e、0xf9c50c、0xf9c9c0，返回处理结果。
// 名称：FUN_00f47c5c
// 地址：0xf47c5c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f47c5c(uint param_1)

{
  ushort uVar1;

  if (param_1 < 100) {
    if ((0 < *(short *)(param_1 * 4 + 0xf9c50e)) &&
       (uVar1 = *(ushort *)(param_1 * 4 + 0xf9c50c), uVar1 < 100)) {
      return (short)uVar1 * 0x10 + 0xf9c9c0;
    }
  }
  return 0;
}
