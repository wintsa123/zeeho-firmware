// 功能：清除 radix 树指定索引上的 tag，必要时沿祖先链回收 tag 位
// 名称：radix_tree_tag_clear
// 地址：0xc0531964
// 组件：Linux
// 反编译器：Ghidra 12.2

uint radix_tree_tag_clear(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  sbyte *psVar1;
  sbyte *psVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 4);
  if ((uVar4 & 3) == 1) {
    psVar1 = (sbyte *)(uVar4 & 0xfffffffe);
    if ((0x40 << *(sbyte *)(uVar4 & 0xfffffffe)) - 1U < param_2) {
      return 0;
    }
    do {
      psVar2 = psVar1;
      uVar3 = param_2 >> *psVar2 & 0x3f;
      uVar4 = *(uint *)(psVar2 + (uVar3 + 6) * 4);
      psVar1 = (sbyte *)(uVar4 & 0xfffffffe);
    } while ((uVar4 & 3) == 1);
  }
  else {
    psVar2 = (sbyte *)0x0;
    uVar3 = param_4;
    if (param_2 != 0) {
      return 0;
    }
  }
  if (uVar4 != 0) {
    node_tag_clear(param_1,psVar2,param_3,uVar3,param_4);
  }
  return uVar4;
}
