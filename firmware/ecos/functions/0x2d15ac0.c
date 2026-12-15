// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d6b0fc，操作全局量 DAT_ram_02e75030、DAT_ram_02e75044，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d15ac0
// 地址：0x2d15ac0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15ac0(void)

{
  int iVar1;

  FUN_ram_02e6869e(&DAT_ram_02e75030);
  iVar1 = FUN_ram_02d6b0fc(4,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75044);
  }
  return 0;
}
