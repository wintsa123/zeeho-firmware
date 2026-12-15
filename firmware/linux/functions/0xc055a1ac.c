// 功能：持 console_lock 扫描 1 至 62 号虚拟终端，跳过已分配、当前活跃或已被占用者，调用 vc_deallocate 批量释放；解锁后销毁各 tty_port 并释放内存。
// 名称：vt_disallocate_all
// 地址：0xc055a1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vt_disallocate_all(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_11c;
  int aiStack_118 [63];

  console_lock();
  iVar2 = 1;
  piVar3 = aiStack_118;
  do {
    while( true ) {
      iVar1 = *(int *)(*(int *)(_DAT_c0848620 + 100) + iVar2 * 4);
      if (((iVar1 == 0) || (*(int *)(iVar1 + 0x118) == 0)) && (_DAT_c084861c != iVar2)) break;
LAB_c055a21e:
      iVar2 = iVar2 + 1;
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
      if (iVar2 == 0x3f) goto LAB_c055a22a;
    }
    if (*(int *)(&DAT_c0848738 + iVar2 * 0x14) == _DAT_c0848324) goto LAB_c055a21e;
    iVar1 = vc_deallocate(iVar2);
    iVar2 = iVar2 + 1;
    *piVar3 = iVar1;
    piVar3 = piVar3 + 1;
  } while (iVar2 != 0x3f);
LAB_c055a22a:
  console_unlock();
  piVar3 = &iStack_11c;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      tty_port_destroy(iVar2);
      kfree(iVar2);
    }
  } while (piVar3 != aiStack_118 + 0x3d);
  return;
}
