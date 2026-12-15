// 功能：释放 tty 全部缓冲：遍历 data 链 kfree 非内嵌节点，清空空闲 llist 并重置 buffer 状态与工作项
// 名称：tty_buffer_free_all
// 地址：0xc05583fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_free_all(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  while (piVar2 = (int *)*param_1, (int *)*param_1 != (int *)0x0) {
    while( true ) {
      piVar3 = (int *)*piVar2;
      *param_1 = (int)piVar3;
      if (0 < piVar2[2]) break;
      piVar2 = piVar3;
      if (piVar3 == (int *)0x0) goto LAB_c0558414;
    }
    kfree();
  }
LAB_c0558414:
  piVar2 = param_1 + 0xf;
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    piVar3 = (int *)*piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = 0;
  while (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    kfree(piVar3);
    piVar3 = (int *)iVar4;
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = (int)(param_1 + 9);
  param_1[0x12] = (int)(param_1 + 9);
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  return;
}
