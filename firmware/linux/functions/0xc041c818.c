// 功能：查询 IMGDEC 媒体域模式：判断 f080000c 的 0x8000 位与 f0800010 的 0xf000f 位是否满足预期。
// 名称：psu_media_imgdec_mode_q
// 地址：0xc041c818
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool psu_media_imgdec_mode_q(void)

{
  return (_DAT_f080000c & 0x80008000) == 0x8000 && (_DAT_f0800010 & 0xf000f) == 0xf;
}
