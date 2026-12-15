// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e39688、FUN_ram_02e389f0、FUN_ram_02e399f0、FUN_ram_02e38a4a，使用字符串 "[Disp][%s:%d] Region display-order is as foll…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e39a6e
// 地址：0x2e39a6e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e39a6e(void)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int unaff_gp;
  int local_34;

  FUN_ram_02e6869e("[Disp][%s:%d] Region display-order is as follows: Fake Region:0x%x\n",
                   "DRV_OSD_Info",0x994,*(undefined4 *)(unaff_gp + 0x814));
  iVar6 = 0;
  do {
    FUN_ram_02e39688(iVar6,&local_34);
    FUN_ram_02e6869e("******osd layer:%d count:%d******\n",iVar6,
                     *(undefined4 *)(unaff_gp + -0x1ed3c + iVar6 * 4));
    iVar5 = local_34;
    if (local_34 != 0) {
      iVar9 = *(int *)(local_34 + 0xa8);
      FUN_ram_02e389f0(iVar6);
      uVar3 = (uint)*(ushort *)(iVar9 + 6);
      uVar4 = (uint)*(ushort *)(iVar9 + 4);
      iVar9 = *(int *)(unaff_gp + 0x854) + iVar6 * 0x80;
      uVar12 = *(undefined4 *)(iVar9 + 0x290);
      uVar11 = *(undefined4 *)(iVar9 + 0x44);
      uVar7 = *(undefined4 *)(iVar9 + 0x4c);
      uVar10 = *(undefined4 *)(iVar9 + 0x294);
      iVar9 = FUN_ram_02e399f0(iVar6);
      if (iVar9 == 0) {
        pcVar2 = "OK";
      }
      else {
        pcVar2 = "NG";
      }
      FUN_ram_02e6869e("    Check osd output: %d %d, region ouput:%d %d, GSCL input:%d %d, result:%s\n"
                       ,uVar11,uVar7,(uVar3 & 0xff | uVar3) << 8,(uVar4 & 0xff | uVar4) << 8,uVar12,
                       uVar10,pcVar2);
      if (*(uint *)(iVar6 * 0x80 + *(int *)(unaff_gp + 0x854) + 8) ==
          (*(uint *)(unaff_gp + 0x814) & 0x3fffffff)) {
        pcVar2 = "TRUE";
      }
      else {
        pcVar2 = "FALSE";
      }
      FUN_ram_02e6869e("    OSD region link using Fake region:%s\n",pcVar2);
      FUN_ram_02e38a4a(iVar6);
      iVar9 = 0;
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xac)) {
        pbVar8 = *(byte **)(iVar5 + 0xa8);
        FUN_ram_02e6869e("Region[%d]: (x, y)=(%d, %d) (w, h)=(%d, %d) (buf_w, buf_h)=(%d, %d)\n",
                         iVar9,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),
                         *(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),
                         *(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
        FUN_ram_02e6869e("GSCL out: (x, y)=(%d, %d) (w, h)=(%d, %d) (buf_w, buf_h)=(%d, %d)\n",
                         *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),
                         *(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x30),
                         *(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x20));
        uVar3 = 0xffffffff;
        if (*(int *)(iVar5 + 0x34) == 1) {
          uVar3 = (uint)*(byte *)(iVar5 + 0x38);
        }
        FUN_ram_02e6869e("Type: %d, BindVpp: %d, PalletteAddr: 0x%x\n",*(int *)(iVar5 + 0x34),uVar3,
                         *(undefined4 *)(iVar5 + 0xa4));
        FUN_ram_02e6869e("Region DataAddr: 0x%x, Hdr_ClutAddr: 0x%x, ID: %d, Size: %d\n",
                         *(undefined4 *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x54),
                         *(undefined4 *)(iVar5 + 0x5c),*(undefined4 *)(iVar5 + 0x58));
        FUN_ram_02e6869e("Region Hdl: 0x%x, forcetrans: %d, osd header: 0x%x\n",iVar5,
                         *(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 0xa8));
        FUN_ram_02e6869e("header: (x, y)=(%d, %d) (w, h)=(%d, %d) data(x, y)=(%d, %d) data width=%d\n"
                         ,(*(ushort *)(pbVar8 + 10) & 0xff | (uint)*(ushort *)(pbVar8 + 10)) << 8,
                         (*(ushort *)(pbVar8 + 8) & 0xff | (uint)*(ushort *)(pbVar8 + 8)) << 8,
                         (*(ushort *)(pbVar8 + 6) & 0xff | (uint)*(ushort *)(pbVar8 + 6)) << 8,
                         (*(ushort *)(pbVar8 + 4) & 0xff | (uint)*(ushort *)(pbVar8 + 4)) << 8,
                         (*(ushort *)(pbVar8 + 0x12) & 0xff | (uint)*(ushort *)(pbVar8 + 0x12)) << 8
                         ,(*(ushort *)(pbVar8 + 0x10) & 0xff | (uint)*(ushort *)(pbVar8 + 0x10)) <<
                          8,(*(ushort *)(pbVar8 + 0x16) & 0xff | (uint)*(ushort *)(pbVar8 + 0x16))
                            << 8);
        uVar3 = *(uint *)(pbVar8 + 0x1c);
        bVar1 = *pbVar8;
        FUN_ram_02e6869e("cu:%d ft:%d bit format:%d link data:0x%x\n\n",bVar1 >> 7,bVar1 >> 6 & 1,
                         bVar1 & 0xf,
                         ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
                         ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10);
        iVar9 = iVar9 + 1;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 3);
  return;
}
