// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dfb64e
// 地址：0x2dfb64e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb64e(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x48) & 0x14;
  uVar1 = (undefined1)uVar2;
  if (uVar2 != 0) {
    uVar1 = 1;
  }
  *param_2 = uVar1;
  return 0;
}
