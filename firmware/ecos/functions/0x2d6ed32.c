// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d70346，读写参数对象字段。
// 名称：FUN_ram_02d6ed32
// 地址：0x2d6ed32
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6ed32(undefined1 param_1,uint *param_2)

{
  ushort local_12;

  local_12 = 0;
  FUN_ram_02d70346(param_1,&local_12);
  *param_2 = (uint)local_12;
  return;
}
