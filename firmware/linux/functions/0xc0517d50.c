// 功能：解除 bio 与任务/块 cgroup 的关联：存在 io_context 时调用 put_io_context 并清空，存在 blkcg 时递减其 css 引用计数并在释放回调达到零时执行释放，最后清空字段。
// 名称：bio_disassociate_task
// 地址：0xc0517d50
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_disassociate_task(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x48) != 0) {
    put_io_context();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar4 != 0) {
    if (-1 < *(int *)(iVar4 + 0x3c) << 0x1f) {
      piVar2 = *(int **)(iVar4 + 0xc);
      if (((uint)piVar2 & 3) == 0) {
        disableIRQinterrupts();
        *piVar2 = *piVar2 + -1;
      }
      else {
        piVar2 = (int *)(iVar4 + 8);
        HintPreloadData(piVar2);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)(iVar4 + 0x10))();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}
