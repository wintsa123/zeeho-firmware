// 功能：统计设备的 IPv6 地址数量：关 BH 遍历 inet6_dev 地址链表计数。
// 名称：ipv6_count_addresses
// 地址：0xc069cf1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_count_addresses(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar1 = (int *)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  if (piVar1 == piVar2) {
    __local_bh_enable_ip(0xc069cf4a,0x200);
    return 0;
  }
  iVar3 = 0;
  do {
    piVar2 = (int *)*piVar2;
    iVar3 = iVar3 + 1;
  } while (piVar1 != piVar2);
  __local_bh_enable_ip(0xc069cf4a,0x200);
  return iVar3;
}
