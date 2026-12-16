// 功能：控制台下滚回看：按给定行数（0 时取半屏）增加 scrollback 偏移并排队 console 工作。
// 名称：scrollfront
// 地址：0xc0561b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollfront(int param_1,uint param_2)

{
  if (param_2 == 0) {
    param_2 = *(uint *)(param_1 + 0xb0) >> 1;
  }
  _DAT_c0848e20 = param_2 + _DAT_c0848e20;
  queue_work_on(1,0,&DAT_c081e884);
  return;
}
