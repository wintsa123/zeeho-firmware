// 功能：按块号查找存储描述符，找不到时记录 EA_GET_BLOCK 错误。
// 名称：FUN_08031aa0
// 地址：0x8031aa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_08031aa0(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 0;
  do {
    uVar2 = uVar1 & 0xffff;
    if (*(ushort *)(_DAT_20006fe4 + uVar1 * 8) == param_1) {
      return uVar2;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x4e);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/hal/Ea/Ea.c"
               ,0xc0,"EA_GET_BLOCK() not find BlockIndex,use last one!");
  return uVar2 + 1 & 0xffff;
}
