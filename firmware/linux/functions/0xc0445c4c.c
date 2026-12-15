// 功能：alarm() 系统调用实现：把秒数转换为 ITIMER_REAL 并调用 do_setitimer
// 名称：alarm_setitimer
// 地址：0xc0445c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int alarm_setitimer(int param_1)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  int iStack_10;
  int iStack_c;

  if (param_1 < 0) {
    param_1 = 0x7fffffff;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  iStack_20 = param_1;
  do_setitimer(0,&uStack_28,auStack_18);
  if (iStack_10 == 0) {
    iStack_10 = 0;
    if (iStack_c != 0) {
      iStack_10 = 1;
    }
  }
  else if (499999 < iStack_c) {
    iStack_10 = iStack_10 + 1;
  }
  return iStack_10;
}
