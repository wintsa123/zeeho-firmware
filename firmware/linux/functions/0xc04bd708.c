// 功能：进程退出时清理其所有 AIO 上下文：取 mm->ioctx_table（mm+0x180），在栈上初始化 completion wait（__init_waitqueue_head 名为 "&x->wait"）；遍历表中每个非空 ioctx，清 ctx+0x54（禁止 vm_munmap）并调用 kill_ioctx 结束；原子从表计数（表+8）中扣除已处理项，仍有余项时 wait_for_completion 等待释放；最后清 mm->ioctx_table 并 kfree 表
// 名称：exit_aio
// 地址：0xc04bd708
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_aio(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined1 auStack_34 [8];
  int aiStack_2c [2];

  iVar7 = *(int *)(param_1 + 0x180);
  if (iVar7 != 0) {
    aiStack_2c[0] = *(int *)(iVar7 + 8);
    uVar3 = 0;
    uStack_38 = 0;
    __init_waitqueue_head(auStack_34,"&x->wait",0xc084499c);
    uVar5 = *(uint *)(iVar7 + 8);
    if (uVar5 == 0) {
      iVar6 = 0;
    }
    else {
      piVar4 = (int *)(iVar7 + 8);
      iVar6 = 0;
      do {
        while( true ) {
          piVar4 = piVar4 + 1;
          iVar2 = *piVar4;
          if (iVar2 != 0) break;
          uVar3 = uVar3 + 1;
          iVar6 = iVar6 + 1;
          if (uVar5 <= uVar3) goto LAB_c04bd772;
        }
        *(undefined4 *)(iVar2 + 0x54) = 0;
        uVar3 = uVar3 + 1;
        kill_ioctx(param_1,iVar2,&uStack_38);
        uVar5 = *(uint *)(iVar7 + 8);
      } while (uVar3 < uVar5);
    }
LAB_c04bd772:
    HintPreloadData(aiStack_2c);
    do {
      ExclusiveAccess(aiStack_2c);
      iVar2 = aiStack_2c[0] - iVar6;
      bVar1 = (bool)hasExclusiveAccess(aiStack_2c);
    } while (!bVar1);
    aiStack_2c[0] = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x180) = 0;
      kfree(iVar7);
    }
    else {
      wait_for_completion(&uStack_38);
      *(undefined4 *)(param_1 + 0x180) = 0;
      kfree(iVar7);
    }
  }
  return;
}
