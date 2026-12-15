// 功能：初始化 fsnotify mark：将 mark 结构清零 0x2c 字节，设置 free_mark 回调指针和初始引用计数 1
// 名称：fsnotify_init_mark
// 地址：0xc04b9554
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_init_mark(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x2c,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}
