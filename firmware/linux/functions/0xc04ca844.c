// 功能：打印 sysctl 目录路径：若 ctl_dir 存在父目录（+0x20）则递归调用自身打印祖先，然后用 printk 格式串 DAT_c0757da4 输出当前目录对应的表项名（*(*param_1)），用于注册/注销失败告警中展示完整路径。
// 名称：sysctl_print_dir
// 地址：0xc04ca844
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysctl_print_dir(undefined4 *param_1)

{
  if (param_1[8] != 0) {
    sysctl_print_dir();
  }
  printk(&DAT_c0757da4,*(undefined4 *)*param_1);
  return;
}
