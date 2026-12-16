// 功能：将调用转交给 printk。
// 名称：yaffs_dump_tags2.part.0
// 地址：0xc04faf92
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_dump_tags2_part_0(undefined4 *param_1)

{
  printk(&DAT_c075c77c,param_1[4],param_1[5],*param_1,param_1[1],param_1[2],param_1[3],param_1[6],
         param_1[7],param_1[8]);
  return;
}
