// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d559ea、FUN_ram_02d60d5e、FUN_ram_02d60cac，操作全局量 LAB_ram_02d6177e、LAB_ram_02d617c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d616a2
// 地址：0x2d616a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d616a2(int param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int unaff_gp;
  ushort local_32;

  iVar11 = *(int *)(unaff_gp + -0x1e214);
  local_32 = 0;
  if (((param_1 == 0) || (0xfffffffd < param_2 - 1)) || (*(char *)(param_1 + 1) == '\0')) {
    return 0xfffffff8;
  }
  FUN_ram_02d559ea(&local_32);
  if (local_32 == 0) {
    return 0xfffffff8;
  }
  uVar3 = local_32 - 1;
  iVar6 = *(int *)(unaff_gp + -0x1e214);
  uVar4 = uVar3 & 0xff;
  *(char *)(iVar6 + 0x8009) = (char)uVar3;
  pcVar7 = (char *)(iVar6 + 0x8007);
  iVar10 = iVar11 + 0x1800 + uVar4 * 0x200;
  *(undefined1 *)(iVar6 + 0x800b) = 0;
  *pcVar7 = '\0';
  pcVar12 = (char *)(iVar11 + 0x1820);
  *(undefined1 *)(iVar6 + 0x800a) = *(undefined1 *)(iVar10 + 0xc1);
  *(int *)(iVar6 + 0x8024) = param_1;
  for (uVar3 = 0; uVar3 < uVar4; uVar3 = uVar3 + 1 & 0xff) {
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 0x200;
    *pcVar7 = *pcVar7 + cVar2;
  }
  *(byte *)(iVar6 + 0x8006) = *(byte *)(iVar6 + 0x8007);
  uVar4 = (uint)*(byte *)(iVar6 + 0x8007);
  for (uVar3 = uVar4; uVar3 < *(byte *)(iVar6 + 0x800); uVar3 = uVar3 + 1 & 0xff) {
    iVar11 = iVar6 + uVar3 * 0x10;
    if (param_2 < ((uint)*(byte *)(iVar11 + 0x825) << 0x10 | (uint)*(byte *)(iVar11 + 0x826) << 8 |
                   (uint)*(byte *)(iVar11 + 0x827) | (uint)*(byte *)(iVar11 + 0x824) << 0x18)) {
      if (uVar4 < uVar3) {
        uVar8 = uVar3 - 1 & 0xff;
        goto LAB_ram_02d6177e;
      }
      break;
    }
  }
  uVar8 = 0;
LAB_ram_02d6177e:
  if (uVar3 != uVar4) {
    if (uVar3 == *(byte *)(iVar6 + 0x800)) {
      if (*(uint *)(param_1 + (*(byte *)(param_1 + 1) - 1) * 0x18 + 0x570) < param_2)
      goto LAB_ram_02d617c8;
      uVar8 = uVar3 - 1 & 0xff;
    }
    pbVar9 = (byte *)(iVar10 + 0xc2);
    for (cVar2 = '\0'; cVar5 = *(char *)(iVar10 + 0xc1), cVar2 != *(char *)(iVar10 + 0xc1);
        cVar2 = cVar2 + '\x01') {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      if (bVar1 + uVar4 == uVar8) {
        *(char *)(iVar6 + 0x8008) = cVar2;
        cVar5 = cVar2;
        break;
      }
    }
    if (*(char *)(iVar10 + 0xc1) != cVar5) goto LAB_ram_02d617d2;
  }
LAB_ram_02d617c8:
  *(undefined1 *)(iVar6 + 0x8008) = 0;
LAB_ram_02d617d2:
  FUN_ram_02d60d5e();
  FUN_ram_02d60cac();
  return 0;
}
