// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800466bc、FUN_80046378、FUN_800456dc、FUN_80045710、FUN_800476c8，根据条件分支处理。
// 名称：FUN_800469c4
// 地址：0x800469c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800469c4(void)

{
  uint uVar1;
  int iVar2;
  byte bStack_18;
  byte abStack_17 [11];

  if (uRam80204674 != 0) {
    abStack_17[0] = 0x10;
    bStack_18 = 0;
    FUN_800466bc(0x8020459c,&bStack_18,0x12);
    FUN_80046378(bStack_18 + 0x8020459c,0,abStack_17[0],0x80204670);
    bStack_18 = bStack_18 + abStack_17[0] + 2;
    if ((uRam80204674 & 0x20) != 0) {
      abStack_17[0] = 0x14;
      FUN_800466bc(0x8020459c,&bStack_18,0x16);
      FUN_80046378(bStack_18 + 0x8020459c,9,abStack_17[0],0x80204680);
      bStack_18 = bStack_18 + abStack_17[0] + 2;
    }
    if ((uRam80204674 & 1) != 0) {
      abStack_17[0] = 8;
      FUN_800466bc(0x8020459c,&bStack_18,10);
      FUN_80046378(bStack_18 + 0x8020459c,1,abStack_17[0],0x80204694);
      bStack_18 = bStack_18 + abStack_17[0] + 2;
    }
    if ((uRam80204674 & 2) != 0) {
      abStack_17[0] = 0xc;
      FUN_800466bc(0x8020459c,&bStack_18,0xe);
      FUN_80046378(bStack_18 + 0x8020459c,2,abStack_17[0],0x8020469c);
      bStack_18 = bStack_18 + abStack_17[0] + 2;
    }
    if ((uRam80204674 & 4) != 0) {
      abStack_17[0] = 0x14;
      FUN_800466bc(0x8020459c,&bStack_18,0x16);
      FUN_80046378(bStack_18 + 0x8020459c,3,abStack_17[0],0x802046a8);
      bStack_18 = bStack_18 + abStack_17[0] + 2;
    }
    if ((uRam80204674 & 8) != 0) {
      uVar1 = FUN_800456dc(abStack_17);
      if ((abStack_17[0] != 0) && (uVar1 != 0)) {
        FUN_800466bc(0x8020459c,&bStack_18,abStack_17[0] + 2);
        FUN_80046378(bStack_18 + 0x8020459c,4,abStack_17[0],uVar1);
        bStack_18 = bStack_18 + abStack_17[0] + 2;
      }
      iVar2 = FUN_80045710(abStack_17);
      if ((abStack_17[0] != 0) && (iVar2 != 0)) {
        FUN_800466bc(0x8020459c,&bStack_18,abStack_17[0] + 2);
        FUN_80046378(bStack_18 + 0x8020459c,5,abStack_17[0],iVar2);
        bStack_18 = bStack_18 + abStack_17[0] + 2;
      }
    }
    if ((uRam80204674 & 0x40) != 0) {
      iVar2 = FUN_800476c8(0,abStack_17);
      if ((abStack_17[0] != 0) && (iVar2 != 0)) {
        FUN_800466bc(0x8020459c,&bStack_18,abStack_17[0] + 2);
        FUN_80046378(bStack_18 + 0x8020459c,0xc,abStack_17[0],iVar2);
        bStack_18 = bStack_18 + abStack_17[0] + 2;
      }
    }
    if ((uRam80204674 & 0x80) != 0) {
      iVar2 = FUN_800476c8(1,abStack_17);
      if ((abStack_17[0] != 0) && (iVar2 != 0)) {
        FUN_800466bc(0x8020459c,&bStack_18,abStack_17[0] + 2);
        FUN_80046378(bStack_18 + 0x8020459c,0xd,abStack_17[0],iVar2);
        bStack_18 = bStack_18 + abStack_17[0] + 2;
      }
      iVar2 = FUN_800476c8(2,abStack_17);
      if ((abStack_17[0] != 0) && (iVar2 != 0)) {
        FUN_800466bc(0x8020459c,&bStack_18,abStack_17[0] + 2);
        FUN_80046378(bStack_18 + 0x8020459c,0xe,abStack_17[0],iVar2);
        bStack_18 = bStack_18 + abStack_17[0] + 2;
      }
      iVar2 = FUN_800476c8(3,abStack_17);
      if ((abStack_17[0] != 0) && (iVar2 != 0)) {
        FUN_800466bc(0x8020459c,&bStack_18,abStack_17[0] + 2);
        FUN_80046378(bStack_18 + 0x8020459c,0xf,abStack_17[0],iVar2);
        bStack_18 = bStack_18 + abStack_17[0] + 2;
      }
    }
    if (bStack_18 != 0) {
      FUN_80046634(5,3,0x8020459c);
    }
  }
  return;
}
