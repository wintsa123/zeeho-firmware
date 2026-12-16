// 功能：将 0x20007b1c 的总里程拆成字节写入诊断输出并记录读数。
// 名称：FUN_0801e23c
// 地址：0x801e23c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801e23c(undefined1 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_20007b1c;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
               ,0xc6,"read odo=%d",_DAT_20007b1c);
  *param_1 = (char)((uint)uVar1 >> 0x10);
  param_1[1] = (char)((uint)uVar1 >> 8);
  param_1[2] = (char)uVar1;
  return 0;
}
