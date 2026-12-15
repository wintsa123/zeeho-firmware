// 功能：清理 sp_bootup_prot 启动保护驱动：移除 sysfs 属性、注销 misc 设备、解除 chunkmem 内存映射并释放两个全局结构后清零。
// 名称：FUN_c07f3664
// 地址：0xc07f3664
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_c07f3664(void)

{
  sp_bootup_prot_remove_sysfs(*(undefined4 *)(_DAT_c08362c8 + 0x18));
  misc_deregister(_DAT_c08362c8);
  chunkmem_unmap();
  kfree(_DAT_c08362c4);
  _DAT_c08362c4 = 0;
  kfree(_DAT_c08362c8);
  _DAT_c08362c8 = 0;
  return;
}
