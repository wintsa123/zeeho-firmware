// 功能：产测命令 0x50 的处理入口。取得 0x803d238 返回的电压值，组装产测回复并记录电压和校准值。
// 名称：FUN_08037ad4
// 地址：0x8037ad4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08037ad4(byte *param_1)

{
  int iVar1;
  byte local_c [3];
  undefined1 local_9;

  iVar1 = FUN_0803d238();
  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  local_c[2] = (byte)iVar1;
  local_9 = (undefined1)((uint)iVar1 >> 8);
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
               ,0x59b,"[CurValue]: volt = %d, bat_calibration = %d",iVar1,_DAT_20007aa6);
  FUN_08036ae4(local_c,4);
  return;
}
