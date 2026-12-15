// 功能：修改任务指定类型的 pid：先用 __change_pid 解除旧关联，再挂接到新 pid 结构，用于 setsid、setpgid 等进程标识切换。
// 名称：change_pid
// 地址：0xc042e714
// 组件：Linux
// 反编译器：Ghidra 12.2

void change_pid(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  __change_pid();
  iVar2 = param_2 + 2;
  iVar3 = param_1 + param_2 * 0xc;
  param_1 = param_1 + param_2 * 0xc + 0x21c;
  iVar4 = *(int *)(iVar3 + 0x224);
  iVar1 = *(int *)(iVar4 + iVar2 * 4);
  *(int *)(iVar3 + 0x21c) = iVar1;
  *(int *)(iVar3 + 0x220) = iVar4 + iVar2 * 4;
  *(int *)(iVar4 + iVar2 * 4) = param_1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1;
  }
  return;
}
