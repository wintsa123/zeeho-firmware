// 功能：缺页触发的 OOM 处理：在栈上初始化 oom_control（gfp/fault 信息），trylock oom_lock 后调用 out_of_memory 并解锁。
// 名称：pagefault_out_of_memory
// 地址：0xc046513c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagefault_out_of_memory(void)

{
  int iVar1;
  undefined1 auStack_28 [36];

  mmioset(auStack_28,0,0x20);
  iVar1 = mutex_trylock(&DAT_c0818758);
  if (iVar1 != 0) {
    out_of_memory(auStack_28);
    mutex_unlock(&DAT_c0818758);
  }
  return;
}
