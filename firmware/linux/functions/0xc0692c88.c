// 功能：校验策略模板数组：检查每个模板的 family、协议、模式及地址前缀长度合法性。
// 名称：validate_tmpl.part.0
// 地址：0xc0692c88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 validate_tmpl_part_0(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = param_2 + param_1 * 0x40;
  uVar4 = param_3;
  do {
    uVar3 = (uint)*(ushort *)(param_2 + 0x18);
    if (*(ushort *)(param_2 + 0x18) == 0) {
      *(short *)(param_2 + 0x18) = (short)param_3;
      uVar3 = param_3;
    }
    bVar1 = *(byte *)(param_2 + 0x30);
    if ((bVar1 != 1) && (bVar1 != 4)) {
      bVar5 = bVar1 == 4;
      if (bVar1 < 5) {
        bVar5 = uVar4 == uVar3;
      }
      if (!bVar5) {
        return 0xffffffea;
      }
    }
    if ((uVar3 & 0xfff7) != 2) {
      return 0xffffffea;
    }
    bVar1 = *(byte *)(param_2 + 0x14);
    if (bVar1 < 0x3d) {
      if (bVar1 < 0x2b) {
        return 0xffffffea;
      }
      if ((1 << (uint)(byte)(bVar1 - 0x2b) & 0x20181U) == 0) {
        return 0xffffffea;
      }
    }
    else if (bVar1 != 0x6c) {
      return 0xffffffea;
    }
    param_2 = param_2 + 0x40;
    if (param_2 == iVar2) {
      return 0;
    }
    uVar4 = uVar3;
  } while( true );
}
