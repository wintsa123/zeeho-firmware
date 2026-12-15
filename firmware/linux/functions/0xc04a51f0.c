// 功能：将调用转交给 up_read。
// 名称：m_stop
// 地址：0xc04a51f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_stop(void)

{
  up_read(&DAT_c08199b4);
  return;
}
