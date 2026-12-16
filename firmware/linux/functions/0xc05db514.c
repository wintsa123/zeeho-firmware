// 功能：读取设备 MAC 地址字符串：缓冲小于 18 字节返回 -EINVAL，否则用 %pM 将偏移 0x4d8 的地址格式化为 18 字节字符串。
// 名称：gether_get_dev_addr
// 地址：0xc05db514
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gether_get_dev_addr(int param_1,char *param_2,size_t param_3)

{
  if ((int)param_3 < 0x12) {
    return 0xffffffea;
  }
  snprintf(param_2,param_3,"%pM",(void *)(param_1 + 0x4d8));
  return 0x12;
}
