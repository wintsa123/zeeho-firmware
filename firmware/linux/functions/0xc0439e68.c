// 功能：stop 调度类的 prio_changed 回调：不应被调用，进入即 software_udf 触发 BUG。
// 名称：prio_changed_stop
// 地址：0xc0439e68
// 组件：Linux
// 反编译器：Ghidra 12.2

void prio_changed_stop(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0439e68);
  (*pcVar1)();
}
