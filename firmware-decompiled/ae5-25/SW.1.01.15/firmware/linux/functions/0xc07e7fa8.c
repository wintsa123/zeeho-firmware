// 功能：初始化 nsfs：通过 kern_mount_data 挂载命名空间文件系统，失败时 panic 并提示 can't set nsfs up。
// 名称：nsfs_init
// 地址：0xc07e7fa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nsfs_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_c08448e0 = kern_mount_data(&DAT_c0819a44,0,param_3,param_4,param_4);
  if (0xfffff000 < _DAT_c08448e0) {
                    /* WARNING: Subroutine does not return */
    panic("can\'t set nsfs up\n");
  }
  *(uint *)(*(int *)(_DAT_c08448e0 + 4) + 0x34) =
       *(uint *)(*(int *)(_DAT_c08448e0 + 4) + 0x34) & 0x7fffffff;
  return;
}
