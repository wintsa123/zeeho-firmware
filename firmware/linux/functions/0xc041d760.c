// 功能：异步 mm 销毁工作函数：按偏移还原 mm 指针，执行 exit_aio/exit_mmap、清理 exe_file 与引用后 __mmdrop。
// 名称：mmput_async_fn
// 地址：0xc041d760
// 组件：Linux
// 反编译器：Ghidra 12.2

void mmput_async_fn(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = param_1 + -400;
  exit_aio(iVar5);
  exit_mmap(iVar5);
  set_mm_exe_file(iVar5,0);
  piVar4 = (int *)(param_1 + -0x14c);
  if (piVar4 != (int *)*piVar4) {
    piVar3 = *(int **)(param_1 + -0x148);
    iVar2 = *piVar4;
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar4 = 0x100;
    *(undefined4 *)(param_1 + -0x148) = 0x200;
  }
  if (*(int *)(param_1 + -0x3c) != 0) {
    module_put(*(undefined4 *)(*(int *)(param_1 + -0x3c) + 8));
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + -0x18) = *(uint *)(param_1 + -0x18) | 0x200000;
  piVar4 = (int *)(param_1 + -0x164);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __mmdrop(iVar5);
    return;
  }
  return;
}
