// 功能：刷新控制台字符：console_lock 下调用 set_cursor 更新硬件光标并解锁。
// 名称：con_flush_chars
// 地址：0xc05613f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void con_flush_chars(int param_1)

{
  undefined1 auStack_88 [128];

  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
    return;
  }
  console_lock();
  if (*(int *)(param_1 + 0x168) != 0) {
    set_cursor();
  }
  console_unlock();
  return;
}
