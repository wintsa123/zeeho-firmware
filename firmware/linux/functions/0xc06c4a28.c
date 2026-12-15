// 功能：从 PF_KEY 地址扩展(sadb_address)中提取 IP 地址：sa_family 为 AF_INET 时拷出4字节地址并返回2，为 AF_INET6 时拷出16字节并返回10，其它地址族返回0。
// 名称：pfkey_sockaddr_extract
// 地址：0xc06c4a28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_sockaddr_extract(short *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*param_1 == 2) {
    *param_2 = *(undefined4 *)(param_1 + 2);
    return 2;
  }
  if (*param_1 == 10) {
    uVar3 = *(undefined4 *)(param_1 + 6);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 10);
    *param_2 = *(undefined4 *)(param_1 + 4);
    param_2[1] = uVar3;
    param_2[2] = uVar1;
    param_2[3] = uVar2;
    return 10;
  }
  return 0;
}
