// 功能：打包 YAFFS2 完整标签：先 yaffs_pack_tags2_tags_only 生成标签体，若带 ECC 标志则对 16 字节标签调用 yaffs_ecc_calc_other 写入 ECC。
// 名称：yaffs_pack_tags2
// 地址：0xc04f6150
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_pack_tags2(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  yaffs_pack_tags2_tags_only();
  if (param_4 == 0) {
    return;
  }
  yaffs_ecc_calc_other(param_2,0x10,param_2 + 0x10,param_4);
  return;
}
