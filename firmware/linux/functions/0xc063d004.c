// 功能：构造邻居缓存的以太网头：按 14 字节头长填充协议类型、设备与邻居的 6 字节硬件地址，类型为 0x100（802.3）时返回 -1。
// 名称：eth_header_cache
// 地址：0xc063d004
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_header_cache(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = *(int *)(param_1 + 0xa8);
  if (param_3 == 0x100) {
    return 0xffffffff;
  }
  param_2[0xb] = (short)param_3;
  puVar2 = *(undefined4 **)(iVar1 + 0x1d8);
  *(undefined4 *)(param_2 + 8) = *puVar2;
  param_2[10] = *(undefined2 *)(puVar2 + 1);
  *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 0x50);
  param_2[7] = *(undefined2 *)(param_1 + 0x54);
  *param_2 = 0xe;
  return 0;
}
