// 功能：修正IPv6选项指针与长度：补齐未设置选项的默认缓冲并重置hopopt/dstop/rthdr/tclass等长度字段。
// 名称：ipv6_fixup_options
// 地址：0xc06b8130
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * ipv6_fixup_options(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (((param_2 == (undefined4 *)0x0) || (param_2[4] == 0)) || (param_2[5] != 0)) {
    return param_2;
  }
  if (param_2 != param_1) {
    puVar3 = param_2;
    puVar5 = param_1;
    do {
      puVar4 = puVar3 + 4;
      uVar8 = puVar3[1];
      puVar6 = puVar5 + 4;
      uVar7 = puVar3[2];
      uVar2 = puVar3[3];
      *puVar5 = *puVar3;
      puVar5[1] = uVar8;
      puVar5[2] = uVar7;
      puVar5[3] = uVar2;
      puVar3 = puVar4;
      puVar5 = puVar6;
    } while (puVar4 != param_2 + 8);
    *puVar6 = *puVar4;
  }
  bVar1 = *(byte *)(param_1[4] + 1);
  param_1[4] = 0;
  *(ushort *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + (bVar1 + 1) * -8;
  return param_1;
}
