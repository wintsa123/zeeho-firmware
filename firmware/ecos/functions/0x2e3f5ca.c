// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3afc4、FUN_ram_02e3b234、width、height，使用字符串 "[Disp][%s:%d] Invalid VPP ID = %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3f5ca
// 地址：0x2e3f5ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3f5ca(uint param_1,undefined2 *param_2,undefined2 *param_3)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int unaff_gp;

  if (1 < param_1) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP ID = %d \n","DRV_VPP_Get_VideoIOInfo",0x18e0,param_1
                    );
    return 1;
  }
  pcVar9 = (char *)(unaff_gp + 0xa2c + param_1 * 0x18);
  cVar4 = pcVar9[3];
  pcVar9[3] = '\0';
  if (*pcVar9 == '\0') {
    *pcVar9 = '\x01';
    FUN_ram_02e3afc4();
    FUN_ram_02e3b234(param_1);
  }
  if (param_1 == 0) {
    iVar13 = *(int *)(unaff_gp + 0x7f8);
  }
  else {
    iVar13 = *(int *)(unaff_gp + -0x1ed4c);
  }
  iVar6 = unaff_gp + param_1 * 0xc0;
  uVar5 = *(undefined2 *)(iVar6 + 0x205ea);
  param_2[1] = *(undefined2 *)(iVar6 + 0x205ec);
  *param_2 = uVar5;
  iVar6 = unaff_gp + 0x8f4 + param_1 * 0x78;
  uVar8 = *(uint *)(iVar6 + 4);
  uVar11 = *(uint *)(iVar6 + 0x14);
  param_2[3] = (short)((uVar8 & 0x1ffffff) >> 0xd);
  uVar12 = *(uint *)(iVar6 + 0x18);
  uVar10 = *(uint *)(iVar6 + 8) & 0x1fff;
  param_2[5] = (short)((*(uint *)(iVar6 + 8) & 0x1ffffff) >> 0xd);
  sVar1 = *(short *)(iVar6 + 0x1c);
  uVar5 = *(undefined2 *)(iVar6 + 0x28);
  sVar2 = *(short *)(iVar6 + 0x20);
  param_2[2] = (ushort)uVar8 & 0x1fff;
  uVar3 = *(undefined2 *)(iVar6 + 0x24);
  param_2[4] = (short)uVar10;
  if (uVar10 != (uVar11 & 0xffff)) {
    FUN_ram_02e6869e("[Disp][%s:%d] DDFCH source valid width != ACTRL input width(%d != %d)\n",
                     "DRV_VPP_Get_VideoIOInfo",0x190f,uVar10,uVar11 & 0xffff);
  }
  if ((uint)(ushort)param_2[5] != (uVar12 & 0xffff)) {
    FUN_ram_02e6869e("[Disp][%s:%d] DDFCH source valid height != ACTRL input height(%d != %d)\n",
                     "DRV_VPP_Get_VideoIOInfo",0x1911,(uint)(ushort)param_2[5],uVar12 & 0xffff);
  }
  param_2[5] = uVar5;
  param_2[2] = sVar1 + param_2[2];
  param_2[3] = sVar2 + param_2[3];
  param_2[4] = uVar3;
  iVar6 = unaff_gp + 0x8f4 + param_1 * 0x78;
  uVar10 = *(uint *)(iVar6 + 0x2c);
  param_3[1] = (short)*(undefined4 *)(iVar6 + 0x30);
  param_3[2] = (short)*(undefined4 *)(iVar6 + 0x34);
  uVar7 = *(undefined4 *)(iVar6 + 0x38);
  *param_3 = (short)uVar10;
  param_3[3] = (short)uVar7;
  param_3[4] = (short)*(undefined4 *)(iVar6 + 0x3c);
  param_3[5] = (short)*(undefined4 *)(iVar6 + 0x40);
  uVar8 = (uint)*(ushort *)(unaff_gp + 0x20134 + (iVar13 + 0x28) * 4);
  if (uVar8 != (uVar10 & 0xffff)) {
    FUN_ram_02e6869e("[Disp][%s:%d] DCTRL output width != Panel width (%d != %d)\n",
                     "DRV_VPP_Get_VideoIOInfo",0x1920,uVar8,uVar10 & 0xffff);
  }
  if (*(short *)(unaff_gp + 0x20134 + (iVar13 + 0x28) * 4 + 2) != param_3[1]) {
    FUN_ram_02e6869e("[Disp][%s:%d] DCTRL output height != Panel height (%d != %d)\n",
                     "DRV_VPP_Get_VideoIOInfo",0x1922);
  }
  *(char *)(unaff_gp + 0xa2c + param_1 * 0x18 + 3) = cVar4;
  return 0;
}
