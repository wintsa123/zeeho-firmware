// 功能：调用 do_work_pending 处理返回用户态前的任务，必要时恢复参数并跳回 local_restart。
// 名称：slow_work_pending
// 地址：0xc040d958
// 组件：Linux
// 反编译器：Ghidra 12.2

void slow_work_pending(void)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000034;

  iVar3 = do_work_pending();
  if (iVar3 != 0) {
    local_restart(in_stack_00000000,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
    return;
  }
  context_tracking_user_enter();
  if ((in_stack_00000034[0x10] & 0x8f) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc040d9c0);
    (*pcVar1)();
  }
  bVar2 = (bool)hasExclusiveAccess(in_stack_00000034 + 0xd);
  if (bVar2) {
    in_stack_00000034[0xd] = register0x00000054;
  }
                    /* WARNING: Could not recover jumptable at 0xc040d9bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)in_stack_00000034[0xf])
            (*in_stack_00000034,in_stack_00000034[1],in_stack_00000034[2],in_stack_00000034[3]);
  return;
}
