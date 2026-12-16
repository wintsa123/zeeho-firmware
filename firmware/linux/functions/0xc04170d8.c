// 功能：将调用转交给 sysfs_remove_group。
// 名称：sp_bootup_prot_remove_sysfs
// 地址：0xc04170d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_bootup_prot_remove_sysfs(int param_1)

{
  sysfs_remove_group(param_1 + 8,&DAT_c08059a0);
  return;
}
