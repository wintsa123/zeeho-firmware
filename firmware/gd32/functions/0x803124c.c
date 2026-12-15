// 功能：按偏移 0xc 的字段反查配置记录，返回偏移 8 的通道编号，失败返回 -1。
// 名称：FUN_0803124c
// 地址：0x803124c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0803124c(uint param_1)

{
  char *pcVar1;

  if (*_DAT_20006e00 == '\0') {
    return -1;
  }
  pcVar1 = &DAT_080550a8;
  do {
    if ((byte)pcVar1[0xc] == param_1) {
      return pcVar1[8];
    }
    pcVar1 = pcVar1 + 0x10;
  } while (pcVar1 != "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                     + (uint)(byte)(*_DAT_20006e00 - 1) * 0x10);
  return -1;
}
