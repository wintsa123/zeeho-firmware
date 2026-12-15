// 功能：显示设备连接速度名称，按 dev->speed 查速度字符串表，越界显示 unknown。
// 名称：speed_show
// 地址：0xc05c62a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void speed_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;

  if (*(uint *)(param_1 + -0x54) < 7) {
    param2 = (&PTR_DAT_c06f108c)[*(uint *)(param_1 + -0x54)];
  }
  else {
    param2 = "unknown";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
