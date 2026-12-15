// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6594a
// 地址：0x2e6594a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6594a(undefined1 *param_1)

{
  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *param_1 = 0;
  *(code **)(param_1 + 0x14) = FUN_ram_02e65984;
  FUN_ram_02d10b6c(param_1 + 2,0,8);
  FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x10),0,0x1000);
  return;
}
