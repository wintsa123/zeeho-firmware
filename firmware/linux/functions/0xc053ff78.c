// 功能：按大端方式计算 CRC-32：每字节与状态异或后查 crc32table_be 表左移迭代，返回 32 位校验值。
// 名称：crc32_be
// 地址：0xc053ff78
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crc32_be(uint param_1,byte *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  uVar6 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
          param_1 >> 0x18;
  if (((uint)param_2 & 3) != 0) {
    pbVar5 = param_2;
    if (param_3 == 0) goto LAB_c054004a;
    do {
      param_2 = pbVar5 + 1;
      param_3 = param_3 - 1;
      uVar6 = *(uint *)(&DAT_c06e6600 + ((*pbVar5 ^ uVar6) & 0xff) * 4) ^ uVar6 >> 8;
      if (param_3 == 0) goto LAB_c054004a;
      pbVar5 = param_2;
    } while (((uint)param_2 & 3) != 0);
  }
  puVar2 = (uint *)(param_2 + -4);
  puVar3 = puVar2;
  if (param_3 >> 3 != 0) {
    puVar3 = puVar2 + (param_3 >> 3) * 2;
    do {
      puVar1 = puVar2 + 1;
      puVar2 = puVar2 + 2;
      uVar4 = *puVar2;
      uVar6 = uVar6 ^ *puVar1;
      uVar6 = *(uint *)(&DAT_c06e7a00 + ((uVar6 & 0xffffff) >> 0x10) * 4) ^
              *(uint *)(&DAT_c06e7200 + (uVar4 & 0xff) * 4) ^
              *(uint *)(&DAT_c06e6600 + (uVar4 >> 0x18) * 4) ^
              *(uint *)(&DAT_c06e8200 + (uVar6 & 0xff) * 4) ^
              *(uint *)(&DAT_c06e7600 + (uVar6 >> 0x18) * 4) ^
              *(uint *)(&DAT_c06e6e00 + ((uVar4 & 0xffff) >> 8) * 4) ^
              *(uint *)(&DAT_c06e6a00 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
              *(uint *)(&DAT_c06e7e00 + ((uVar6 & 0xffff) >> 8) * 4);
    } while (puVar3 != puVar2);
  }
  if ((param_3 & 7) != 0) {
    pbVar5 = (byte *)((int)puVar3 + 3);
    do {
      pbVar5 = pbVar5 + 1;
      uVar6 = *(uint *)(&DAT_c06e6600 + ((*pbVar5 ^ uVar6) & 0xff) * 4) ^ uVar6 >> 8;
    } while (pbVar5 != (byte *)((int)puVar3 + (param_3 & 7) + 3));
  }
LAB_c054004a:
  return uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
}
