// 功能：构造 unix sockaddr 名称：校验长度，抽象地址计算校验和，返回地址长度/错误码。
// 名称：unix_mkname
// 地址：0xc0696558
// 组件：Linux
// 反编译器：Ghidra 12.2

int unix_mkname(short *param_1,int param_2,uint *param_3)

{
  size_t sVar1;
  uint uVar2;

  *param_3 = 0;
  if ((0x6b < param_2 - 3U || param_1 == (short *)0x0) || (*param_1 != 1)) {
    return -0x16;
  }
  if ((char)param_1[1] == '\0') {
    uVar2 = csum_partial();
    uVar2 = uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10);
    *param_3 = (uVar2 & 0xffffff) >> 0x10 ^ uVar2 >> 0x18;
    return param_2;
  }
  *(undefined1 *)((int)param_1 + param_2) = 0;
  sVar1 = strlen((char *)(param_1 + 1));
  return sVar1 + 3;
}
