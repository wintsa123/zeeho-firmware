// 功能：重新计算各 zone 的水位：基于 min_free_kbytes、watermark_scale_factor 与 zone 大小求 min/low/high，并更新总预留页。
// 名称：setup_per_zone_wmarks
// 地址：0xc04683bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_per_zone_wmarks(void)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint extraout_r2;
  uint uVar6;
  uint extraout_r3;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  mutex_lock(&DAT_c08187d4);
  uVar6 = DAT_c08187e0 >> 2;
  iVar2 = first_online_pgdat();
  if (iVar2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + *(int *)(iVar2 + 0x28);
      iVar2 = next_zone();
    } while (iVar2 != 0);
  }
  for (puVar3 = (uint *)first_online_pgdat(); puVar3 != (uint *)0x0;
      puVar3 = (uint *)next_zone(puVar3)) {
    disableIRQinterrupts();
    uVar8 = puVar3[10];
    lVar1 = (ulonglong)uVar8 * (ulonglong)uVar6;
    uVar5 = (undefined4)lVar1;
    iVar2 = (int)((ulonglong)lVar1 >> 0x20);
    if (iVar2 == 0) {
      uVar4 = __udivsi3(uVar5,iVar7);
      uVar10 = 0;
    }
    else {
      __do_div64(uVar5,iVar2);
      uVar4 = extraout_r2;
      uVar10 = extraout_r3;
    }
    *puVar3 = uVar4;
    uVar9 = uVar4 >> 2 | uVar10 << 0x1e;
    bVar11 = uVar10 >> 2 == 0;
    uVar8 = (uVar8 / 10000) * 10 + ((uVar8 % 10000) * 10) / 10000;
    if (uVar10 >> 2 == 0) {
      bVar11 = uVar9 <= uVar8;
    }
    if (!bVar11) {
      uVar8 = uVar9;
    }
    puVar3[1] = uVar4 + uVar8;
    puVar3[2] = uVar4 + uVar8 + uVar8;
  }
  calculate_totalreserve_pages();
  mutex_unlock(&DAT_c08187d4);
  return;
}
