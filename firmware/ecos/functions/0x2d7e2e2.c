// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x324、0x318、0x31c。
// 名称：FUN_ram_02d7e2e2
// 地址：0x2d7e2e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e2e2(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 800) = 0;
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(param_1 + 0x318) = 0;
    *(undefined4 *)(param_1 + 0x31c) = 0;
  }
  return;
}
