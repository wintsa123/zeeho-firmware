// 功能：打开 /proc/kallsyms：分配 seq_file 私有迭代器，安装 seq_operations 并初始化名称缓冲区和位置索引。
// 名称：kallsyms_open
// 地址：0xc04551f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
kallsyms_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__seq_open_private(param_2,&PTR_s_start_1_c06d0d38,0xd8,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  return 0;
}
