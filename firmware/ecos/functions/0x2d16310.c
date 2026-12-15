// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d48f02，使用字符串 "Disc Stop "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d16310
// 地址：0x2d16310
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16310(void)

{
  int iVar1;

  FUN_ram_02e6869e("Disc Stop\n");
  iVar1 = FUN_ram_02d48f02(1,0,0);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[atapiStartStopUnit] Stop Fail\n");
  }
  return 0;
}
