// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dba43c，操作全局量 PTR_LAB_ram_02ddce4c_ram_02ea5a88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dba58a
// 地址：0x2dba58a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba58a(int param_1)

{
  undefined4 local_14;

  if (*(int *)(param_1 + 0x590) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_ram_02dba43c();
  }
  *(undefined4 *)(param_1 + 0x590) = 0;
  *(undefined1 *)(param_1 + 0x5c8) = 0;
  *(undefined ***)(param_1 + 0x5bc) = &PTR_LAB_ram_02ddce4c_ram_02ea5a88;
  return local_14;
}
