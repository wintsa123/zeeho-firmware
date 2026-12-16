// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x6d0、0xffffffff、0x3f000000，返回处理结果。
// 名称：FUN_ram_02dcd212
// 地址：0x2dcd212
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd212(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x6d0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *(undefined1 *)(puVar1 + 1) = 1;
  *puVar1 = 0;
  puVar1[6] = 0;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0xffffffff;
  puVar1[2] = 0x3f000000;
  return 1;
}
