// 功能：按协议类型查找 GRO 接收回调：遍历全局 offload_base 链表，返回协议匹配且 receive 回调非空的 packet_offload 条目，否则返回 NULL。
// 名称：gro_find_receive_by_type
// 地址：0xc0623a54
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * gro_find_receive_by_type(uint param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_c0800e84;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_c0800e84) {
      return (ushort *)0x0;
    }
    if ((*(ushort *)(puVar1 + -4) == param_1) && (puVar1[-2] != 0)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return (ushort *)(puVar1 + -4);
}
