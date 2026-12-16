// 功能：逐页检查其他配置的 Flash 备份并处理未就绪记录。
// 名称：FUN_08024df4
// 地址：0x8024df4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08024df4(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  iVar2 = 0;
  while( true ) {
    iVar3 = iVar2 * 0x800;
    local_54 = *(undefined4 *)(iVar3 + 0x8076000);
    uStack_50 = *(undefined4 *)(iVar3 + 0x8076004);
    uStack_4c = *(undefined4 *)(iVar3 + 0x8076008);
    uStack_48 = *(undefined4 *)(iVar3 + 0x807600c);
    local_44 = *(undefined4 *)(iVar3 + 0x8076010);
    uStack_40 = *(undefined4 *)(iVar3 + 0x8076014);
    uStack_3c = *(undefined4 *)(iVar3 + 0x8076018);
    uStack_38 = *(undefined4 *)(iVar3 + 0x807601c);
    local_34 = *(undefined4 *)(iVar3 + 0x8076020);
    uStack_30 = *(undefined4 *)(iVar3 + 0x8076024);
    uStack_2c = *(undefined4 *)(iVar3 + 0x8076028);
    uStack_28 = *(undefined4 *)(iVar3 + 0x807602c);
    local_24 = *(undefined4 *)(iVar3 + 0x8076030);
    uStack_20 = *(undefined4 *)(iVar3 + 0x8076034);
    local_1c = *(undefined4 *)(iVar3 + 0x8076038);
    sVar1 = FUN_08020034(&local_54,0x3a);
    if (((short)local_1c == -0x5a5b) && (local_1c._2_2_ == sVar1)) break;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1337,"Flash%d other:backup data is unready",iVar2);
    FUN_080240ac(6,3,1);
    iVar2 = iVar2 + 1;
    if (iVar2 == 2) {
      return;
    }
  }
  _DAT_2000578c = local_54;
  _DAT_20005790 = uStack_50;
  _DAT_20005794 = uStack_4c;
  _DAT_20005798 = uStack_48;
  _DAT_2000579c = local_44;
  _DAT_200057a0 = uStack_40;
  _DAT_200057a4 = uStack_3c;
  _DAT_200057a8 = uStack_38;
  _DAT_200057ac = local_34;
  _DAT_200057b0 = uStack_30;
  _DAT_200057b4 = uStack_2c;
  _DAT_200057b8 = uStack_28;
  _DAT_200057bc = local_24;
  _DAT_200057c0 = uStack_20;
  _DAT_200057c4 = local_1c;
  DAT_200057ce = 1;
  return;
}
