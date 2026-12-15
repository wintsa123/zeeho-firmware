// 功能：计算 IPv4 首部校验和并写回首部的 check 字段。
// 名称：ip_send_check
// 地址：0xc06551b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_send_check(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  uVar3 = *param_1;
  ((byte *)((int)param_1 + 10))[0] = 0;
  ((byte *)((int)param_1 + 10))[1] = 0;
  uVar2 = *param_1;
  uVar6 = param_1[1];
  bVar5 = ((byte)uVar3 & 0xf) - 5;
  uVar3 = uVar2 + uVar6;
  uVar7 = param_1[2];
  uVar4 = uVar3 + uVar7 + (uint)CARRY4(uVar2,uVar6);
  uVar8 = param_1[3];
  puVar1 = param_1 + 4;
  bVar9 = CARRY4(uVar3,uVar7) || CARRY4(uVar3 + uVar7,(uint)CARRY4(uVar2,uVar6));
  while( true ) {
    bVar10 = CARRY4(uVar4,uVar8) || CARRY4(uVar4 + uVar8,(uint)bVar9);
    uVar4 = uVar4 + uVar8 + (uint)bVar9;
    uVar8 = *puVar1;
    if ((bVar5 & 0xf) == 0) break;
    bVar5 = bVar5 - 1;
    puVar1 = puVar1 + 1;
    bVar9 = bVar10;
  }
  uVar3 = uVar4 + uVar8 + (uint)bVar10 +
          (uint)(CARRY4(uVar4,uVar8) || CARRY4(uVar4 + uVar8,(uint)bVar10));
  *(ushort *)((int)param_1 + 10) = ~(ushort)(uVar3 + (uVar3 >> 0x10 | uVar3 * 0x10000) >> 0x10);
  return;
}
