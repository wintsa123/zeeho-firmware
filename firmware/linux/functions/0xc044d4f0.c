// 功能：POSIX 定时器 gettime 辅助：通过 get_clock_desc 取得目标时钟与文件引用，调用 clock_gettime 回调读取当前时间，随后释放描述符。
// 名称：pc_timer_gettime
// 地址：0xc044d4f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void pc_timer_gettime(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;

  iVar1 = get_clock_desc(*(undefined4 *)(param_1 + 0x10),&uStack_38);
  if (iVar1 == 0) {
    if (*(code **)(iStack_34 + 0x1c) != (code *)0x0) {
      (**(code **)(iStack_34 + 0x1c))(iStack_34,param_1,auStack_30);
      param_2[1] = uStack_28;
      param_2[2] = uStack_20;
      param_2[3] = uStack_18;
      *param_2 = auStack_30[0];
    }
    up_read(iStack_34 + 0x80);
    fput(uStack_38);
  }
  return;
}
