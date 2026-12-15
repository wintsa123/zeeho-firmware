// 功能：初始化虚拟控制台及 console 驱动：持 console_lock 检查并分配首个 vc_cons 控制台结构、tty_port 与屏幕缓冲，调用 visual_init/vc_init/set_origin/csi_J 等设置显示并启动光标定时器，最终注册 console 驱动。
// 名称：con_init
// 地址：0xc07eaaf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 con_init(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char cVar8;

  console_lock();
  if ((_DAT_c0848c28 == 0) ||
     (iVar1 = (**(code **)(_DAT_c0848c28 + 4))(), iVar2 = _DAT_c0848c28, iVar1 == 0)) {
    _DAT_c084861c = 0;
    console_unlock();
  }
  else {
    iVar5 = 0;
    do {
      iVar7 = iVar5 * 0x1c;
      iVar5 = iVar5 + 1;
      if (*(int *)(&DAT_c0848c30 + iVar7) == 0) {
        *(int *)(&DAT_c0848c34 + iVar7) = iVar1;
        *(undefined4 *)(&DAT_c0848c40 + iVar7) = 0;
        *(int *)(&DAT_c0848c30 + iVar7) = iVar2;
        *(undefined4 *)(&DAT_c0848c48 + iVar7) = 2;
        *(undefined4 *)(&DAT_c0848c44 + iVar7) = 0x3e;
        break;
      }
    } while (iVar5 != 0x10);
    iVar2 = _DAT_c0848c28;
    iVar5 = 0;
    piVar6 = (int *)&DAT_c0848624;
    do {
      iVar5 = iVar5 + 1;
      *piVar6 = iVar2;
      piVar6 = piVar6 + 1;
    } while (iVar5 != 0x3f);
    if (DAT_c081e848 != 0) {
      _DAT_c0848df4 = 1;
      mod_timer(&DAT_c081e7d8,DAT_c081e848 * 100 + -30000);
    }
    iVar2 = kmem_cache_alloc(_DAT_c08424b8,0x2008000);
    _DAT_c0848748 = 0xc055b539;
    _DAT_c0848740 = &DAT_c0848740;
    _DAT_c084873c = 0xffffffe0;
    _DAT_c0848744 = &DAT_c0848740;
    _DAT_c0848738 = iVar2;
    tty_port_init();
    visual_init(iVar2,0,1);
    uVar3 = __kmalloc(*(undefined4 *)(iVar2 + 0xd8),0x2008000);
    *(undefined4 *)(iVar2 + 0xd4) = uVar3;
    iVar5 = *(int *)(*(int *)(iVar2 + 0xd0) + 0x4c);
    cVar8 = ((uint)LZCOUNT(iVar5) >> 4 & 1) != 0;
    vc_init(iVar2,*(undefined4 *)(iVar2 + 0xb0),*(undefined4 *)(iVar2 + 0xac),iVar5 == 0);
    iVar2 = _DAT_c0848738;
    _DAT_c084861c = 0;
    _DAT_c0848c2c = _DAT_c0848738;
    set_origin(_DAT_c0848738);
    save_screen(iVar2);
    uVar3 = gotoxy(iVar2,*(undefined4 *)(iVar2 + 0xec),*(undefined4 *)(iVar2 + 0xf0));
    csi_J(uVar3,0);
    redraw_screen(iVar2,0);
    puVar4 = (undefined *)((int)*(char *)(iVar2 + 0x17a) >> 0x20 & 0xc0764e64);
    if (cVar8 == '\0') {
      puVar4 = &DAT_c0764e6c;
    }
    printk(&DAT_c0764e74,puVar4,iVar1,*(undefined4 *)(iVar2 + 0xac),*(undefined4 *)(iVar2 + 0xb0));
    _DAT_c0848e08 = 1;
    console_unlock();
    register_console(&DAT_c081e84c);
  }
  return 0;
}
