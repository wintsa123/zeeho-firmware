// 功能：初始化 pipe_fs。
// 名称：init_pipe_fs
// 地址：0xc07e7af4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint init_pipe_fs(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = register_filesystem(&DAT_c0819860);
  if (uVar1 == 0) {
    uVar2 = kern_mount_data(&DAT_c0819860,0);
    DAT_c0800990 = uVar2;
    if (0xfffff000 < uVar2) {
      unregister_filesystem(&DAT_c0819860);
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
