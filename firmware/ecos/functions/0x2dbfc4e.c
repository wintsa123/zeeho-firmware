// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d530，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dbfc4e
// 地址：0x2dbfc4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfc4e(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x414) & 0x200) != 0) {
    return 0xd;
  }
  iVar1 = FUN_ram_02d7d530(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x438) = param_2;
    return 0;
  }
  return 0;
}
