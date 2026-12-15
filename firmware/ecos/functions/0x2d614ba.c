// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54d62、FUN_ram_02d54d56，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d614ba
// 地址：0x2d614ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d614ba(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_02d54d62(0,0);
  }
  else {
    FUN_ram_02d54d56(0,0);
  }
  return 0;
}
