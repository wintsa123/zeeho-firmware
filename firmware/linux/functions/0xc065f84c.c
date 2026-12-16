// 功能：根据路径 BDP 扩展发送缓冲区额度：估算带宽时延积并提高 sk_sndbuf 上限。
// 名称：tcp_sndbuf_expand
// 地址：0xc065f84c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_sndbuf_expand(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;

  pcVar5 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x38);
  uVar3 = (uint)*(ushort *)(param_1 + 0x46a);
  if ((uint)*(ushort *)(param_1 + 0x46a) < *(uint *)(param_1 + 0x3e4)) {
    uVar3 = *(uint *)(param_1 + 0x3e4);
  }
  uVar2 = *(uint *)(param_1 + 0x470);
  uVar4 = *(int *)(param_1 + 0x44c) + 1;
  if (uVar2 < 10) {
    uVar2 = 10;
  }
  if (uVar4 < uVar2) {
    uVar4 = uVar2;
  }
  if (pcVar5 == (code *)0x0) {
    iVar1 = 2;
  }
  else {
    iVar1 = (*pcVar5)();
  }
  iVar1 = iVar1 * uVar4 * ((1 << (0x20U - LZCOUNT(uVar3 + 399) & 0xff)) + 0xc0);
  if (*(int *)(param_1 + 0xd0) < iVar1) {
    if (DAT_c0802c74 <= iVar1) {
      iVar1 = DAT_c0802c74;
    }
    *(int *)(param_1 + 0xd0) = iVar1;
  }
  return;
}
