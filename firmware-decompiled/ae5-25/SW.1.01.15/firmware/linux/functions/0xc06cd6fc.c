// 功能：功能未能确认；可见对 wait_for_common 的调用。
// 名称：wait_for_completion_interruptible
// 地址：0xc06cd6fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int wait_for_completion_interruptible
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = wait_for_common(param_1,0x7fffffff,1,param_4,param_4);
  if (iVar1 != -0x200) {
    iVar1 = 0;
  }
  return iVar1;
}
