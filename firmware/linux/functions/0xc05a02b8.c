// 功能：sd 命令完成处理：根据 sense/结果更新残余字节或完成状态；对 WRITE SAME 与 DISCARD 相关命令在成功后调整设备能力配置，错误时返回未处理状态让块层重试。
// 名称：sd_done
// 地址：0xc05a02b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sd_done(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bStack_28;
  undefined1 uStack_27;
  byte bStack_26;

  uVar6 = *(uint *)(param_1 + 0xc0);
  if (uVar6 == 0) {
    iVar7 = *(int *)(param_1 + 0x88);
    uVar6 = *(uint *)(iVar7 + 0x2c) >> 0x1d;
    iVar4 = *(int *)(*(int *)(iVar7 + 0x6c) + 0x210);
    if ((uVar6 - 2 & 0xfffffffd) == 0 && 1 < uVar6) {
      uVar6 = *(uint *)(iVar7 + 0x34);
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x74);
    }
    *(undefined4 *)(iVar4 + 0x174) = 0;
    return uVar6;
  }
  iVar4 = *(int *)(param_1 + 0x88);
  bVar2 = (*(char **)(param_1 + 100))[1];
  uVar5 = *(uint *)(iVar4 + 0x2c) >> 0x1d;
  iVar7 = *(int *)(*(int *)(iVar4 + 0x6c) + 0x210);
  cVar1 = **(char **)(param_1 + 100);
  if ((uVar5 - 2 & 0xfffffffd) == 0 && 1 < uVar5) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar4 + 0x34);
  }
  iVar3 = scsi_command_normalize_sense(param_1,&bStack_28);
  if ((iVar3 == 0) || ((0x6f < bStack_28 && ((int)((uint)bStack_28 << 0x1f) < 0)))) {
    *(undefined4 *)(iVar7 + 0x174) = 0;
    if (uVar6 >> 0x18 != 8) {
      return 0;
    }
  }
  else {
    *(undefined4 *)(iVar7 + 0x174) = 0;
  }
  switch(uStack_27) {
  case 0:
    *(undefined4 *)(param_1 + 0xc0) = 0;
    __memzero(*(undefined4 *)(param_1 + 0x8c),0x60);
    return 0;
  case 1:
    return *(uint *)(param_1 + 0x74);
  case 3:
  case 4:
switchD_c05a0354_caseD_3:
    uVar6 = sd_completed_bytes(param_1);
    return uVar6;
  case 5:
    if (bStack_26 == 0x10) {
      uVar6 = sd_completed_bytes(param_1);
    }
    else {
      uVar6 = 0;
    }
    if ((bStack_26 & 0xfb) == 0x20) {
      if (cVar1 != 'B') {
        if ((cVar1 != -0x6d) && (cVar1 != 'A')) {
          return uVar6;
        }
        if ((bVar2 & 8) == 0) {
          *(byte *)(*(int *)(iVar7 + 4) + 0xaa) = *(byte *)(*(int *)(iVar7 + 4) + 0xaa) | 4;
          sd_config_write_same(iVar7);
          *(uint *)(iVar4 + 0x28) = *(uint *)(iVar4 + 0x28) | 0x100000;
          return bVar2 & 8;
        }
      }
      sd_config_discard(iVar7,5);
    }
    return uVar6;
  case 0xb:
    if (bStack_26 == 0x10) goto switchD_c05a0354_caseD_3;
  }
  return 0;
}
