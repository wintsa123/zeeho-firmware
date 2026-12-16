// 功能：sysfs 显示磁盘 discard 对齐值（%d）。
// 名称：disk_discard_alignment_show
// 地址：0xc05247a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_discard_alignment_show(int param_1,undefined4 param_2,char *param_3)

{
  int param2;

  if (*(char *)(*(int *)(param_1 + 0x1a4) + 0x33d) == '\0') {
    param2 = *(int *)(*(int *)(param_1 + 0x1a4) + 0x334);
  }
  else {
    param2 = -1;
  }
  sprintf(param_3,"%d\n",param2);
  return;
}
