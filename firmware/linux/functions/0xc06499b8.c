// 功能：注册网络层协议族操作表：持全局锁把 afinfo 写入以协议族号为索引的 nf_afinfo 数组并返回 0。
// 名称：nf_register_afinfo
// 地址：0xc06499b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_register_afinfo(ushort *param_1)

{
  mutex_lock(&DAT_c082fa9c);
  *(ushort **)(&DAT_c080196c + (uint)*param_1 * 4) = param_1;
  mutex_unlock(&DAT_c082fa9c);
  return 0;
}
