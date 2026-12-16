// 功能：释放 io_context 的活动引用：最后一个活动用户退出时，遍历 icq 将其标记为 exiting 并调用 exit 回调，再递减主动引用并调用 put_io_context。
// 名称：put_io_context_active
// 地址：0xc051e254
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_io_context_active(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;

  piVar4 = (int *)(param_1 + 4);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    disableIRQinterrupts();
    for (piVar4 = *(int **)(param_1 + 0x24);
        (piVar4 != (int *)0x0 && (piVar6 = piVar4 + -4, piVar6 != (int *)0x0));
        piVar4 = (int *)*piVar4) {
      if ((-1 < piVar4[2] << 0x1d) && (uVar5 = piVar4[2], -1 < (int)(uVar5 << 0x1d))) {
        pcVar3 = *(code **)(**(int **)(*piVar6 + 0xc) + 0x3c);
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(piVar6);
          uVar5 = piVar4[2];
        }
        piVar4[2] = uVar5 | 4;
      }
    }
  }
  put_io_context(param_1);
  return;
}
