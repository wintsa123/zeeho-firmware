// 功能：功能未能确认；可见对 kernel_init_freeable、async_synchronize_full 的调用。
// 名称：kernel_init
// 地址：0xc06cbcce
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kernel_init(void)

{
  int iVar1;

  kernel_init_freeable();
  async_synchronize_full();
  free_initmem();
  printk(&DAT_c07477d4);
  DAT_c0800804 = 1;
  if (_DAT_c0836008 != 0) {
    iVar1 = run_init_process();
    if (iVar1 == 0) {
      return 0;
    }
    printk(&DAT_c0747814,_DAT_c0836008,iVar1);
  }
  if (_DAT_c0836004 == 0) {
    iVar1 = try_to_run_init_process("/sbin/init");
    if ((((iVar1 != 0) && (iVar1 = try_to_run_init_process("/etc/init"), iVar1 != 0)) &&
        (iVar1 = try_to_run_init_process("/bin/init"), iVar1 != 0)) &&
       (iVar1 = try_to_run_init_process("/bin/sh"), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
      panic(
           "No working init found.  Try passing init= option to kernel. See Linux Documentation/init.txt for guidance."
           );
    }
  }
  else {
    iVar1 = run_init_process();
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      panic("Requested init %s failed (error %d).",_DAT_c0836004,iVar1);
    }
  }
  return 0;
}
