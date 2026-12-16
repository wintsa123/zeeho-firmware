// 功能：sysfs 二进制属性 mmap 包装：直接从 kobj 与 attr 取得 bin_attr，调用其 mmap 回调(kobj, attr, vma) 将物理内存映射到用户空间，不检查返回值（调用者由 sysfs 层处理 vma 设置）。
// 名称：sysfs_kf_bin_mmap
// 地址：0xc04ce614
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_kf_bin_mmap(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 0x40);
                    /* WARNING: Could not recover jumptable at 0xc04ce628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))
            (param_1[1],*(undefined4 *)(*(int *)(*param_1 + 8) + 0x40),iVar1,param_2);
  return;
}
