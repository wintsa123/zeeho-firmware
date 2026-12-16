// 功能：生成 IPv4 TCP 初始序列号：将 IPv4 地址、端口与当前时间经 MD5 混合，返回低 32 位哈希作为序列号；首次调用时随机初始化密钥。
// 名称：secure_tcp_sequence_number
// 地址：0xc0622800
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int secure_tcp_sequence_number(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  iVar1 = __do_once_start(0xc084bf00,&iStack_30);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c084bf40);
    __do_once_done(0xc084bf00,&DAT_c082ebb0,&iStack_30);
  }
  iStack_28 = param_4 + param_3 * 0x10000;
  uStack_24 = _DAT_c084bf7c;
  iStack_30 = param_1;
  uStack_2c = param_2;
  md5_transform(&iStack_30,&DAT_c084bf40);
  iVar1 = iStack_30;
  ktime_get_with_offset(&uStack_38,0);
  return (uStack_38 >> 6 | iStack_34 << 0x1a) + iVar1;
}
