// 功能：恢复任务当前的 nameidata：从 task_struct->nameidata 弹出栈顶帧并指回上一层，同步其 saved 指针；若该帧的 saved 列表是外部堆栈则调用 kfree 释放。
// 名称：restore_nameidata
// 地址：0xc0498690
// 组件：Linux
// 反编译器：Ghidra 12.2

void restore_nameidata(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack00000000;

  iVar1 = *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc);
  iVar3 = *(int *)(iVar1 + 0x31c);
  iVar2 = *(int *)(iVar3 + 0x74);
  *(int *)(iVar1 + 0x31c) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
  }
  if (*(int *)(iVar3 + 0x3c) == iVar3 + 0x40) {
    return;
  }
  kfree();
  return;
}
