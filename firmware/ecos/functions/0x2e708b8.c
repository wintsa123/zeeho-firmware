// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e694fe、FUN_ram_02e70876，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e708b8
// 地址：0x2e708b8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e708b8(int *param_1,int param_2)

{
  if (param_2 == *param_1) {
    FUN_ram_02e694fe();
  }
  else {
    FUN_ram_02e70876(param_2);
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}
