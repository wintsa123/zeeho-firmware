// 功能：设置 usermodehelper 禁用深度：在写锁下更新 disable_depth 并唤醒等待队列，使等待中的请求重新评估是否可启动用户态程序。
// 名称：__usermodehelper_set_disable_depth
// 地址：0xc042a3bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __usermodehelper_set_disable_depth(undefined4 param_1)

{
  down_write(&DAT_c08088f4);
  DAT_c0808908 = param_1;
  __wake_up(&DAT_c0808900,3,1,0);
  up_write(&DAT_c08088f4);
  return;
}
