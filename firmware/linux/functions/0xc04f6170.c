// 功能：解包 YAFFS2 packed tags：先清零输出结构，若 chunk 未擦除则做端序转换并填充基础字段；对 0x80000000 扩展标签解析出软删除/已删除标志、链接/inode 模式与设备号等字段。
// 名称：yaffs_unpack_tags2_tags_only
// 地址：0xc04f6170
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_unpack_tags2_tags_only(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;

  iStack_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  iStack_1c = param_3[3];
  __memzero(param_2,0x48);
  if (iStack_28 != -1) {
    yaffs_do_endian_packed_tags2(param_1,&iStack_28);
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    *param_2 = 1;
    param_2[1] = uStack_24;
    param_2[2] = uStack_20;
    param_2[3] = iStack_1c;
    param_2[8] = iStack_28;
    if ((int)uStack_20 < 0) {
      param_2[9] = 1;
      param_2[1] = uStack_24 & 0xfffffff;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[0xd] = uStack_24 >> 0x1c;
      param_2[10] = uStack_20 & 0xfffffff;
      param_2[0xb] = (uStack_20 & 0x7fffffff) >> 0x1e;
      param_2[0xc] = (uStack_20 & 0x3fffffff) >> 0x1d;
      if (uStack_24 >> 0x1c == 4) {
        param_2[0x10] = iStack_1c;
      }
      else {
        param_2[0xe] = iStack_1c;
        param_2[0xf] = 0;
      }
    }
    if ((DAT_c081a3c0 << 0x11 < 0) &&
       (yaffs_dump_packed_tags2_tags_only_part_0(param_3), DAT_c081a3c0 << 0x11 < 0)) {
      yaffs_dump_tags2_part_0(param_2);
    }
  }
  return;
}
