// 功能：内存紧张时推动回收：调用 wakeup_flusher_threads(0x400, 5) 唤醒各 wb 写回线程按 1024 页目标和 WB_REASON_VMSCAN 原因启动写回，然后 yield() 让出 CPU。
// 名称：free_more_memory
// 地址：0xc04aff90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04affcc) */
/* WARNING: Removing unreachable block (ram,0xc04affb6) */

void free_more_memory(void)

{
  wakeup_flusher_threads(0x400,5);
  yield();
  return;
}
