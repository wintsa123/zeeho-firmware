// 功能：向 /proc/tty/drivers 注册 tty 驱动条目：若驱动有设备名、proc_entry(+0x5c) 尚未创建且 tty_operations 中的 proc_show 回调非空，则调用 proc_create_data 在 proc_tty_drivers 目录下创建以驱动名为文件名的条目（fops 取自驱动 +0x74 指向结构的 +0x78，data=驱动），结果保存到驱动 +0x5c。
// 名称：proc_tty_register_driver
// 地址：0xc04c8f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_tty_register_driver(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x5c) != 0)) ||
     (iVar2 = *(int *)(*(int *)(param_1 + 0x74) + 0x78), iVar2 == 0)) {
    return;
  }
  uVar1 = proc_create_data(*(int *)(param_1 + 0x10),0,_DAT_c0844bc4,iVar2,param_1);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  return;
}
