// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0，操作全局量 DAT_ram_9c150000，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1941a
// 地址：0x2d1941a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1941a(int param_1)

{
  undefined4 uVar1;
  int local_1c;
  int local_18;
  undefined4 local_14;

  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 5,&local_1c);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  *(undefined4 *)(&DAT_ram_9c150000 + (local_18 + local_1c * 0x20) * 4) = local_14;
  return 0;
}
