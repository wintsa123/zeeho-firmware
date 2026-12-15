// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d16bb0、FUN_ram_02d6b0fc，使用字符串 "dCurrentRepeatMode = %d "，并访问全局量 DAT_ram_02e7620c，根据条件分支处理。
// 名称：FUN_ram_02d17516
// 地址：0x2d17516
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17516(int param_1)

{
  int iVar1;
  undefined4 local_14;

  FUN_ram_02e6869e(&DAT_ram_02e7620c);
  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 6,&local_14);
  FUN_ram_02e6869e("dCurrentRepeatMode = %d\n",local_14);
  iVar1 = FUN_ram_02d6b0fc(0xc,local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e76240);
  }
  return 0;
}
