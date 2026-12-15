// 功能：等待直到被唤醒或超时：循环调用 schedule_timeout 睡眠，检查 kthread_should_stop 提前退出，结束后清除 WQ_FLAG_WOKEN 标记。
// 名称：wait_woken
// 地址：0xc043a1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wait_woken(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_90 [128];

  puVar2 = auStack_90 + 0x80;
  **(undefined4 **)(((uint)puVar2 & 0xffffe000) + 0xc) = param_2;
  if ((-1 < (int)(*param_1 << 0x1e)) &&
     ((-1 < *(int *)(*(int *)(((uint)puVar2 & 0xffffe000) + 0xc) + 0xc) << 10 ||
      (iVar1 = kthread_should_stop(), iVar1 == 0)))) {
    param_3 = schedule_timeout(param_3);
  }
  **(undefined4 **)(((uint)puVar2 & 0xffffe000) + 0xc) = 0;
  *param_1 = *param_1 & 0xfffffffd;
  return param_3;
}
