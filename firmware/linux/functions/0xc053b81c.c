// 功能：统计内存区间内置位（bit=1）的总数：开头不足一字的字节用 __sw_hweight8 统计，主体对齐部分用 __bitmap_weight。
// 名称：memweight
// 地址：0xc053b81c
// 组件：Linux
// 反编译器：Ghidra 12.2

int memweight(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 extraout_r2;
  uint uVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  int iVar6;

  if (param_2 == 0) {
    return 0;
  }
  iVar6 = 0;
  if (((uint)param_1 & 3) != 0) {
    iVar6 = 0;
    puVar5 = param_1;
    do {
      param_1 = puVar5 + 1;
      iVar2 = __sw_hweight8(*puVar5);
      param_2 = param_2 - 1;
      iVar6 = iVar6 + iVar2;
      if (param_2 == 0) {
        return iVar6;
      }
      puVar5 = param_1;
      param_3 = extraout_r2;
    } while (((uint)param_1 & 3) != 0);
  }
  if (3 < param_2) {
    if (0xffffffb < param_2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc053b88a);
      (*pcVar1)();
    }
    iVar2 = __bitmap_weight(param_1,(param_2 >> 2) << 5,param_3,0xffffffb,param_4);
    uVar3 = param_2 & 0xfffffffc;
    param_2 = param_2 & 3;
    param_1 = param_1 + uVar3;
    iVar6 = iVar6 + iVar2;
    if (param_2 == 0) {
      return iVar6;
    }
  }
  puVar5 = param_1;
  do {
    puVar4 = puVar5 + 1;
    iVar2 = __sw_hweight8(*puVar5);
    iVar6 = iVar6 + iVar2;
    puVar5 = puVar4;
  } while (param_1 + param_2 != puVar4);
  return iVar6;
}
