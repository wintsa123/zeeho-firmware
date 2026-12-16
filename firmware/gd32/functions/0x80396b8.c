// 功能：将累计里程及相关统计分别交给备份寄存器保存例程。
// 名称：FUN_080396b8
// 地址：0x80396b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080396b8(void)

{
  FUN_080206f0(2,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x758,"SaveOdoToBkp=%d",_DAT_20007b1c);
  FUN_08049422(_DAT_20007b1c);
  FUN_0804949c(_DAT_20007b34);
  FUN_080494e8(_DAT_20007b20);
  return;
}
