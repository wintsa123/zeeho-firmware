// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02ea9a04、LAB_ram_02e0bc3e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0bb30
// 地址：0x2e0bb30
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0bb30(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;

  puVar2 = param_1 + param_3;
  for (puVar6 = param_1; 3 < (int)puVar2 - (int)puVar6; puVar6 = puVar6 + 3) {
    uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[*param_2];
    if (((&DAT_ram_02ea9a04)[*param_2] & 0x80) != 0) goto LAB_ram_02e0bc3e;
    bVar1 = (&DAT_ram_02ea9a04)[param_2[1]];
    uVar4 = (uint)bVar1;
    if ((bVar1 & 0x80) != 0) goto LAB_ram_02e0bc3c;
    uVar4 = (uint)bVar1 + uVar3 * 0x40;
    bVar1 = (&DAT_ram_02ea9a04)[param_2[2]];
    uVar3 = (uint)bVar1;
    if ((char)bVar1 < '\0') goto LAB_ram_02e0bc34;
    uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[param_2[3]];
    if (((&DAT_ram_02ea9a04)[param_2[3]] & 0x80) != 0) {
      uVar4 = (uint)bVar1 + uVar4 * 0x40;
      goto LAB_ram_02e0bc2a;
    }
    param_2 = param_2 + 4;
  }
  if (puVar2 == puVar6) {
LAB_ram_02e0bbf0:
    while ((((uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[*param_2],
             ((&DAT_ram_02ea9a04)[*param_2] & 0x80) == 0 &&
             (uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[param_2[1]],
             ((&DAT_ram_02ea9a04)[param_2[1]] & 0x80) == 0)) &&
            (uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[param_2[2]],
            ((&DAT_ram_02ea9a04)[param_2[2]] & 0x80) == 0)) &&
           (uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[param_2[3]],
           ((&DAT_ram_02ea9a04)[param_2[3]] & 0x80) == 0))) {
      param_2 = param_2 + 4;
    }
  }
  else {
    uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[*param_2];
    if (((&DAT_ram_02ea9a04)[*param_2] & 0x80) != 0) goto LAB_ram_02e0bc3e;
    bVar1 = (&DAT_ram_02ea9a04)[param_2[1]];
    uVar4 = (uint)bVar1;
    if ((bVar1 & 0x80) != 0) {
LAB_ram_02e0bc3c:
      uVar3 = uVar4;
      goto LAB_ram_02e0bc3e;
    }
    uVar4 = (uint)bVar1 + uVar3 * 0x40;
    uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[param_2[2]];
    if (-1 < (char)(&DAT_ram_02ea9a04)[param_2[2]]) {
      uVar4 = uVar3 + uVar4 * 0x40;
      uVar3 = (uint)(byte)(&DAT_ram_02ea9a04)[param_2[3]];
      if (((&DAT_ram_02ea9a04)[param_2[3]] & 0x80) == 0) {
        iVar5 = uVar3 + uVar4 * 0x40;
        puVar7 = puVar6 + 1;
        *puVar6 = (char)((uint)iVar5 >> 0x10);
        if (puVar7 != puVar2) {
          puVar7 = puVar6 + 2;
          puVar6[1] = (char)((uint)iVar5 >> 8);
          if (puVar7 != puVar2) {
            puVar6[2] = (char)iVar5;
            puVar7 = puVar6 + 3;
          }
        }
        param_2 = param_2 + 4;
        puVar6 = puVar7;
        goto LAB_ram_02e0bbf0;
      }
LAB_ram_02e0bc2a:
      *puVar6 = (char)(uVar4 >> 10);
      uVar4 = uVar4 << 2;
      puVar6 = puVar6 + 1;
    }
LAB_ram_02e0bc34:
    *puVar6 = (char)(uVar4 >> 4);
    puVar6 = puVar6 + 1;
  }
LAB_ram_02e0bc3e:
  if ((uVar3 & 1) == 0) {
    return (int)puVar6 - (int)param_1;
  }
  return -1;
}
