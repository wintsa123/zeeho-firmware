// 功能：计算 CPU 负载利用率：比较两次采样的空闲时间与总时间（考虑 io_is_busy 与 ignore_nice_load），返回 0-100 的负载值。
// 名称：dbs_update
// 地址：0xc05f364c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dbs_update(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  int iStack_28;
  undefined4 uStack_24;

  iVar5 = *(int *)(*(int *)(param_1 + 0x44) + 0x40);
  iVar7 = *(int *)(*(int *)(param_1 + 0x44) + 0x4c);
  iVar12 = *(int *)(iVar5 + 0x44);
  iVar10 = *(int *)(iVar5 + 0x48);
  uVar15 = get_cpu_idle_time(0,&iStack_28,*(undefined4 *)(iVar5 + 0x54));
  iVar4 = DAT_c082c550;
  iVar3 = DAT_c082c540;
  iVar5 = DAT_c082c538;
  DAT_c082c53c = (undefined4)((ulonglong)uVar15 >> 0x20);
  DAT_c082c538 = (int)uVar15;
  DAT_c082c544 = uStack_24;
  DAT_c082c540 = iStack_28;
  uVar13 = iStack_28 - iVar3;
  uVar11 = DAT_c082c538 - iVar5;
  if (iVar12 != 0) {
    uVar8 = DAT_c0809d30 - DAT_c082c548;
    uVar9 = (DAT_c0809d34 - DAT_c082c54c) - (uint)(DAT_c0809d30 < DAT_c082c548);
    DAT_c082c548 = DAT_c0809d30;
    lVar1 = (ulonglong)uVar8 * 0x8d4fdf3b;
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar14 = 0x72b020c4 < (uint)lVar1;
    uVar2 = (ulonglong)uVar8 * 0x83126e97 +
            (ulonglong)
            CONCAT14(0x7ced9168 < uVar6 || CARRY4(uVar6 + 0x83126e97,(uint)bVar14),
                     uVar6 + 0x83126e97 + (uint)bVar14);
    uVar6 = (uint)(uVar2 >> 0x20);
    uVar8 = (uint)((ulonglong)uVar9 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
    lVar1 = (ulonglong)uVar9 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar8,uVar6),uVar8 + uVar6);
    DAT_c082c54c = DAT_c0809d34;
    uVar11 = uVar11 + ((uint)lVar1 >> 9 | (int)((ulonglong)lVar1 >> 0x20) << 0x17);
  }
  if (uVar13 == 0) {
    return DAT_c082c550;
  }
  if (((uint)(iVar7 * iVar10 * 2) < uVar13) && (DAT_c082c550 != 0)) {
    DAT_c082c550 = 0;
  }
  else {
    if (uVar13 < uVar11) {
      if ((int)uVar11 < 0) {
        iVar4 = 100;
      }
      else {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = __udivsi3((uVar13 - uVar11) * 100,uVar13);
      uVar15 = CONCAT44(DAT_c082c53c,DAT_c082c538);
    }
    DAT_c082c550 = iVar4;
  }
  DAT_c082c53c = (undefined4)((ulonglong)uVar15 >> 0x20);
  DAT_c082c538 = (int)uVar15;
  return iVar4;
}
