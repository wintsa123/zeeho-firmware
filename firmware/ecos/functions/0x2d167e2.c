// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36558、FUN_ram_02e38bcc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d167e2
// 地址：0x2d167e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d167e2(void)

{
  int iVar1;

  FUN_ram_02e36558(1,1);
  iVar1 = FUN_ram_02e38bcc(0,1);
  if (iVar1 == 0) {
    FUN_ram_02e38bcc(2,1);
  }
  return 0;
}
