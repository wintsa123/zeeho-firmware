// 功能：设置 task_ioprio。
// 名称：set_task_ioprio
// 地址：0xc0526904
// 组件：Linux
// 反编译器：Ghidra 12.2

int set_task_ioprio(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_90 [128];

  iVar1 = *(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  iVar2 = *(int *)(*(int *)(param_1 + 0x304) + 4);
  if (((iVar2 == *(int *)(iVar1 + 0x14)) || (iVar2 == *(int *)(iVar1 + 4))) ||
     (iVar1 = capable(0x17), iVar1 != 0)) {
    iVar1 = cap_task_setioprio(param_1,param_2);
    if ((iVar1 == 0) && (iVar2 = get_task_io_context(param_1,0x2080020,0xffffffff), iVar2 != 0)) {
      *(short *)(iVar2 + 0xc) = (short)param_2;
      put_io_context();
      return 0;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
