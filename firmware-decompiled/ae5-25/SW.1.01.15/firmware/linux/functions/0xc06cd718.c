// 功能：可被 SIGKILL 打断的 completion 等待：调用 wait_for_common(x, 0x7fffffff, 0x82(TASK_KILLABLE))；返回 -ERESTARTSYS(-512)则透传，否则返回0表示完成。
// 名称：wait_for_completion_killable
// 地址：0xc06cd718
// 组件：Linux
// 反编译器：Ghidra 12.2

int wait_for_completion_killable
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = wait_for_common(param_1,0x7fffffff,0x82,param_4,param_4);
  if (iVar1 != -0x200) {
    iVar1 = 0;
  }
  return iVar1;
}
