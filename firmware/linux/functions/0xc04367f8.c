// 功能：idle 调度类的 prio_changed 回调：正常不会触发，若进入说明调度类状态异常，调用 software_udf 触发 BUG。
// 名称：prio_changed_idle
// 地址：0xc04367f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void prio_changed_idle(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04367f8);
  (*pcVar1)();
}
