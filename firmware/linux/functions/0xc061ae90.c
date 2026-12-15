// 功能：对给定缓冲区按 32 位字累加计算部分校验和：处理奇地址起始、32 字节对齐块、剩余 4/2/1 字节，逐次折叠进位，并在首地址为奇数时翻转最终结果字节序。
// 名称：csum_partial_ext
// 地址：0xc061ae90
// 组件：Linux
// 反编译器：Ghidra 12.2

uint csum_partial_ext(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint extraout_r2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  ulonglong uVar13;

  uVar13 = CONCAT44(param_2,param_1);
  bVar10 = 7 < param_2;
  if (bVar10) {
    if (((uint)param_1 & 1) != 0) {
      param_3 = param_3 >> 8 | param_3 << 0x18;
    }
    bVar9 = 0;
    if (((uint)param_1 & 3) != 0) {
      uVar13 = FUN_c052c4f4();
      param_3 = extraout_r2;
    }
    param_2 = (uint)(uVar13 >> 0x20);
    puVar2 = (uint *)uVar13;
    uVar6 = param_2 & 0xffffffe0;
    if ((uVar13 & 0xffffffe000000000) != 0) {
      do {
        uVar3 = *puVar2;
        uVar4 = puVar2[1];
        uVar5 = puVar2[2];
        uVar7 = puVar2[3];
        bVar10 = CARRY4(param_3,uVar3) || CARRY4(param_3 + uVar3,(uint)bVar9);
        uVar3 = param_3 + uVar3 + (uint)bVar9;
        bVar11 = CARRY4(uVar3,uVar4) || CARRY4(uVar3 + uVar4,(uint)bVar10);
        uVar3 = uVar3 + uVar4 + (uint)bVar10;
        bVar10 = CARRY4(uVar3,uVar5) || CARRY4(uVar3 + uVar5,(uint)bVar11);
        uVar3 = uVar3 + uVar5 + (uint)bVar11;
        bVar11 = CARRY4(uVar3,uVar7) || CARRY4(uVar3 + uVar7,(uint)bVar10);
        uVar3 = uVar3 + uVar7 + bVar10;
        uVar4 = puVar2[4];
        uVar5 = puVar2[5];
        uVar7 = puVar2[6];
        uVar8 = puVar2[7];
        puVar2 = puVar2 + 8;
        bVar10 = CARRY4(uVar3,uVar4) || CARRY4(uVar3 + uVar4,(uint)bVar11);
        uVar3 = uVar3 + uVar4 + (uint)bVar11;
        bVar11 = CARRY4(uVar3,uVar5) || CARRY4(uVar3 + uVar5,(uint)bVar10);
        uVar3 = uVar3 + uVar5 + (uint)bVar10;
        bVar10 = CARRY4(uVar3,uVar7) || CARRY4(uVar3 + uVar7,(uint)bVar11);
        param_3 = uVar3 + uVar7 + (uint)bVar11;
        bVar9 = CARRY4(param_3,uVar8) || CARRY4(param_3 + uVar8,(uint)bVar10);
        param_3 = param_3 + uVar8 + bVar10;
        uVar6 = uVar6 - 0x20;
      } while (uVar6 != 0);
    }
    puVar1 = puVar2;
    bVar12 = bVar9;
    if ((uVar13 & 0x1c00000000) != 0) {
      do {
        puVar1 = puVar2 + 1;
        uVar6 = *puVar2;
        param_2 = param_2 - 4;
        bVar12 = CARRY4(param_3,uVar6) || CARRY4(param_3 + uVar6,(uint)bVar9);
        param_3 = param_3 + uVar6 + (uint)bVar9;
        puVar2 = puVar1;
        bVar9 = bVar12;
      } while ((param_2 & 0x1c) != 0);
    }
  }
  else {
    if (param_2 == 0) {
      return param_3;
    }
    puVar1 = param_1;
    bVar12 = bVar10;
    if (((uint)param_1 & 1) != 0) {
      param_3 = param_3 >> 8 | param_3 << 0x18;
      puVar1 = (uint *)((int)param_1 + 1);
      param_2 = param_2 - 1;
      uVar6 = (uint)(byte)*param_1 * 0x100;
      bVar12 = CARRY4(param_3,uVar6) || CARRY4(param_3 + uVar6,(uint)bVar10);
      param_3 = param_3 + CONCAT11((byte)*param_1,bVar10);
    }
  }
  for (; (param_2 & 6) != 0; param_2 = param_2 - 2) {
    uVar3 = (uint)(ushort)*puVar1;
    uVar6 = param_3 + uVar3;
    bVar10 = CARRY4(param_3,uVar3);
    param_3 = param_3 + uVar3 + (uint)bVar12;
    puVar1 = (uint *)((int)puVar1 + 2);
    bVar12 = bVar10 || CARRY4(uVar6,(uint)bVar12);
  }
  bVar9 = bVar12;
  if ((param_2 & 1) != 0) {
    uVar6 = (uint)(byte)*puVar1;
    bVar9 = CARRY4(param_3,uVar6) || CARRY4(param_3 + uVar6,(uint)bVar12);
    param_3 = param_3 + uVar6 + bVar12;
  }
  param_3 = param_3 + bVar9;
  if (((uint)param_1 & 1) != 0) {
    param_3 = param_3 >> 8 | param_3 * 0x1000000;
  }
  return param_3;
}
