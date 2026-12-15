// 功能：非对齐半字加载/存储模拟：按指令方向从寄存器取/存低 16 位并做有符号扩展，最后把 PC 前进 2
// 名称：do_alignment_ldrhstrh
// 地址：0xc0413abc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0413b3e) */
/* WARNING: Removing unreachable block (ram,0xc0413af8) */
/* WARNING: Removing unreachable block (ram,0xc0413b62) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 do_alignment_ldrhstrh(undefined1 *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  _DAT_c0836230 = _DAT_c0836230 + 1;
  uVar4 = (param_2 & 0xffff) >> 0xc;
  if ((*(uint *)(param_3 + 0x40) & 0xf) == 0) {
    if ((param_2 & 0x100000) == 0) {
      uVar3 = *(undefined4 *)(param_3 + uVar4 * 4);
      *param_1 = (char)uVar3;
      param_1[1] = (char)((uint)uVar3 >> 8);
      return 2;
    }
    uVar1 = *param_1;
    uVar2 = param_1[1];
  }
  else {
    if ((param_2 & 0x100000) == 0) {
      uVar3 = *(undefined4 *)(param_3 + uVar4 * 4);
      *param_1 = (char)uVar3;
      param_1[1] = (char)((uint)uVar3 >> 8);
      return 2;
    }
    uVar1 = *param_1;
    uVar2 = param_1[1];
  }
  uVar5 = (uint)CONCAT11(uVar2,uVar1);
  if ((int)(param_2 << 0x19) < 0) {
    uVar5 = (uint)(short)CONCAT11(uVar2,uVar1);
  }
  *(uint *)(param_3 + uVar4 * 4) = uVar5;
  return 2;
}
