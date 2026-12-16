// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e5cf44，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4e83c
// 地址：0x2e4e83c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4e83c(uint param_1,ushort *param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (1 < param_1) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_CheckSndEffectDone");
    FUN_ram_02e6869e("Unsupported effect ID:%d\n",param_1);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffff8;
  }
  if (*(int *)(unaff_gp + 0x2088c) == 0) {
    FUN_ram_02e5cf44(7,2,param_1 & 0xffff);
    iVar1 = _DAT_ram_9c001884;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_CheckSndEffectDone");
    FUN_ram_02e6869e("ID:%d, sample left:%d\n",param_1,iVar1);
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_CheckSndEffectDone");
    FUN_ram_02e6869e("NOT SUPPORT XEffect\n");
    iVar1 = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  *param_2 = (ushort)(iVar1 == 0);
  return 0;
}
