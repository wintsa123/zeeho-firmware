// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a1b6、FUN_ram_02e2be3c、FUN_ram_02d1a142，使用字符串 "[TCON]data pointer is NULL "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e2bf38
// 地址：0x2e2bf38
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2bf38(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[TCON]data pointer is NULL\n");
    return 0xffffffff;
  }
  FUN_ram_02d1a1b6(*param_1,0xc20);
  FUN_ram_02e2be3c(*param_1);
  FUN_ram_02d1a142(*param_1,0xc20);
  return 0;
}
