// 功能：将调用转交给 printk。
// 名称：yaffs_dump_packed_tags2_tags_only.part.0
// 地址：0xc04faf72
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_dump_packed_tags2_tags_only_part_0(undefined4 *param_1)

{
  printk(&DAT_c075c744,param_1[1],param_1[2],param_1[3],*param_1);
  return;
}
