// 功能：显示 scaling_cur_freq。
// 名称：show_scaling_cur_freq
// 地址：0xc05f1334
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_scaling_cur_freq(int param_1,char *param_2)

{
  uint param2;

  if (((_DAT_c084af30 == 0) || (*(int *)(_DAT_c084af30 + 0x20) == 0)) ||
     (*(code **)(_DAT_c084af30 + 0x3c) == (code *)0x0)) {
    param2 = *(uint *)(param_1 + 0x2c);
  }
  else {
    param2 = (**(code **)(_DAT_c084af30 + 0x3c))(*(undefined4 *)(param_1 + 0x10));
  }
  sprintf(param_2,"%u\n",param2);
  return;
}
