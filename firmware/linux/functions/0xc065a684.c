// 功能：读取网络命名空间的 IPv4 临时端口范围，返回低端口与高端口。
// 名称：inet_get_local_port_range
// 地址：0xc065a684
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_get_local_port_range(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;

  do {
    do {
      iVar1 = *(int *)(param_1 + 0x210);
    } while (iVar1 << 0x1f < 0);
    *param_2 = *(undefined4 *)(param_1 + 0x214);
    *param_3 = *(undefined4 *)(param_1 + 0x218);
  } while (*(int *)(param_1 + 0x210) != iVar1);
  return;
}
