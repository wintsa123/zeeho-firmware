// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f4a5e4、FUN_00f377a0、FUN_00f378ec、FUN_00f083a8，使用字符串 "yaffs: nandmtd2_read_chunk_tags chunk %d data…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f54bbc
// 地址：0xf54bbc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f54bbc(int param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  bool bVar2;
  uint extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [28];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b4;
  undefined4 local_ac;
  int local_a8;
  undefined1 *local_a4;
  undefined1 auStack_a0 [128];

  uVar4 = *(undefined4 *)(param_1 + 0x98);
  lVar1 = (ulonglong)*(uint *)(param_1 + 8) * (ulonglong)param_2;
  uVar5 = (undefined4)lVar1;
  iVar6 = *(uint *)(param_1 + 8) * ((int)param_2 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar7 = 0x1c;
  }
  else {
    uVar7 = 0x10;
  }
  if ((_DAT_00f999e0 & 0x4000) != 0) {
    FUN_00f19ce4("yaffs: nandmtd2_read_chunk_tags chunk %d data %p tags %p\n");
    param_2 = extraout_r1;
  }
  bVar2 = false;
  if (*(int *)(param_1 + 4) != 0) {
    if (param_3 == 0) {
      bVar2 = true;
      uVar8 = FUN_00f4a5e4(param_1);
      param_2 = (uint)((ulonglong)uVar8 >> 0x20);
      param_3 = (int)uVar8;
    }
    else {
      bVar2 = false;
    }
  }
  if ((*(int *)(param_1 + 4) != 0) || (param_4 == 0 && param_3 != 0)) {
    iVar6 = FUN_00f377a0(uVar4,param_2,uVar5,iVar6,*(undefined4 *)(param_1 + 8),auStack_e0,param_3);
  }
  else if (param_4 == 0) {
    iVar6 = 0;
  }
  else {
    local_c0 = 1;
    local_bc = uVar7;
    if (param_3 != 0) {
      local_bc = *(undefined4 *)(param_1 + 0xa4);
    }
    local_ac = 0;
    local_a4 = auStack_a0;
    local_b4 = uVar7;
    local_a8 = param_3;
    iVar6 = FUN_00f378ec(uVar4,param_2,uVar5,iVar6,&local_c0);
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (param_4 != 0) {
      FUN_00f083a8(auStack_dc,auStack_a0,uVar7);
      iVar3 = 1 - *(uint *)(param_1 + 0x2c);
      if (1 < *(uint *)(param_1 + 0x2c)) {
        iVar3 = 0;
      }
      FUN_00f500ec(param_4,auStack_dc,iVar3);
    }
  }
  else if (param_4 != 0) {
    FUN_00f50034(param_4,param_3 + *(int *)(param_1 + 0xa4));
  }
  if (bVar2) {
    FUN_00f4a674(param_1,param_3);
  }
  if ((param_4 != 0 && iVar6 == -0x4a) && (*(int *)(param_4 + 0x10) == 1)) {
    *(undefined4 *)(param_4 + 0x10) = 3;
    *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + 1;
  }
  if (param_4 != 0 && iVar6 == -0x75) {
    if (*(int *)(param_4 + 0x10) == 1) {
      *(undefined4 *)(param_4 + 0x10) = 2;
      *(int *)(param_1 + 0xe40) = *(int *)(param_1 + 0xe40) + 1;
    }
  }
  else if (iVar6 == 0) {
    return 1;
  }
  return 0;
}
