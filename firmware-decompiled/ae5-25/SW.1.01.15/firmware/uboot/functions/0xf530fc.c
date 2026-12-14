// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f47818，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f530fc
// 地址：0xf530fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f530fc(int param_1)

{
  if ((*(int *)(param_1 + 0xcc) != 0) || (0 < *(int *)(param_1 + 0xf4))) {
    *(undefined4 *)(param_1 + 0xcc) = 0;
    FUN_00f47818(param_1);
  }
  if (*(code **)(param_1 + 0x6c) == (code *)0x0) {
    return;
  }
  (**(code **)(param_1 + 0x6c))(param_1);
  return;
}
