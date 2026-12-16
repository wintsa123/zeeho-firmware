// 功能：SVC 未定义指令故障续处理：调用 __und_fault 后从异常栈恢复现场返回
// 名称：__und_svc_fault
// 地址：0xc0410310
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __und_svc_fault(void)

{
  undefined8 uStack00000000;
  int in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_0000004c;

  __und_fault();
  disableIRQinterrupts();
  *(undefined4 *)(((uint)&uStack00000000 & 0xffffe000) + 8) = in_stack_0000004c;
  hasExclusiveAccess(&uStack00000038);
  *(undefined4 *)(in_stack_00000034 + -4) = in_stack_00000040;
  *(undefined4 *)(in_stack_00000034 + -8) = in_stack_0000003c;
  *(undefined4 *)(in_stack_00000034 + -0xc) = uStack00000038;
  return uStack00000000;
}
