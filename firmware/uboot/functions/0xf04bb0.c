// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 block、FUN_00f1b030、FUN_00f19ce4、s、FUN_00f01f30，使用字符串 "[SPI-NAND] ERR @ %s(%d): Malloc memory "，并访问全局量 DAT_00f7687c，根据条件分支处理。
// 名称：FUN_00f04bb0
// 地址：0xf04bb0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f04e90) */
/* WARNING: Removing unreachable block (ram,0x00f04e38) */
/* WARNING: Removing unreachable block (ram,0x00f04dc8) */
/* WARNING: Removing unreachable block (ram,0x00f04d54) */
/* WARNING: Removing unreachable block (ram,0x00f04d9c) */
/* WARNING: Removing unreachable block (ram,0x00f04de8) */
/* WARNING: Removing unreachable block (ram,0x00f04e74) */
/* WARNING: Removing unreachable block (ram,0x00f04e6c) */
/* WARNING: Removing unreachable block (ram,0x00f04db0) */
/* WARNING: Removing unreachable block (ram,0x00f04ec4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f04bb0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int local_5c [15];

  DAT_00f7687c = &DAT_9c101000;
  DAT_00f76878 = 0x9c002b80;
  DAT_00f76880 = 0xf97f78;
  _DAT_00f9801c = &DAT_00f76888;
  DAT_00f7688c = 0x9c002b80;
  DAT_00f76888 = 0x9c002b80;
  DAT_00f76ab8 = 0x1100;
  DAT_00f76abc = FUN_00f1b030(0x40);
  if (DAT_00f76abc == 0) {
    iVar12 = -0xc;
    FUN_00f19ce4("[SPI-NAND] ERR @ %s(%d): Malloc memory\n","board_spinand_init",0x7e1);
  }
  else {
    DAT_00f76ac0 = DAT_00f76abc;
    FUN_00f19ce4("[SPI-NAND] %s in\n","board_spinand_init");
    FUN_00f19ce4("[SPI-NAND] buff=0x%p@0x%08X size=%u\n",DAT_00f76abc,DAT_00f76ac0,DAT_00f76ab8);
    DAT_00f768e0 = 0x200;
    DAT_00f768a4 = FUN_00f02280;
    DAT_00f768b0 = &DAT_00f01d40;
    DAT_00f768bc = FUN_00f0499c;
    DAT_00f768b8 = FUN_00f020d0;
    DAT_00f768c0 = FUN_00f021b0;
    DAT_00f76890 = &LAB_00f04144;
    DAT_00f7689c = FUN_00f03fc8;
    DAT_00f76898 = FUN_00f01d44;
    DAT_00f76a74 = FUN_00f03b74;
    DAT_00f76a7c = FUN_00f04548;
    DAT_00f76a58 = &DAT_00f76ac4;
    DAT_00f76a38 = 2;
    DAT_00f768e4 = 0x60000;
    FUN_00f01f30(&DAT_00f76878,0x333333);
    _DAT_9c0032d4 = 0x100000;
    _DAT_9c00020c = 0xf0009000;
    DAT_00f775fd = 0;
    DAT_00f775fc = 2;
    DAT_00f77604 = 1;
    iVar12 = FUN_00f02304();
    if (iVar12 < 0) {
      iVar12 = -5;
      FUN_00f19ce4("[SPI-NAND] ERR @ %s(%d): Reset fail\n","board_spinand_init",0x801);
    }
    else {
      FUN_00f020f0(&DAT_00f76878,0,&DAT_00f775cc);
      iVar12 = FUN_00f3d264(0xf97f78,1,&DAT_00f5ca64);
      if (iVar12 < 0) {
        iVar12 = -6;
        FUN_00f19ce4("[SPI-NAND] ERR @ %s(%d): Unsupport device(id=0x%08X)!\n\n",
                     "board_spinand_init",0x808,0x17);
      }
      else {
        DAT_00f775dc = 0x10000103;
        DAT_00f775e0 = _DAT_00f97f8c;
        DAT_00f775e4 = _DAT_00f97f90;
        DAT_00f76ab0 = _DAT_00f97f9c;
        DAT_00f77603 = 0;
        DAT_00f77600 = 3;
        DAT_00f77601 = 2;
        DAT_00f775fe = 2;
        DAT_00f775ff = 0;
        DAT_00f775e8 = 1;
        DAT_00f775ec = 0xffffffff;
        for (uVar13 = 0; uVar13 < DAT_00f775e8; uVar13 = uVar13 + 1) {
          FUN_00f02280(DAT_00f76880,uVar13);
          uVar3 = FUN_00f02040(&DAT_00f76878,0xb0);
          FUN_00f02428(0xb0,uVar3 & 0xffffffef | 1);
          FUN_00f02428(0xa0,0);
          DAT_00f77602 = FUN_00f02040(&DAT_00f76878,0xa0);
        }
        iVar12 = FUN_00f008e4(0xf97f78,&DAT_00f775f8);
        iVar1 = DAT_00f76abc;
        if (iVar12 == 0) {
          DAT_00f775fc = 1;
          DAT_00f775fd = 2;
          local_5c[1] = 5;
          local_5c[2] = 0x120;
          local_5c[3] = 6;
          local_5c[4] = 0x10e;
          local_5c[5] = 7;
          local_5c[6] = 0xf0;
          local_5c[7] = 8;
          local_5c[8] = 0xd8;
          local_5c[9] = 9;
          local_5c[10] = 0xcd;
          local_5c[0xb] = 10;
          local_5c[0xc] = 0xb4;
          local_5c[0xd] = 0xb;
          local_5c[0xe] = 0xac;
          iVar12 = 0;
LAB_00f04f3c:
          if (iVar12 == 7) goto LAB_00f050c4;
          if (local_5c[iVar12 * 2 + 1] != 9) goto code_r0x00f04f54;
          uVar13 = FUN_00f58e68(1000000,local_5c[iVar12 * 2 + 2]);
          for (iVar14 = 0; iVar14 != 0x38; iVar14 = iVar14 + 8) {
            iVar5 = FUN_00f58e68(1000000,*(undefined4 *)((int)local_5c + iVar14 + 8));
            iVar7 = 0;
            uVar3 = uVar13 & 0x7fffffff;
            do {
              uVar3 = iVar5 + uVar3;
              *(uint *)(iVar1 + iVar14 * 2 + iVar7) = uVar3;
              iVar7 = iVar7 + 4;
            } while (iVar7 != 0x10);
          }
          uVar3 = uVar13 * 2 + (uVar13 >> 1);
          iVar14 = 0;
          DAT_00f775fc = 4;
          do {
            uVar6 = 0xffffffff;
            uVar10 = 0;
            uVar11 = 0;
            while (uVar11 != 0x1c) {
              uVar8 = *(uint *)(iVar1 + uVar11 * 4);
              if (uVar3 < uVar8) {
                uVar8 = uVar8 - uVar3;
              }
              else {
                uVar8 = uVar3 - uVar8;
              }
              uVar2 = uVar11;
              if (uVar6 <= uVar8) {
                uVar8 = uVar6;
                uVar2 = uVar10;
              }
              uVar10 = uVar2;
              uVar6 = uVar8;
              uVar11 = uVar11 + 1;
            }
            DAT_00f775fd = ((byte)uVar10 & 3) + 1;
            _DAT_9c00020c = local_5c[(uVar10 >> 2) * 2 + 1] << 0xc | 0xf0000000;
            FUN_00f020f0(&DAT_00f76878,0,local_5c);
            if (local_5c[0] != 0x17) break;
            uVar3 = uVar3 + uVar13;
            iVar14 = iVar14 + 1;
          } while (iVar14 != 4);
          DAT_00f775fd = (char)iVar14;
          _DAT_9c00020c = local_5c[iVar12 * 2 + 1] << 0xc | 0xf0000000;
          DAT_00f775fc = 1;
          FUN_00f19ce4("[SPI-NAND] \tdevice name : %s\n",_DAT_00f97f9c);
          FUN_00f19ce4("[SPI-NAND] \tdevice id   : 0x%08X\n",0x17);
          FUN_00f19ce4("[SPI-NAND] \toptions     : 0x%08X\n",DAT_00f768e0);
          FUN_00f19ce4("[SPI-NAND] \tdrv options : 0x%08X\n",0x17);
          FUN_00f19ce4("[SPI-NAND] \tchip number : %d\n",DAT_00f775e8);
          FUN_00f19ce4("[SPI-NAND] \tblock size  : %d\n",_DAT_00f97f88);
          FUN_00f19ce4("[SPI-NAND] \tpage size   : %d\n",_DAT_00f97f8c);
          FUN_00f19ce4("[SPI-NAND] \toob size    : %d\n",_DAT_00f97f90);
          FUN_00f19ce4("[SPI-NAND] \toob avail   : %d\n",*(undefined4 *)(DAT_00f76a58 + 0xa04));
          FUN_00f19ce4("[SPI-NAND] \tecc size    : %d\n",&DAT_00f01068);
          FUN_00f19ce4("[SPI-NAND] \tecc strength: %d\n",0x17);
          FUN_00f19ce4("[SPI-NAND] \tecc steps   : %d\n",0x17);
          FUN_00f19ce4("[SPI-NAND] \tclkdiv      : %d\n",DAT_00f775fc);
          FUN_00f19ce4("[SPI-NAND] \trts         : %d\n",DAT_00f775fd);
          iVar12 = FUN_00f3de14(0xf97f78);
          if (iVar12 == 0) {
            FUN_00f37b7c();
            return 0;
          }
          pcVar4 = "[SPI-NAND] ERR @ %s(%d): nand_scan_tail\n";
          uVar9 = 0x848;
          goto LAB_00f050a0;
        }
        pcVar4 = "[SPI-NAND] ERR @ %s(%d): Initialize BCH controller\n";
        uVar9 = 0x82f;
LAB_00f050a0:
        FUN_00f19ce4(pcVar4,"board_spinand_init",uVar9);
      }
    }
  }
LAB_00f04c14:
  if (DAT_00f76abc != 0) {
    FUN_00f1a278();
  }
  return iVar12;
LAB_00f050c4:
  iVar12 = -1;
  FUN_00f19ce4("[SPI-NAND] Can\'t find the best clk.\n");
  FUN_00f19ce4("[SPI-NAND] ERR @ %s(%d): spi_nand_timing_setup\n","board_spinand_init",0x835);
  goto LAB_00f04c14;
code_r0x00f04f54:
  iVar12 = iVar12 + 1;
  goto LAB_00f04f3c;
}
