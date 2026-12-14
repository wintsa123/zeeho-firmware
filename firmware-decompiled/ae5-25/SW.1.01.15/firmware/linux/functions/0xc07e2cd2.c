// 功能：对内核主异常表按地址排序并打印条目数，便于异常处理时二分查找 fixup。
// 名称：sort_main_extable
// 地址：0xc07e2cd2
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

void sort_main_extable(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  if (DAT_c07fb168 == 0) {
    return;
  }
  printk(&DAT_c074e234);
  sort_extable(&DAT_c07bb000,&DAT_c07bb7e8,extraout_r2,in_r3);
  return;
}
