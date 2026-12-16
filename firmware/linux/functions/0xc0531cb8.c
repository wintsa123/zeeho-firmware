// 功能：radix 树查找核心：按索引下行定位叶节点并返回 item 与 slot 指针
// 名称：__radix_tree_lookup
// 地址：0xc0531cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __radix_tree_lookup(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  sbyte *psVar3;
  sbyte *psVar4;

  do {
    uVar1 = *(uint *)(param_1 + 4);
    if ((uVar1 & 3) != 1) {
      psVar3 = (sbyte *)(param_1 + 4);
      psVar4 = (sbyte *)0x0;
      if (param_2 != 0) {
        return 0;
      }
LAB_c0531d06:
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = psVar4;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = psVar3;
      }
      return uVar1;
    }
    psVar3 = (sbyte *)(uVar1 & 0xfffffffe);
    if ((0x40 << *(sbyte *)(uVar1 & 0xfffffffe)) - 1U < param_2) {
      return 0;
    }
    while (psVar4 = psVar3, uVar1 != 1) {
      uVar2 = param_2 >> *psVar4 & 0x3f;
      uVar1 = *(uint *)(psVar4 + (uVar2 + 6) * 4);
      psVar3 = (sbyte *)(uVar1 & 0xfffffffe);
      if ((uVar1 & 3) != 1) {
        psVar3 = psVar4 + uVar2 * 4 + 0x18;
        goto LAB_c0531d06;
      }
    }
  } while( true );
}
