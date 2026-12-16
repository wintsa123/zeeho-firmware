// 功能：在指定路径挂载 devtmpfs 文件系统，成功或失败均 printk 记录并返回错误码。
// 名称：devtmpfs_mount
// 地址：0xc0589080
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int devtmpfs_mount(undefined4 param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((DAT_c0821ab8 != 0) && (iVar1 = 0, _DAT_c08497f8 != 0)) {
    iVar1 = sys_mount("devtmpfs",param_1,"devtmpfs",0x8000,0);
    if (iVar1 == 0) {
      printk(&DAT_c07696bc);
    }
    else {
      printk(&DAT_c076969c,iVar1);
    }
  }
  return iVar1;
}
