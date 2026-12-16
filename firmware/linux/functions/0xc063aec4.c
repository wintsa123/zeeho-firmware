// 功能：sysfs 读取设备 dormant 状态：netif_running 为真时输出 state 字段 bit4（dormant）并以 %d 返回 2，否则返回 -EINVAL。
// 名称：dormant_show
// 地址：0xc063aec4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dormant_show(int param_1,undefined4 param_2,char *param_3)

{
  if ((int)(*(uint *)(param_1 + -0x298) << 0x1f) < 0) {
    sprintf(param_3,"%d\n",(*(uint *)(param_1 + -0x298) & 0x1f) >> 4);
    return 2;
  }
  return 0xffffffea;
}
