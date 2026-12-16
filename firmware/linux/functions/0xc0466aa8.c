// 功能：判断 zone 当前空闲页是否满足分配水位：处理 ALLOC_WMARK_LOW/HIGH/MIN 掩码、CMA 与高阶分配扣减、检查 free_pages 与 watermark。
// 名称：__zone_watermark_ok
// 地址：0xc0466aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__zone_watermark_ok(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  bVar4 = (param_5 & 0x20) != 0;
  iVar3 = param_6 + 1;
  if (bVar4) {
    param_6 = param_3 - ((int)param_3 >> 0x1f);
  }
  iVar3 = iVar3 - (1 << (param_2 & 0xff));
  if (bVar4) {
    param_3 = param_3 - (param_6 >> 1);
  }
  if ((param_5 & 0x10) == 0) {
    iVar3 = iVar3 - *(int *)(param_1 + 0xc);
  }
  else {
    uVar2 = param_3 + 3 & (int)param_3 >> 0x20;
    if (param_3 < 0xfffffffd) {
      uVar2 = param_3;
    }
    param_3 = param_3 - ((int)uVar2 >> 2);
  }
  if ((param_5 & 0x80) == 0) {
    iVar3 = iVar3 - *(int *)(param_1 + 0x2dc);
  }
  if ((int)(param_3 + *(int *)(param_1 + (param_4 + 4) * 4)) < iVar3) {
    if (param_2 == 0) {
      return 1;
    }
    if ((int)param_2 < 0xb) {
      piVar1 = (int *)(param_2 * 0x34 + param_1 + 0x50);
      do {
        param_2 = param_2 + 1;
        if (piVar1[8] != 0) {
          if (piVar1 + -4 != (int *)piVar1[-4]) {
            return 1;
          }
          if (piVar1 + -2 != (int *)piVar1[-2]) {
            return 1;
          }
          if (piVar1 != (int *)*piVar1) {
            return 1;
          }
          if (((param_5 & 0x80) != 0) && (piVar1 + 4 != (int *)piVar1[4])) {
            return 1;
          }
          if (((param_5 & 0x10) != 0) && (piVar1 + 2 != (int *)piVar1[2])) {
            return 1;
          }
        }
        piVar1 = piVar1 + 0xd;
      } while (param_2 != 0xb);
    }
  }
  return 0;
}
