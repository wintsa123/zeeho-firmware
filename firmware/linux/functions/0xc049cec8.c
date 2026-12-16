// 功能：修改 file->f_owner 的属主信息：在关中断写锁保护下，若 force 或原无 pid，则 put_pid 旧 pid、get_pid 新 pid、记录 pid_type 与当前 cred 的 uid/euid；被 f_setown 等调用。
// 名称：f_modown
// 地址：0xc049cec8
// 组件：Linux
// 反编译器：Ghidra 12.2

void f_modown(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_90 [128];

  disableIRQinterrupts();
  if ((param_4 == 0) && (*(int *)(param_1 + 0x38) != 0)) {
    enableIRQinterrupts();
    return;
  }
  put_pid();
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = param_3;
    enableIRQinterrupts();
    return;
  }
  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 + 1;
  *(int **)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  iVar2 = *(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar2 + 0x14);
  enableIRQinterrupts();
  return;
}
