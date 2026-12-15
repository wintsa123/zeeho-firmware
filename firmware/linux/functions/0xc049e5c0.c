// 功能：初始化 poll_wqueues 结构：设置 poll_table 的 _qproc 为 __pollwait、将当前 task 记入 pt->_key、清零 error 与等待者链表，供 do_select/do_sys_poll 使用。
// 名称：poll_initwait
// 地址：0xc049e5c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void poll_initwait(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_84 [128];

  uVar1 = *(undefined4 *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
  param_1[1] = 0xffffffff;
  *param_1 = 0xc049e62d;
  param_1[3] = uVar1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  return;
}
