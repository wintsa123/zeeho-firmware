// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3ac98、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] (ActW, ActH)=(%d, %d) "，并访问全局量 LAB_ram_02e3c45a，根据条件分支处理。
// 名称：FUN_ram_02e3c320
// 地址：0x2e3c320
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e3c320(int param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int unaff_gp;
  uint local_38;
  uint local_34;

  if (param_1 == 0) {
    iVar9 = *(int *)(unaff_gp + 0x7f8);
  }
  else {
    iVar9 = *(int *)(unaff_gp + -0x1ed4c);
  }
  iVar11 = unaff_gp + 0x20134;
  iVar4 = iVar11 + param_2 * 0x30;
  uVar14 = (uint)*(ushort *)(iVar11 + (iVar9 + 0x28) * 4);
  iVar12 = *(int *)(iVar4 + 0x1c4);
  iVar4 = *(int *)(iVar4 + 0x1c8);
  uVar13 = (uint)*(ushort *)(iVar11 + (iVar9 + 0x28) * 4 + 2);
  iVar9 = unaff_gp + 0x20588 + param_1 * 0xc0;
  FUN_ram_02e3ac98(*(undefined4 *)(iVar9 + 0x54),param_4,param_5,&local_38,&local_34,
                   *(undefined1 *)(iVar9 + 0xa9));
  *(undefined4 *)(iVar11 + (param_2 + 0x34) * 4) = param_4;
  *(undefined4 *)(iVar11 + param_2 * 4 + 0xdc) = param_5;
  if (local_38 < local_34) {
    local_34 = (iVar4 * local_34 * 100) / local_38;
    local_38 = iVar12 * 100;
  }
  else {
    local_38 = (iVar12 * local_38 * 100) / local_34;
    local_34 = iVar4 * 100;
  }
  uVar5 = local_38 / 100;
  if (0x31 < local_38 % 100) {
    uVar5 = uVar5 + 1;
  }
  uVar2 = local_34 / 100;
  if (0x31 < local_34 % 100) {
    uVar2 = uVar2 + 1;
  }
  uVar7 = (uVar14 * 10000) / uVar5;
  uVar3 = (uVar13 * 10000) / uVar2;
  uVar8 = uVar13;
  if (uVar7 != uVar3) {
    if (uVar3 < uVar7) {
      uVar7 = (uVar5 * uVar3) / 10000;
      uVar6 = (ushort)uVar7;
      if (((uVar5 * uVar3) % 10000 != 0) && ((uVar7 & 1) != 0)) {
        uVar6 = uVar6 + 1;
      }
      uVar7 = (uint)uVar6;
      goto LAB_ram_02e3c45a;
    }
    uVar3 = (uVar7 * uVar2) / 10000;
    uVar6 = (ushort)uVar3;
    if (((uVar7 * uVar2) % 10000 != 0) && ((uVar3 & 1) != 0)) {
      uVar6 = uVar6 + 1;
    }
    uVar8 = (uint)uVar6;
  }
  uVar7 = uVar14;
LAB_ram_02e3c45a:
  if (param_1 == 0) {
    iVar11 = iVar11 + (*(int *)(unaff_gp + 0x7f8) + 0x2a) * 4;
    uVar3 = (uint)*(ushort *)(iVar11 + 4);
    uVar10 = (uint)*(ushort *)(iVar11 + 6);
    if (uVar3 < uVar10) {
      uVar1 = (uVar7 * uVar10) / uVar3;
      if (uVar14 < uVar1) {
        uVar8 = (uVar8 * uVar3) / uVar10 & 0xffff;
      }
      else {
        uVar7 = uVar1 & 0xffff;
      }
    }
    else {
      uVar1 = (uVar8 * uVar3) / uVar10;
      if (uVar13 < uVar1) {
        uVar7 = (uVar7 * uVar10) / uVar3 & 0xffff;
      }
      else {
        uVar8 = uVar1 & 0xffff;
      }
    }
  }
  param_3[5] = uVar8;
  param_3[4] = uVar7;
  param_3[2] = (int)(uVar14 - uVar7) / 2 & 0xffff;
  param_3[3] = (int)(uVar13 - uVar8) / 2 & 0xffff;
  *param_3 = uVar14;
  param_3[1] = uVar13;
  local_38 = uVar5;
  local_34 = uVar2;
  FUN_ram_02e6869e("[Disp][%s:%d] (ActW, ActH)=(%d, %d)\n","DRV_VPP_Keep_Aspect_Reference",0x1726);
  FUN_ram_02e6869e("[Disp][%s:%d] (startX, startY)=(%d, %d)\n","DRV_VPP_Keep_Aspect_Reference",
                   0x1727,param_3[2],param_3[3]);
  FUN_ram_02e6869e("[Disp][%s:%d] (bufW, bufH)=(%d, %d)\n","DRV_VPP_Keep_Aspect_Reference",0x1728,
                   *param_3,param_3[1]);
  return 0;
}
