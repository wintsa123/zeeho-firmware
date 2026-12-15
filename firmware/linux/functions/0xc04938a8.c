// 功能：file 引用归零后的延迟释放 __fput：对打开文件发 fsnotify CLOSE、清理 epoll 关联与 POSIX 锁、释放 cdev 与模块引用、dput/mntput 路径，必要时 call_rcu 延迟归还
// 名称：__fput
// 地址：0xc04938a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fput(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  bool bVar7;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 8);
  puVar6 = *(ushort **)(iVar2 + 0x28);
  puVar4 = *(ushort **)(param_1 + 0x10);
  if ((*(uint *)(param_1 + 0x20) & 2) == 0) {
    uVar5 = 0x10;
  }
  else {
    uVar5 = 8;
  }
  if ((*puVar6 & 0xf000) == 0x4000) {
    uVar5 = uVar5 | 0x40000000;
  }
  if ((*(uint *)(param_1 + 0x20) & 0x4000000) == 0) {
    __fsnotify_parent(param_1 + 8,iVar2,uVar5);
    fsnotify(puVar6,uVar5,param_1 + 8,1,0,0);
    if (*(int **)(param_1 + 0x7c) == (int *)(param_1 + 0x7c)) goto LAB_c04938ec;
  }
  else if (*(int **)(param_1 + 0x7c) == (int *)(param_1 + 0x7c)) goto LAB_c04938ec;
  eventpoll_release_file(param_1);
LAB_c04938ec:
  locks_remove_file(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  if (((*(uint *)(param_1 + 0x1c) & 0x2000) != 0) && (*(code **)(iVar1 + 0x40) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x40))(0xffffffff,param_1,0);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  if (*(code **)(iVar1 + 0x38) != (code *)0x0) {
    (**(code **)(iVar1 + 0x38))(puVar4,param_1);
  }
  if ((((*puVar4 & 0xf000) == 0x2000) && (*(int *)(puVar4 + 0x88) != 0)) &&
     (-1 < *(int *)(param_1 + 0x20) << 0x11)) {
    cdev_put();
  }
  if (*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) {
    module_put(**(undefined4 **)(param_1 + 0x14));
  }
  put_pid(*(undefined4 *)(param_1 + 0x38));
  if (*(int *)(param_1 + 0x20) << 0xf < 0) {
    puVar4 = puVar4 + 0x5c;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      bVar7 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar7);
    *(int *)puVar4 = *(int *)puVar4 + -1;
    __mnt_drop_write(uVar3);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  bVar7 = _DAT_c0843410 != 0;
  _DAT_c0843410 = _DAT_c0843410 + -1;
  _DAT_c0843414 = _DAT_c0843414 + -1 + (uint)bVar7;
  call_rcu_sched(param_1,0xc0493871);
  dput(iVar2);
  mntput(uVar3);
  return;
}
