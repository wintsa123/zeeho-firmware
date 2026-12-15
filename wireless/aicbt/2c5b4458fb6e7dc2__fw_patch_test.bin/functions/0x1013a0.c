// 功能：结合对象 +0xa6 相位、+0x50 时间窗及硬件读数计算时序差，更新 +0x84 等字段并返回相位是否变化。
// 名称：FUN_001013a0
// 地址：0x1013a0
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001013a0(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar7 = *(int *)(&DAT_00102754 + param_1 * 4);
  bVar1 = *(byte *)(iVar7 + 0xa6);
  uVar8 = *(uint *)(iVar7 + 0x50);
  param_1 = param_1 * 0x62;
  iVar2 = *(int *)(param_1 + 0x4061654a);
  uVar5 = *(ushort *)(param_1 + 0x4061654e) & 0x3ff;
  iVar3 = *(int *)(param_1 + 0x406164fa);
  if (0x4e1 < uVar8) goto LAB_0010142c;
  uVar4 = iVar2 - param_2 & 0xfffffff;
  if (uVar4 < 0x8000001) {
    uVar6 = iVar2 - param_2 & 0xfffffff;
    if (*(char *)(iVar7 + 0xa1) != '\0') goto LAB_00101418;
  }
  else {
    uVar6 = -(param_2 - iVar2 & 0xfffffff);
    if (*(char *)(iVar7 + 0xa1) == '\0') {
      if ((int)uVar6 < 0) {
        (*_DAT_00161990)(0,0,0);
        goto LAB_0010142c;
      }
    }
    else {
LAB_00101418:
      if ((int)uVar6 < 0) goto LAB_0010142c;
    }
  }
  uVar4 = uVar4 >> 2;
  if (uVar4 != 0) {
    param_2 = uVar4 * 4 + param_2 & 0xfffffff;
  }
LAB_0010142c:
  uVar4 = (iVar3 - iVar2) + param_2 & 0xfffffff;
  uVar6 = 0x1e8 - uVar5;
  if ((int)uVar6 < 0) {
    uVar6 = 0x459 - uVar5;
    uVar4 = uVar4 + 1 & 0xfffffff;
  }
  *(uint *)(iVar7 + 0x78) = uVar4;
  *(short *)(iVar7 + 0x82) = (short)uVar6;
  *(char *)(iVar7 + 0xa6) = (char)(-uVar4 & 3);
  *(undefined4 *)(iVar7 + 0x50) = 0x34;
  *(uint *)(iVar7 + 8) = uVar6;
  if ((0x34 < uVar8) && (*(char *)(iVar7 + 0x17) != '\0')) {
    *(char *)(iVar7 + 0x17) = (400 < uVar6) + '\x05';
  }
  *(uint *)(iVar7 + 0x74) = uVar4;
  *(short *)(iVar7 + 0x84) = (short)uVar6;
  return (-uVar4 & 3) != (uint)bVar1;
}
