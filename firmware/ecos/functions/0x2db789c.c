// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02dbadf4、FUN_ram_02d1adb8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db789c
// 地址：0x2db789c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db789c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  uVar2 = FUN_ram_02dbadf4(iVar1);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return uVar2;
}
