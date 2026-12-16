// 功能：固定 configfs 文件系统：调用 simple_pin_fs 增加挂载引用，防止模块使用期间被卸载。
// 名称：configfs_pin_fs
// 地址：0xc04d17f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int configfs_pin_fs(void)

{
  int iVar1;

  iVar1 = simple_pin_fs(&DAT_c0819f20,&DAT_c0845c08,0xc0845c04);
  if (iVar1 == 0) {
    iVar1 = *_DAT_c0845c08;
  }
  return iVar1;
}
