// 功能：以 CDC 无分隔格式读取主机 MAC 地址：缓冲小于 13 字节返回 -EINVAL，否则用 %pm 格式化偏移 0x4d2 的地址并返回字符串长度。
// 名称：gether_get_host_addr_cdc
// 地址：0xc05db564
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t gether_get_host_addr_cdc(int param_1,char *param_2,size_t param_3)

{
  size_t sVar1;

  if ((int)param_3 < 0xd) {
    return 0xffffffea;
  }
  snprintf(param_2,param_3,"%pm",(void *)(param_1 + 0x4d2));
  sVar1 = strlen(param_2);
  return sVar1;
}
