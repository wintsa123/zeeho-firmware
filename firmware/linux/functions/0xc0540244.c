// 功能：清除 bits_ll。
// 名称：clear_bits_ll
// 地址：0xc0540244
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clear_bits_ll(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = *param_1;
  do {
    if ((param_2 & ~uVar2) != 0) {
      return 0xfffffff0;
    }
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar3 = *param_1;
      bVar4 = false;
      if (uVar3 == uVar2) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar4 = true;
        if (bVar1) {
          bVar4 = false;
          *param_1 = ~param_2 & uVar2;
        }
      }
    } while (bVar4);
    bVar4 = uVar2 != uVar3;
    uVar2 = uVar3;
  } while (bVar4);
  return 0;
}
