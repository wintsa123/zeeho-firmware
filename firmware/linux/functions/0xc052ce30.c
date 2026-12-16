// 功能：64 位除以 32 位的除法辅助例程：通过移位减法计算商与余数，除数为 0 时调用 __div0。
// 名称：__do_div64
// 地址：0xc052ce30
// 组件：Linux
// 反编译器：Ghidra 12.2

void __do_div64(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;

  uVar4 = unaff_r4 - 1;
  if (unaff_r4 == 0 || uVar4 == 0) {
    if (uVar4 == 0) {
      return;
    }
    __div0(param_1,param_2,param_3,param_4);
    return;
  }
  if ((uVar4 & unaff_r4) == 0) {
    return;
  }
  if (unaff_r4 <= param_2) {
    uVar5 = 1 << (LZCOUNT(unaff_r4) - LZCOUNT(param_2) & 0xffU);
    uVar4 = unaff_r4 << (LZCOUNT(unaff_r4) - LZCOUNT(param_2) & 0xffU);
    do {
      bVar6 = param_2 == uVar4;
      if (uVar4 <= param_2) {
        param_2 = param_2 - uVar4;
        bVar6 = param_2 == 0;
      }
      if (!bVar6) {
        uVar5 = uVar5 >> 1;
        bVar6 = uVar5 == 0;
      }
      uVar4 = uVar4 >> 1;
    } while (!bVar6);
  }
  if (param_2 == 0 && param_1 < unaff_r4) {
    return;
  }
  uVar4 = 0x80000000;
  do {
    while( true ) {
      bVar2 = (param_1 & 0x80000000) != 0;
      param_1 = param_1 * 2;
      bVar6 = CARRY4(param_2,param_2);
      bVar1 = CARRY4(param_2 * 2,(uint)bVar2);
      bVar7 = bVar6 || bVar1;
      param_2 = param_2 * 2 + (uint)bVar2;
      if (param_2 == 0) break;
      if (!bVar6 && !bVar1) {
        bVar7 = unaff_r4 <= param_2;
      }
LAB_c052ce92:
      if (bVar7) {
        param_2 = param_2 - unaff_r4;
      }
      uVar4 = uVar4 >> 1;
      if (uVar4 == 0) {
        return;
      }
    }
    if (bVar7) goto LAB_c052ce92;
    if (param_1 == 0) {
      return;
    }
    iVar3 = LZCOUNT(param_1);
    param_1 = param_1 << iVar3 + 1;
    uVar4 = (uVar4 >> iVar3 + 1) >> 1;
    param_2 = 1;
    if (uVar4 == 0) {
      return;
    }
  } while( true );
}
