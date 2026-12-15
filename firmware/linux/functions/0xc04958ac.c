// 功能：向用户态复制 stat64 结构：组装 64 位字段与时间戳并 arm_copy_to_user，必要时清零兼容位
// 名称：cp_new_stat64
// 地址：0xc04958ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cp_new_stat64(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint auStack_80 [3];
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  __memzero(auStack_80,0x68);
  uVar1 = param_1[2];
  uVar3 = param_1[7];
  uStack_74 = *param_1;
  auStack_80[0] = (uVar1 & 0xfff00) << 0xc | (uVar1 >> 0x14) << 8 | uVar1 & 0xff;
  uStack_70 = (uint)*(ushort *)(param_1 + 3);
  uStack_60 = (uVar3 & 0xfff00) << 0xc | (uVar3 >> 0x14) << 8 | uVar3 & 0xff;
  uStack_6c = param_1[4];
  uStack_1c = param_1[1];
  iStack_68 = param_1[5];
  auStack_80[1] = 0;
  uStack_5c = 0;
  if (iStack_68 == -1) {
    iStack_68 = 0xfffe;
  }
  puStack_64 = (undefined4 *)param_1[6];
  bVar4 = puStack_64 == (undefined4 *)0xffffffff;
  if (bVar4) {
    puStack_64 = &DAT_c08088dc;
  }
  uStack_48 = param_1[0x10];
  if (bVar4) {
    puStack_64 = (undefined4 *)*puStack_64;
  }
  uStack_38 = param_1[10];
  uStack_34 = param_1[0xb];
  uVar1 = *(uint *)(((uint)auStack_80 & 0xffffe000) + 8);
  uStack_30 = param_1[0xc];
  uStack_2c = param_1[0xd];
  uStack_28 = param_1[0xe];
  uStack_24 = param_1[0xf];
  uStack_50 = param_1[8];
  uStack_4c = param_1[9];
  uStack_40 = param_1[0x12];
  uStack_3c = param_1[0x13];
  if (param_2 < 0xffffff98 && param_2 + 0x68 <= uVar1) {
    uVar1 = 0;
  }
  if ((uVar1 == 0) &&
     (uStack_20 = uStack_74, iVar2 = arm_copy_to_user(param_2,auStack_80,0x68), iVar2 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
