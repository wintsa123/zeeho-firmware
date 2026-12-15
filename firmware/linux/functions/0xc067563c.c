// 功能：完成 UDP GRO 聚合：回填聚合后的 UDP 长度并置校验标志，调用传入的查流回调取得协议，再调用协议的 gro_complete 钩子，必要时设置 CHECKSUM 标志，失败返回 -ENOENT。
// 名称：udp_gro_complete
// 地址：0xc067563c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp_gro_complete(int param_1,int param_2,code *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r2_00;
  ushort uVar4;
  uint uVar5;
  bool bVar6;

  iVar2 = *(int *)(param_1 + 0xa8);
  iVar3 = iVar2 + param_2;
  uVar5 = *(int *)(param_1 + 0x54) - param_2;
  *(ushort *)(iVar3 + 4) = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
  iVar2 = (*param_3)(param_1,*(undefined2 *)(iVar2 + param_2),*(undefined2 *)(iVar3 + 2));
  if ((iVar2 == 0) || (*(code **)(iVar2 + 0x280) == (code *)0x0)) {
    uVar1 = 0xffffffda;
    iVar2 = extraout_r2;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x280))(iVar2,param_1,param_2 + 8);
    iVar2 = extraout_r2_00;
  }
  bVar6 = (int)((uint)*(byte *)(param_1 + 0x67) << 0x1b) < 0;
  uVar4 = 0;
  if (bVar6) {
    iVar2 = *(int *)(param_1 + 0xa0);
    uVar4 = *(ushort *)(iVar2 + 6) | 0x4000;
  }
  if (bVar6) {
    *(ushort *)(iVar2 + 6) = uVar4;
  }
  return uVar1;
}
