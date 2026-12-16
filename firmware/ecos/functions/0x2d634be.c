// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02d634be
// 地址：0x2d634be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d634be(int param_1,int param_2)

{
  if (*(short *)(param_1 + 0x54) == 1) {
    *(undefined1 *)(param_2 + 1) = 0xff;
    return 0;
  }
  return 0xffffffff;
}
