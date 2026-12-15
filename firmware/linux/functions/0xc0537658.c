// 功能：计算位图在指定范围内的置位数（32 位字 hweight 累加）
// 名称：__bitmap_weight
// 地址：0xc0537658
// 组件：Linux
// 反编译器：Ghidra 12.2

int __bitmap_weight(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  uint uVar5;

  uVar5 = param_2 >> 5;
  if (uVar5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 1;
      iVar1 = __sw_hweight32(*puVar2);
      iVar4 = iVar4 + iVar1;
      puVar2 = puVar3;
    } while (puVar3 != param_1 + uVar5);
  }
  if ((param_2 & 0x1f) != 0) {
    iVar1 = __sw_hweight32(param_1[uVar5] & 0xffffffffU >> (-param_2 & 0x1f));
    iVar4 = iVar4 + iVar1;
  }
  return iVar4;
}
