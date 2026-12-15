// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID，使用字符串 "[Disp][%s:%d] Invalid module ID(%d) or NULL p…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3b4f4
// 地址：0x2e3b4f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b4f4(uint param_1,ushort *param_2)

{
  char *pcVar1;
  uint *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_gp;

  if ((1 < param_1) || (param_2 == (ushort *)0x0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d) or NULL ptr of parameter!\n",
                     "DRV_VPP_Set_SourceCropping",0x58c,param_1);
    return 4;
  }
  uVar3 = *param_2;
  uVar7 = (uint)uVar3;
  uVar10 = (uint)param_2[1];
  if ((uVar7 < 0x1001) && (uVar10 - 4 < 0x7fd)) {
    uVar5 = (uint)param_2[2];
    uVar9 = (uint)param_2[4];
    uVar8 = (uint)param_2[3];
    uVar6 = (uint)param_2[5];
    if ((uVar7 < uVar5 + uVar9) || (uVar10 < uVar8 + uVar6)) {
      FUN_ram_02e6869e("[Disp][%s:%d] Video frame cropping region is out of range:(%d, %d -> %d, %d)(%dx%d)\n"
                       ,"DRV_VPP_Set_SourceCropping",0x59a,uVar5,uVar8,uVar9,uVar6,uVar7,uVar10);
    }
    else {
      if ((uVar7 < uVar9) || (uVar10 < uVar6)) {
        pcVar1 =
        "[Disp][%s:%d] Cropping width or Cropping height is larger than total width /height : (%d,%d) -> (%d,%d)\n"
        ;
        uVar4 = 0x5a0;
        uVar5 = uVar9;
        uVar8 = uVar6;
      }
      else {
        if ((uVar5 <= uVar7) && (uVar8 <= uVar10)) {
          if ((int)(uVar7 - uVar9) < 0x10) {
            param_2[2] = 0;
          }
          if ((*(uint *)(unaff_gp + param_1 * 0x30 + 0x8bc) >> 2 & 1) == 0) {
            uVar3 = uVar3 + 0x7f & 0xff80;
          }
          else {
            uVar3 = uVar3 + 1 & 0xfffe;
          }
          puVar2 = (uint *)(unaff_gp + 0x8f4 + param_1 * 0x78);
          puVar2[2] = uVar9 & 0x1ffe | (uVar6 & 0x1ffe) << 0x10;
          uVar7 = param_2[2] & 0x1ff0 | (uVar8 & 0x1ffe) << 0x10;
          *puVar2 = uVar3 & 0x1ffe;
          puVar2[1] = uVar7;
          *(undefined1 *)(unaff_gp + 0x890 + param_1 * 2) = 1;
          puVar2[3] = uVar7;
          return 0;
        }
        pcVar1 =
        "[Disp][%s:%d] Cropping x or Cropping y is larger than total width /height : (%d,%d) -> (%d,%d)\n"
        ;
        uVar4 = 0x5a6;
      }
      FUN_ram_02e6869e(pcVar1,"DRV_VPP_Set_SourceCropping",uVar4,uVar5,uVar8,uVar7,uVar10);
    }
  }
  else {
    FUN_ram_02e6869e("[Disp][%s:%d] Video frame size out of limit : 4Kx2K (%d,%d)\n",
                     "DRV_VPP_Set_SourceCropping",0x593,uVar7,uVar10);
  }
  return 1;
}
