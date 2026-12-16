// 功能：输出字符设备注册表条目（/proc/devices）：按主设备号遍历哈希桶，seq_printf "%3d %s\n" 打印 minor 与名称
// 名称：chrdev_show
// 地址：0xc049540c
// 组件：Linux
// 反编译器：Ghidra 12.2

void chrdev_show(undefined4 param_1,int param_2)

{
  int *piVar1;

  if (0xfe < param_2) {
    return;
  }
  mutex_lock(&DAT_c0819820);
  for (piVar1 = *(int **)(param_2 * 4 + -0x3f7bcbc4); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1)
  {
    seq_printf(param_1,"%3d %s\n",piVar1[1],piVar1 + 4);
  }
  mutex_unlock(&DAT_c0819820);
  return;
}
