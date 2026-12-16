// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0784c、FUN_00f57fa0、FUN_00f592b4、FUN_00f58e68、FUN_00f19ce4，使用字符串 "PlaneSelectMode=0x%08x "，并访问全局量 LAB_00f079a8，根据条件分支处理。
// 名称：FUN_00f07880
// 地址：0xf07880
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f07880(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined1 uStack_29;
  undefined1 auStack_28 [4];
  int local_24;

  iVar12 = *(int *)(param_1 + 0xa4);
  iVar1 = FUN_00f0784c();
  if (param_3 == 0) {
    param_3 = 0x8000;
  }
  FUN_00f57fa0(param_2,0,0x100);
  *param_2 = 0x52444842;
  param_2[1] = 0x100;
  *(undefined1 *)(param_2 + 4) = 0;
  param_2[2] = 0;
  if (*(int *)(iVar12 + -8) == -0x63ffd480) {
    cVar6 = (char)*(undefined4 *)(iVar12 + 0xd8c);
    cVar10 = (char)*(undefined4 *)(iVar12 + 0xd88);
  }
  else {
    cVar6 = (char)*(undefined4 *)(iVar12 + 0xd78);
    cVar10 = (char)*(undefined4 *)(iVar12 + 0xd74);
  }
  *(char *)((int)param_2 + 0x11) = cVar6 + cVar10;
  uVar7 = *(undefined4 *)(iVar12 + 100);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(short *)((int)param_2 + 0x12) = (short)*(undefined4 *)(param_1 + 0x18);
  uVar2 = FUN_00f592b4(uVar2,uVar5,uVar7);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  param_2[5] = uVar2;
  param_2[6] = 0;
  uVar2 = FUN_00f58e68(*(undefined4 *)(param_1 + 0x10),uVar7);
  uVar5 = *(undefined4 *)(iVar12 + 0xd54);
  uVar13 = 1;
  param_2[7] = uVar2;
  param_2[8] = uVar7;
  param_2[9] = 0;
  param_2[10] = 0;
  iVar12 = 0;
  param_2[0xb] = uVar5;
  FUN_00f19ce4("PlaneSelectMode=0x%08x\n");
  iVar15 = *(int *)(param_1 + 0xa4);
  param_2[0xc] = 2;
  do {
    uVar18 = FUN_00f592ec(uVar13,iVar12,*(undefined4 *)(iVar15 + 100));
    uVar2 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar3 = FUN_00f37924(param_1,uVar2,(int)uVar18,uVar2);
    if (iVar3 == 0) goto LAB_00f079a8;
    FUN_00f19ce4("xb skip bad %d\n",uVar13);
    bVar17 = 0xfffffffe < uVar13;
    uVar13 = uVar13 + 1;
    iVar12 = iVar12 + (uint)bVar17;
  } while (iVar12 != 0 || uVar13 != 0x32);
  uVar13 = 1;
LAB_00f079a8:
  param_2[0xd] = param_2[7] * uVar13;
  uVar2 = FUN_00f58e68(iVar1 + -1 + param_3,iVar1);
  param_2[0xe] = uVar2;
  iVar1 = FUN_00f11cc8("env",auStack_28,&uStack_29,&local_24);
  if (iVar1 == 0) {
    uVar13 = *(uint *)(local_24 + 0x18);
    uVar14 = *(uint *)(local_24 + 0x1c);
    iVar1 = FUN_00f11cc8("env_redund",auStack_28,&uStack_29,&local_24);
    if (iVar1 == 0) {
      uVar9 = *(uint *)(local_24 + 0x18);
      uVar11 = *(uint *)(local_24 + 0x1c);
      bVar17 = uVar14 <= uVar11;
      bVar16 = uVar11 == uVar14;
      if (bVar16) {
        bVar17 = uVar13 <= uVar9;
      }
      uVar8 = uVar9;
      if (bVar17 && (!bVar16 || uVar9 != uVar13)) {
        uVar8 = uVar13;
      }
      if (bVar17 && (!bVar16 || uVar9 != uVar13)) {
        uVar11 = uVar14;
      }
      goto LAB_00f07a38;
    }
    pcVar4 = "err: no env_redund part!\n";
  }
  else {
    pcVar4 = "err: no env part!\n";
  }
  FUN_00f19ce4(pcVar4);
  uVar8 = 0;
  uVar11 = 0;
LAB_00f07a38:
  param_2[0x10] = uVar8;
  param_2[0x11] = uVar11;
  param_2[0x3e] = 0x444e4548;
  uVar2 = FUN_00f08294(param_2,0xfc);
  param_2[0x3f] = uVar2;
  FUN_00f19ce4("BchType=%d addrCycle=%d ReduntSize=%d BlockNum=%d PagePerBlock=%d PageSize=%d\nxboot_copies=%d xboot_pg_off=%d xboot_pg_cnt=%d\ntcpsum=0x%08x\n"
               ,*(undefined1 *)(param_2 + 4),*(undefined1 *)((int)param_2 + 0x11),
               *(undefined2 *)((int)param_2 + 0x12),param_2[5],param_2[7],param_2[8],param_2[0xc],
               param_2[0xd],param_2[0xe],uVar2);
  return 0;
}
