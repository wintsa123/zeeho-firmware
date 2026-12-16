// 功能：将 16 字节 F010 配置与四字节校验合并上报，块 1 未就绪时取反校验值。
// 名称：FUN_08029aa8
// 地址：0x8029aa8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029aa8(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;

  _DAT_20005f24 = _DAT_20007c9c;
  _DAT_20005f28 = _DAT_20007ca0;
  _DAT_20005f2c = _DAT_20007ca4;
  _DAT_20005f30 = _DAT_20007ca8;
  *param_1 = &DAT_20005f24;
  uVar1 = FUN_0801ff80(&DAT_20005f24,0x10,0xffffffff,1);
  iVar2 = FUN_080258f8(1);
  if (iVar2 != 1) {
    uVar1 = ~uVar1;
  }
  _DAT_20005f34 = uVar1;
  FUN_080207e4(4,"TX F010",&DAT_20005f24,0x14,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xa2e);
  return 0x14;
}
