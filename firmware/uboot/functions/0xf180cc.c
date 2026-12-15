// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f19ce4、FUN_00f083a8、FUN_00f17a4c、FUN_00f5825c，使用字符串 "error in inquiry "，并访问全局量 DAT_00f97902，根据条件分支处理。
// 名称：FUN_00f180cc
// 地址：0xf180cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f180cc(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_100;
  uint local_fc;
  byte local_80;
  byte local_7f;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [64];

  _DAT_00f97908 = (uint *)&local_80;
  iVar7 = 5;
  *(char *)(param_3 + 9) = (char)*param_1;
  DAT_00f97902 = *(char *)(param_3 + 10);
  while( true ) {
    FUN_00f57fa0(&DAT_00f97880,0,0xc);
    DAT_00f97880 = 0x12;
    DAT_00f97881 = DAT_00f97902 << 5;
    DAT_00f97884 = 0x24;
    _DAT_00f97904 = 0x24;
    DAT_00f97903 = 0xc;
    iVar4 = (**(code **)(param_2 + 0x30))(&DAT_00f97880,param_2);
    if (iVar4 == 0) break;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      FUN_00f19ce4("error in inquiry\n");
      return 0xffffffff;
    }
  }
  if ((local_80 & 0x1f) != 0x1f) {
    if ((local_7f & 0x80) != 0) {
      *(undefined1 *)(param_3 + 0xc) = 1;
    }
    FUN_00f083a8(param_3 + 0x1c,auStack_78,8);
    FUN_00f083a8(param_3 + 0x45,auStack_70,0x10);
    iVar7 = 0xb;
    FUN_00f083a8(param_3 + 0x5a,auStack_60,4);
    *(undefined1 *)(param_3 + 0x24) = 0;
    *(undefined1 *)(param_3 + 0x55) = 0;
    *(undefined1 *)(param_3 + 0x5e) = 0;
    do {
      FUN_00f57fa0(&DAT_00f97880,0,0xc);
      DAT_00f97880 = 0;
      DAT_00f97881 = DAT_00f97902 << 5;
      DAT_00f97903 = 0xc;
      _DAT_00f97904 = 0;
      iVar4 = (**(code **)(param_2 + 0x30))(&DAT_00f97880,param_2);
      if (iVar4 == 0) {
        _DAT_00f97908 = &local_100;
        *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1;
        FUN_00f57fa0(_DAT_00f97908,0,8);
        iVar7 = 4;
        goto LAB_00f18280;
      }
      FUN_00f17a4c(param_2);
      if ((DAT_00f978c2 == '\x02') && (DAT_00f978cc == ':')) break;
      FUN_00f5825c(100);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    FUN_00f19ce4("Device NOT ready\n   Request Sense returned %02X %02X %02X\n",DAT_00f978c2,
                 DAT_00f978cc,DAT_00f978cd);
    if (*(char *)(param_3 + 0xc) == '\x01') {
      *(byte *)(param_3 + 0xb) = local_80;
      return 1;
    }
  }
  return 0;
  while (iVar7 = iVar7 + -1, iVar7 != 0) {
LAB_00f18280:
    FUN_00f57fa0(&DAT_00f97880,0,0xc);
    DAT_00f97880 = 0x25;
    DAT_00f97881 = DAT_00f97902 << 5;
    _DAT_00f97904 = 8;
    DAT_00f97903 = 0xc;
    iVar4 = (**(code **)(param_2 + 0x30))(&DAT_00f97880,param_2);
    if (iVar4 == 0) goto LAB_00f182e4;
  }
  FUN_00f19ce4("READ_CAP ERROR\n");
  local_100 = 0xb40;
  local_fc = 0x200;
LAB_00f182e4:
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffe;
  uVar1 = local_fc >> 0x10 & 0xff;
  uVar2 = local_fc << 0x18;
  uVar3 = uVar2 | (local_fc >> 8 & 0xff) << 0x10;
  local_fc = uVar3 | uVar1 << 8 | local_fc >> 0x18;
  local_100 = (local_100 << 0x18 | (local_100 >> 8 & 0xff) << 0x10 | (local_100 >> 0x10 & 0xff) << 8
              | local_100 >> 0x18) + 1;
  *(uint *)(param_3 + 0x10) = local_100;
  bVar8 = (local_fc & 0xcccccccc) != 0;
  iVar7 = 0;
  if (bVar8) {
    iVar7 = 2;
  }
  *(uint *)(param_3 + 0x14) = local_fc;
  if (!bVar8) {
    iVar7 = 0;
  }
  if ((local_fc & 0xaaaaaaaa) != 0) {
    iVar7 = iVar7 + 1;
  }
  *(byte *)(param_3 + 0xb) = local_80;
  if ((local_fc & 0xf0f0f0f0) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 4;
  }
  if (uVar2 == 0 && uVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 8;
  }
  if (uVar3 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0x10;
  }
  *(int *)(param_3 + 0x18) = iVar7 + iVar4 + iVar5 + iVar6;
  FUN_00f34458(param_3);
  return 1;
}
