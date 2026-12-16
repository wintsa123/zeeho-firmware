// 功能：保存系统调用结果并关 IRQ，依据线程低八位标志选择直接返回、退出跟踪或慢路径。
// 名称：ret_fast_syscall
// 地址：0xc040d940
// 组件：Linux
// 反编译器：Ghidra 12.2

void ret_fast_syscall(undefined4 param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint *unaff_r9;
  undefined1 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 *in_stack_0000003c;

  disableIRQinterrupts();
  _uStack00000008 = param_1;
  if ((*unaff_r9 & 0xff) != 0) {
    if ((*unaff_r9 & 0xf0) != 0) {
      enableIRQinterrupts();
      syscall_trace_exit(&uStack00000008);
      ret_to_user();
      return;
    }
    iVar3 = do_work_pending(&uStack00000008);
    if (iVar3 != 0) {
      local_restart(_uStack00000008,in_stack_0000000c,in_stack_00000010,in_stack_00000014);
      return;
    }
  }
  context_tracking_user_enter();
  if ((in_stack_0000003c[0x10] & 0x8f) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc040d9c0);
    (*pcVar1)();
  }
  bVar2 = (bool)hasExclusiveAccess(in_stack_0000003c + 0xd);
  if (bVar2) {
    in_stack_0000003c[0xd] = &uStack00000008;
  }
                    /* WARNING: Could not recover jumptable at 0xc040d9bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)in_stack_0000003c[0xf])
            (*in_stack_0000003c,in_stack_0000003c[1],in_stack_0000003c[2],in_stack_0000003c[3]);
  return;
}
