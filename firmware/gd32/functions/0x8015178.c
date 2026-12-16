// 功能：诊断交互的挑战数据生成回调，填充四字节输出并更新会话缓存，完成后清零结果字节。未验证运行时协商。
// 名称：FUN_08015178
// 地址：0x8015178
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08015178(undefined4 param_1,byte *param_2,undefined1 *param_3)

{
  byte bVar1;

  FUN_0803e584();
  FUN_0804ab48();
  bVar1 = FUN_0804aba4();
  *param_2 = bVar1;
  bVar1 = FUN_0804aba4();
  param_2[1] = bVar1;
  bVar1 = FUN_0804aba4();
  param_2[2] = bVar1;
  bVar1 = FUN_0804aba4();
  param_2[3] = bVar1;
  _DAT_2000087c =
       (uint)bVar1 | (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[2] << 8;
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_security.c"
               ,0x61,"dcm calkey0x%08x",_DAT_2000087c);
  *param_3 = 0;
  return;
}
