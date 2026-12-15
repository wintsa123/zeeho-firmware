// 功能：将调用转交给 sysfs_list_show。
// 名称：blk_mq_hw_sysfs_rq_list_show
// 地址：0xc05230c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_hw_sysfs_rq_list_show
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  sysfs_list_show(param_2,param_1,"HCTX pending",param_2,param_4);
  return;
}
