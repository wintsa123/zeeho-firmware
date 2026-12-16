// 功能：分配并初始化虚拟控制台：分配 vc 与 tty_port，初始化 visual 与默认 unimap，调用 vc_init，创建 vcs sysfs 设备并广播注册事件。
// 名称：vc_allocate
// 地址：0xc056189c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vc_allocate(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_20 [2];

  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x2f9);
  }
  if (param_1 < 0x3f) {
    iVar1 = param_1 * 0x14;
    uVar2 = 0;
    if (*(int *)(&DAT_c0848738 + iVar1) == 0) {
      iVar3 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
      if (iVar3 == 0) {
        uVar2 = 0xfffffff4;
      }
      else {
        *(int *)(&DAT_c0848738 + iVar1) = iVar3;
        aiStack_20[0] = iVar3;
        tty_port_init();
        *(undefined4 *)(&DAT_c084873c + iVar1) = 0xffffffe0;
        *(undefined1 **)(&DAT_c0848740 + iVar1) = &DAT_c0848740 + iVar1;
        *(undefined1 **)(&DAT_c0848744 + iVar1) = &DAT_c0848740 + iVar1;
        *(undefined4 *)(&DAT_c0848748 + iVar1) = 0xc055b539;
        visual_init(iVar3,param_1,1);
        if (**(int **)(iVar3 + 500) == 0) {
          con_set_default_unimap(iVar3);
        }
        iVar1 = __kmalloc(*(undefined4 *)(iVar3 + 0xd8),0x24080c0);
        *(int *)(iVar3 + 0xd4) = iVar1;
        if (iVar1 != 0) {
          if (DAT_c081e800 == -1) {
            DAT_c081e800 = 1;
          }
          vc_init(iVar3,*(undefined4 *)(iVar3 + 0xb0),*(undefined4 *)(iVar3 + 0xac),1);
          vcs_make_sysfs(param_1);
          atomic_notifier_call_chain(0xc0848c24,1,aiStack_20);
          return 0;
        }
        kfree(iVar3);
        uVar2 = 0xfffffff4;
        *(undefined4 *)(&DAT_c0848738 + param_1 * 0x14) = 0;
      }
    }
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}
