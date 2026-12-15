// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc5026
// 地址：0x2dc5026
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc5026(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return uVar1;
}
