// 功能：检查 TBOX 的多份 Flash 备份，按校验结果选择记录。
// 名称：FUN_08024d30
// 地址：0x8024d30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08024d30(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  iVar2 = 0;
  while( true ) {
    iVar3 = iVar2 * 0x800;
    local_4c = *(undefined4 *)(iVar3 + 0x8077000);
    uStack_48 = *(undefined4 *)(iVar3 + 0x8077004);
    uStack_44 = *(undefined4 *)(iVar3 + 0x8077008);
    uStack_40 = *(undefined4 *)(iVar3 + 0x807700c);
    local_3c = *(undefined4 *)(iVar3 + 0x8077010);
    uStack_38 = *(undefined4 *)(iVar3 + 0x8077014);
    uStack_34 = *(undefined4 *)(iVar3 + 0x8077018);
    uStack_30 = *(undefined4 *)(iVar3 + 0x807701c);
    local_2c = *(undefined4 *)(iVar3 + 0x8077020);
    uStack_28 = *(undefined4 *)(iVar3 + 0x8077024);
    uStack_24 = *(undefined4 *)(iVar3 + 0x8077028);
    uStack_20 = *(undefined4 *)(iVar3 + 0x807702c);
    local_1c = *(undefined4 *)(iVar3 + 0x8077030);
    sVar1 = FUN_08020034(&local_4c,0x32);
    if (((short)local_1c == -0x5a5b) && (local_1c._2_2_ == sVar1)) break;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1314,"Flash%d TBOX:backup data is unready",iVar2);
    FUN_080240ac(5,3,1);
    iVar2 = iVar2 + 1;
    if (iVar2 == 2) {
      return;
    }
  }
  _DAT_20005654 = local_4c;
  _DAT_20005658 = uStack_48;
  _DAT_2000565c = uStack_44;
  _DAT_20005660 = uStack_40;
  _DAT_20005664 = local_3c;
  _DAT_20005668 = uStack_38;
  _DAT_2000566c = uStack_34;
  _DAT_20005670 = uStack_30;
  _DAT_20005674 = local_2c;
  _DAT_20005678 = uStack_28;
  _DAT_2000567c = uStack_24;
  _DAT_20005680 = uStack_20;
  DAT_200057cd = 1;
  return;
}
