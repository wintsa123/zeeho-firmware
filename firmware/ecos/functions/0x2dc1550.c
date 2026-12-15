// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc1550
// 地址：0x2dc1550
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc1550(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d10b6c(param_1 + 0x2b8,0,0x14);
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  return 0;
}
