// 功能：解冻工作队列：持锁清除 freezing 标志，遍历各 pwq 调用 pwq_adjust_max_active 恢复并发上限，使延迟工作继续执行。
// 名称：thaw_workqueues
// 地址：0xc042da9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void thaw_workqueues(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  mutex_lock(&DAT_c0808aa8);
  if (DAT_c083839c != '\0') {
    DAT_c083839c = '\0';
    for (puVar2 = DAT_c0808b18; (undefined4 **)puVar2 != &DAT_c0808b18;
        puVar2 = (undefined4 *)*puVar2) {
      mutex_lock(puVar2 + 2);
      for (puVar1 = (undefined4 *)puVar2[-2]; puVar2 + -2 != puVar1; puVar1 = (undefined4 *)*puVar1)
      {
        pwq_adjust_max_active(puVar1 + -0x18);
      }
      mutex_unlock(puVar2 + 2);
    }
  }
  mutex_unlock(&DAT_c0808aa8);
  return;
}
