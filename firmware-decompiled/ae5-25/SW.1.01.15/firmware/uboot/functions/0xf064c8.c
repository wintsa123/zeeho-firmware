// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f064c8
// 地址：0xf064c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f064c8(int param_1,int param_2)

{
  if (param_1 == 0) {
    return false;
  }
  if (0x7f < param_2) {
    *(undefined1 *)(param_1 + 0x7c) = 0x56;
    *(undefined1 *)(param_1 + 0x7d) = 0x44;
    *(undefined1 *)(param_1 + 0x7e) = 0x20;
    *(undefined1 *)(param_1 + 0x7f) = 0x7f;
  }
  return 0x7f < param_2;
}
