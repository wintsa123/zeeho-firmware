// 功能：ESN 模式推进窗口：处理跨 2^32 溢出更新 64 位序号和位图。
// 名称：xfrm_replay_advance_esn
// 地址：0xc069114c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0691210) */
/* WARNING: Removing unreachable block (ram,0xc0691218) */

void xfrm_replay_advance_esn(int param_1,uint param_2)

{
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar1;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_2c;

  iVar9 = *(int *)(param_1 + 0x128);
  uVar8 = *(uint *)(iVar9 + 0x14);
  if (uVar8 == 0) {
    return;
  }
  uVar4 = *(uint *)(iVar9 + 8);
  uVar6 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
          param_2 >> 0x18;
  __aeabi_uidivmod(uVar4 - 1,uVar8);
  if (*(char *)(param_1 + 0x99) < '\0') {
    iStack_2c = *(int *)(iVar9 + 0x10);
    uVar2 = (uVar4 + 1) - uVar8;
    if (uVar4 < uVar8 - 1) {
      if (uVar2 <= uVar6) goto LAB_c069124a;
LAB_c0691194:
      if (uVar6 <= uVar4) goto LAB_c069124a;
      iVar7 = 0;
    }
    else {
      if (uVar2 <= uVar6) goto LAB_c0691194;
      iVar7 = 1;
    }
LAB_c069119e:
    uVar4 = uVar6 - uVar4;
    if (uVar4 < uVar8) {
      if (1 < uVar4) {
        iVar5 = extraout_r1 + 1;
        do {
          __aeabi_uidivmod(iVar5,uVar8);
          iVar5 = iVar5 + 1;
          iVar1 = iVar9 + (extraout_r1_00 >> 5) * 4;
          *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & ~(1 << (extraout_r1_00 & 0x1f));
        } while (uVar4 + extraout_r1 != iVar5);
      }
    }
    else {
      puVar3 = (undefined4 *)(iVar9 + 0x14);
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
      } while ((undefined4 *)(iVar9 + 0x18 + (uVar8 - 1 >> 5) * 4) != puVar3);
    }
    __aeabi_uidivmod(uVar4 + extraout_r1,uVar8);
    *(uint *)(iVar9 + 8) = uVar6;
    uVar6 = extraout_r1_01;
    if (iVar7 != 0) {
      *(int *)(iVar9 + 0x10) = iStack_2c + 1;
    }
  }
  else {
    iStack_2c = *(int *)(iVar9 + 0x10);
    iVar7 = -iStack_2c;
    if (iStack_2c == 0) {
      iStack_2c = 0;
      goto LAB_c0691194;
    }
    if (-1 < iVar7) goto LAB_c069119e;
LAB_c069124a:
    if (extraout_r1 < uVar4 - uVar6) {
      uVar6 = extraout_r1 + (uVar8 - uVar4) + uVar6;
    }
    else {
      __aeabi_uidivmod((extraout_r1 - uVar4) + uVar6,uVar8);
      uVar6 = extraout_r1_02;
    }
  }
  iVar9 = iVar9 + (uVar6 >> 5) * 4;
  *(uint *)(iVar9 + 0x18) = *(uint *)(iVar9 + 0x18) | 1 << (uVar6 & 0x1f);
  return;
}
