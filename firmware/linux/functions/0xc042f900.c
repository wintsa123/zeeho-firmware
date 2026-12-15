// 功能：内核线程启动桩：初始化完成量并通知创建者，等待主函数与参数就绪后调用线程函数，结束时 do_exit 并释放参数。
// 名称：kthread
// 地址：0xc042f900
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 auStack_40 [4];
  uint auStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined1 auStack_20 [8];

  uVar4 = param_1[1];
  pcVar5 = (code *)*param_1;
  auStack_3c[0] = 0;
  uStack_24 = 0;
  uStack_34 = uVar4;
  __init_waitqueue_head(auStack_20,"&x->wait",&DAT_c08384e0);
  uStack_30 = 0;
  __init_waitqueue_head(auStack_2c,"&x->wait",&DAT_c08384e0);
  *(undefined4 **)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x250) = &uStack_24;
  piVar3 = param_1 + 4;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = 0;
  if (iVar2 == 0) {
    kfree(param_1);
                    /* WARNING: Subroutine does not return */
    do_exit(0xfffffffc);
  }
  **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 2;
  param_1[3] = *(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc);
  complete();
  schedule();
  if ((int)(auStack_3c[0] << 0x1e) < 0) {
    uVar4 = 0xfffffffc;
  }
  else {
    iVar2 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
    *(byte *)(iVar2 + 0x1b4) =
         *(byte *)(iVar2 + 0x1b4) & 0xf7 | (byte)(((auStack_3c[0] & 3) >> 1) << 3);
    __kthread_parkme(auStack_3c);
    uVar4 = (*pcVar5)(uVar4);
  }
                    /* WARNING: Subroutine does not return */
  do_exit(uVar4);
}
