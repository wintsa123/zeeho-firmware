// 功能：反向路径校验：对来包源地址查反向路由，检查源/目的路由、接收设备、accept_local与rp_filter，返回校验结果并输出itag。
// 名称：fib_validate_source
// 地址：0xc067d3e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067d560) */
/* WARNING: Removing unreachable block (ram,0xc067d56e) */
/* WARNING: Removing unreachable block (ram,0xc067d610) */
/* WARNING: Removing unreachable block (ram,0xc067d48e) */
/* WARNING: Removing unreachable block (ram,0xc067d490) */
/* WARNING: Removing unreachable block (ram,0xc067d470) */
/* WARNING: Removing unreachable block (ram,0xc067d488) */
/* WARNING: Removing unreachable block (ram,0xc067d49a) */
/* WARNING: Removing unreachable block (ram,0xc067d5ce) */
/* WARNING: Removing unreachable block (ram,0xc067d5d0) */
/* WARNING: Removing unreachable block (ram,0xc067d574) */
/* WARNING: Removing unreachable block (ram,0xc067d576) */
/* WARNING: Removing unreachable block (ram,0xc067d580) */
/* WARNING: Removing unreachable block (ram,0xc067d5f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fib_validate_source(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                        int param_5,int param_6,int param_7,undefined4 *param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_6c [2];
  char cStack_6a;
  int iStack_64;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_49;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  if (*(int *)(param_1 + 0x50) == 0) {
    iVar3 = iRam00000020;
    if (iRam00000020 < *(int *)(param_7 + 0x84)) {
      iVar3 = *(int *)(param_7 + 0x84);
    }
    if (iVar3 == 0) goto LAB_c067d408;
LAB_c067d418:
    iStack_54 = param_5;
    if (param_5 == 0) {
      iStack_54 = 1;
    }
    iVar4 = *(int *)(param_7 + 0xc);
    uStack_58 = 0;
    uStack_4b = 0;
    uStack_49 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    if ((iRam00000060 == 0) && (*(int *)(param_7 + 0xc4) == 0)) {
      uStack_50 = 0;
      if (DAT_c082e408 != '\0') goto LAB_c067d4de;
LAB_c067d4a2:
      if (iVar3 == 0) goto LAB_c067d4a8;
    }
    else {
      uStack_50 = *(undefined4 *)(param_1 + 0x88);
      if (DAT_c082e408 == '\0') goto LAB_c067d4a2;
LAB_c067d4de:
      uStack_4c = param_4;
      uStack_38 = param_3;
      uStack_34 = param_2;
      iVar2 = __fib_lookup(&DAT_c082e2c8,&uStack_58,auStack_6c,1);
      if (iVar2 != 0) goto LAB_c067d4a2;
      if ((cStack_6a != '\x01') &&
         ((cStack_6a != '\x02' || ((iRam0000005c == 0 && (*(int *)(param_7 + 0xc0) == 0)))))) {
        return 0xffffffea;
      }
      if ((iVar3 == 0) &&
         ((param_5 != *(int *)(param_6 + 0xc0) ||
          ((_DAT_00000018 == 0 && (*(int *)(param_7 + 0x7c) == 0)))))) goto LAB_c067d4a8;
      if (param_6 == *(int *)(iStack_64 + 0x44)) {
LAB_c067d5d4:
        return (uint)(0xfd < *(byte *)(iStack_64 + 0x58));
      }
      if (iVar4 == 0) goto LAB_c067d4a2;
      if (iVar3 != 1) {
        uStack_58 = *(undefined4 *)(param_6 + 0xc0);
        if (DAT_c082e408 == '\0') {
          return 0;
        }
        iVar3 = __fib_lookup(&DAT_c082e2c8,&uStack_58,auStack_6c,3);
        if ((iVar3 != 0) || (cStack_6a != '\x01')) {
          return 0;
        }
        goto LAB_c067d5d4;
      }
    }
    uVar1 = 0xffffffee;
  }
  else {
LAB_c067d408:
    if ((iRam0000005c == 0) && (iVar3 = 0, *(int *)(param_7 + 0xc0) == 0)) goto LAB_c067d418;
    if (*(int *)(param_6 + 0xc0) == param_5) {
      if (_DAT_00000018 == 0) {
        iVar3 = 0;
        if (*(int *)(param_7 + 0x7c) == 0) goto LAB_c067d4a8;
      }
      else {
        iVar3 = 0;
      }
      goto LAB_c067d418;
    }
LAB_c067d4a8:
    uVar1 = 0;
    *param_8 = 0;
  }
  return uVar1;
}
