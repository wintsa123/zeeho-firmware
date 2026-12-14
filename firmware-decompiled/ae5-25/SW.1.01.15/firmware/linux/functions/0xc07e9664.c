// 功能：初始化块 SCSI ioctl 放行表：对全局 blk_scsi_ioctl 位图相关字段逐项按位或上允许的 ioctl 编码（0x1c040109 等）后返回 0。
// 名称：blk_scsi_ioctl_init
// 地址：0xc07e9664
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blk_scsi_ioctl_init(void)

{
  _DAT_c0847f50 = _DAT_c0847f50 | 0x1c040109;
  _DAT_c0847f60 = _DAT_c0847f60 | 0x40008100;
  _DAT_c0847f64 = _DAT_c0847f64 | 0x56003119;
  _DAT_c0847f8c = _DAT_c0847f8c | 0x400;
  _DAT_c0847f74 = _DAT_c0847f74 | 0x80204400;
  _DAT_c0847f54 = _DAT_c0847f54 | 0x50808928;
  _DAT_c0847f58 = _DAT_c0847f58 | 0x14066dfc;
  _DAT_c0847f80 = _DAT_c0847f80 | 0x80400;
  _DAT_c0847f78 = _DAT_c0847f78 | 0x29381002;
  _DAT_c0847f70 = _DAT_c0847f70 | 0x42202410;
  _DAT_c0847f84 = _DAT_c0847f84 | 0x884044ce;
  return 0;
}
