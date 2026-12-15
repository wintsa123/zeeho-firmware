// 功能：扫描 Flash 中间隔 0x800 的里程备份，检查记录并选择可用的总里程数据。
// 名称：FUN_08024a08
// 地址：0x8024a08
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08024a08(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;

  iVar3 = 0;
  bVar1 = false;
  do {
    iVar4 = iVar3 * 0x800;
    local_48 = *(uint *)(iVar4 + 0x807a000);
    uStack_44 = *(undefined4 *)(iVar4 + 0x807a004);
    uStack_40 = *(undefined4 *)(iVar4 + 0x807a008);
    uStack_3c = *(undefined4 *)(iVar4 + 0x807a00c);
    local_38 = *(undefined4 *)(iVar4 + 0x807a010);
    uStack_34 = *(undefined4 *)(iVar4 + 0x807a014);
    uStack_30 = *(undefined4 *)(iVar4 + 0x807a018);
    uStack_2c = *(undefined4 *)(iVar4 + 0x807a01c);
    local_28 = *(undefined4 *)(iVar4 + 0x807a020);
    local_24 = *(uint *)(iVar4 + 0x807a024);
    uVar2 = FUN_08020034(&local_48,0x26);
    uVar5 = local_48;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1264,"flash%d:odo=%d",iVar3,local_48);
    if (((short)local_24 == -0x5a5b) && (local_24 >> 0x10 == (uVar2 & 0xffff))) {
      if (bVar1) {
        if ((local_48 != 0xffffffff) && (_DAT_200055f0 < local_48)) {
          _DAT_200055f0 = local_48;
          _DAT_200055f4 = uStack_44;
          _DAT_200055f8 = uStack_40;
          _DAT_200055fc = uStack_3c;
          _DAT_20005600 = local_38;
          _DAT_20005604 = uStack_34;
          _DAT_20005608 = uStack_30;
          _DAT_2000560c = uStack_2c;
          _DAT_20005610 = local_28;
          DAT_20005782 = (char)iVar3;
        }
      }
      else if (local_48 - 1 < 0xfffffffd || local_48 == 0xfffffffe) {
        _DAT_200055f0 = local_48;
        _DAT_200055f4 = uStack_44;
        _DAT_200055f8 = uStack_40;
        _DAT_200055fc = uStack_3c;
        _DAT_20005600 = local_38;
        _DAT_20005604 = uStack_34;
        _DAT_20005608 = uStack_30;
        _DAT_2000560c = uStack_2c;
        _DAT_20005610 = local_28;
        bVar1 = true;
        DAT_20005782 = (char)iVar3;
      }
      DAT_200057ca = 1;
    }
    else {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1286,"Flash%d odo:backup data is unready",iVar3,uVar5);
      FUN_080240ac(2,3,1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 2);
  return;
}
