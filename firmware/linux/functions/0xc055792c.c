// 功能：line discipline seq 文件起始回调：检查 pos 是否在 0..29 范围内，越界返回 NULL 否则返回 pos 指针
// 名称：tty_ldiscs_seq_start
// 地址：0xc055792c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * tty_ldiscs_seq_start(undefined4 param_1,uint *param_2)

{
  if ((int)(uint)(*param_2 < 0x1e) <= (int)param_2[1]) {
    param_2 = (uint *)0x0;
  }
  return param_2;
}
