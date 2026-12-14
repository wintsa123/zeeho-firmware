// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f83bd0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f11648
// 地址：0xf11648
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00f11648(uint param_1,uint param_2)

{
  undefined4 *puVar1;

  puVar1 = _DAT_00f83bd0;
  while( true ) {
    if (puVar1 == (undefined4 *)&DAT_00f83bd0) {
      return (undefined4 *)0x0;
    }
    if ((*(byte *)(puVar1[2] + 8) == param_1) && (*(byte *)(puVar1[2] + 9) == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}
