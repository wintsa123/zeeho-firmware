// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd2a38，读写参数对象字段。
// 名称：FUN_ram_02dd2b44
// 地址：0x2dd2b44
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2b44(int param_1)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(*(int *)(param_1 + 0x2d400) + 0xa813c);
  FUN_ram_02dd2a38(param_1,puVar1);
  *(undefined4 *)(puVar1 + 0x20) = 0;
  *(undefined4 *)(puVar1 + 0x24) = 0;
  *(undefined4 *)(puVar1 + 0x28) = 0;
  *puVar1 = 0;
  return;
}
