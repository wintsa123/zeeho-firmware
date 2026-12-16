// 功能：把 8 字节 SCSI LUN 结构解析为主机使用的整数 LUN 编号。
// 名称：scsilun_to_int
// 地址：0xc059b348
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 scsilun_to_int(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;

  pbVar11 = (byte *)(param_1 + 1);
  uVar12 = 0;
  uVar7 = 8;
  uVar5 = 0;
  do {
    bVar1 = *pbVar11;
    uVar6 = uVar7 - 0x28;
    bVar2 = pbVar11[-1];
    uVar9 = 0x28 - uVar7;
    uVar4 = uVar7 - 0x20;
    uVar8 = 0x20 - uVar7;
    uVar3 = uVar7 & 0xff;
    uVar10 = uVar7 - 8;
    uVar7 = uVar7 + 0x10;
    pbVar11 = pbVar11 + 2;
    uVar5 = uVar5 | (uint)bVar1 << (uVar6 & 0xff) | (uint)(bVar1 >> (uVar9 & 0xff)) |
                    (uint)bVar2 << (uVar4 & 0xff) | (uint)(bVar2 >> (uVar8 & 0xff));
    uVar12 = (uint)bVar1 << (uVar10 & 0xff) | (uint)bVar2 << uVar3 | uVar12;
  } while (uVar7 != 0x48);
  return CONCAT44(uVar5,uVar12);
}
